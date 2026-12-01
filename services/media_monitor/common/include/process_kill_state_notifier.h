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
 
#ifndef PROCESS_KILL_STATE_NOTIFIER_H
#define PROCESS_KILL_STATE_NOTIFIER_H
 
#include <cstdint>
 
namespace OHOS {
namespace Media {
namespace MediaMonitor {
 
// Shared helper for reporting a system service's killable state to the memmgr service.
// The dynamic loading of libmemmgrclient.z.so and the notify_process_status / set_critical
// calls live here so that audio_server and media_monitor do not duplicate them.
class ProcessKillStateNotifier {
public:
    // Notify memmgr that the current process is critical (not killable) or killable.
    // saId identifies the caller's system ability id. Returns false when the memmgr
    // client library or its symbols are unavailable.
    static bool NotifyProcessKillState(bool critical, int32_t saId);
};
 
} // namespace MediaMonitor
} // namespace Media
} // namespace OHOS
 
#endif // PROCESS_KILL_STATE_NOTIFIER_H
