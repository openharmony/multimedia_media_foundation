/*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */
 
#include "process_kill_state_notifier.h"
 
#include <dlfcn.h>
#include <unistd.h>
 
#include "log.h"
 
namespace {
constexpr OHOS::HiviewDFX::HiLogLabel LABEL = {LOG_CORE, LOG_DOMAIN_FOUNDATION, "ProcessKillStateNotifier"};
constexpr const char *MEMMGR_CLIENT_LIB = "libmemmgrclient.z.so";
constexpr int32_t MEMMGR_PROCESS_TYPE_SA = 1;
constexpr int32_t MEMMGR_PROCESS_STATUS_DIED = 0;
constexpr int32_t MEMMGR_PROCESS_STATUS_STARTED = 1;
} // namespace
 
namespace OHOS {
namespace Media {
namespace MediaMonitor {
 
bool ProcessKillStateNotifier::NotifyProcessKillState(bool critical, int32_t saId)
{
    void *libMemMgrClientHandle = dlopen(MEMMGR_CLIENT_LIB, RTLD_NOW);
    if (libMemMgrClientHandle == nullptr) {
        MEDIA_LOG_I("dlopen libmemmgrclient library failed");
        return false;
    }
    auto notifyProcessStatusFunc = dlsym(libMemMgrClientHandle, "notify_process_status");
    auto setCriticalFunc = dlsym(libMemMgrClientHandle, "set_critical");
    if (notifyProcessStatusFunc == nullptr || setCriticalFunc == nullptr) {
        MEDIA_LOG_E("dlsym memmgr interface failed");
        dlclose(libMemMgrClientHandle);
        return false;
    }
    int32_t pid = getpid();
    auto notifyProcessStatus = reinterpret_cast<int32_t(*)(int32_t, int32_t, int32_t, int32_t)>(
        notifyProcessStatusFunc);
    auto setCritical = reinterpret_cast<int32_t(*)(int32_t, bool, int32_t)>(setCriticalFunc);
    int32_t status = critical ? MEMMGR_PROCESS_STATUS_STARTED : MEMMGR_PROCESS_STATUS_DIED;
    MEDIA_LOG_I("saId: %{public}d critical: %{public}d, notify process status: %{public}d",
        saId, critical, status);
    notifyProcessStatus(pid, MEMMGR_PROCESS_TYPE_SA, status, saId);
    setCritical(pid, critical, saId);
    dlclose(libMemMgrClientHandle);
    return true;
}
 
} // namespace MediaMonitor
} // namespace Media
} // namespace OHOS
