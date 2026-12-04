/*
 * Copyright (c) 2021-2025 Huawei Device Co., Ltd.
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

#ifndef MEDIA_FOUNDATION_META_KEY_H
#define MEDIA_FOUNDATION_META_KEY_H

#include "meta/any.h"

namespace OHOS {
namespace Media {
class Tag {
public:
    /* -------------------- regular tag -------------------- */
    static constexpr const char REGULAR_TRACK_ID[] = "track_index"; ///< track id
    static constexpr const char STREAM_ID_FOR_REPORT[] = "stream_id_for_report"; ///< stream id for media change report
    static constexpr const char MEDIA_CHANGE_SEQ[] = "media_change_seq"; ///< media change sequence number
    static constexpr const char MEDIA_CHANGE_STREAM_TYPE[] = "media_change_stream_type"; ///< media change stream type
    static constexpr const char REQUIRED_IN_BUFFER_CNT[] =
        "max_input_buffer_count"; ///< required buffer count of plugin; read only tag
    static constexpr const char REQUIRED_IN_BUFFER_SIZE[] =
        "max_input_size"; ///< required buffer size of plugin; read only tag
    static constexpr const char REQUIRED_OUT_BUFFER_CNT[] =
        "max_output_buffer_count"; ///< required buffer count of plugin; read only tag
    static constexpr const char REQUIRED_OUT_BUFFER_SIZE[] =
        "regular.required.out.buffer.size"; ///< required buffer size of plugin; read only tag
    static constexpr const char BUFFER_ALLOCATOR[] =
        "regular.buffer.allocator";                                          ///< Allocator, allocator to alloc buffers
    static constexpr const char BUFFERING_SIZE[] = "regular.buffering.size"; ///< download buffer size
    static constexpr const char WATERLINE_HIGH[] = "regular.waterline.high"; ///< high waterline
    static constexpr const char WATERLINE_LOW[] = "regular.waterline.low";   ///< low waterline
    static constexpr const char SRC_INPUT_TYPE[] = "regular.src.input.type"; ///< SrcInputType
    static constexpr const char APP_TOKEN_ID[] = "regular.app.token.id";     ///< app token id
    static constexpr const char APP_FULL_TOKEN_ID[] = "regular.app.full.token.id"; ///< app full token id
    static constexpr const char APP_UID[] = "regular.app.uid";                     ///< app uid
    static constexpr const char APP_PID[] = "regular.app.pid";                     ///< app pid
    static constexpr const char AUDIO_RENDER_INFO[] =
        "regular.audio.render.info"; ///< AudioRenderInfo, audio render info
    static constexpr const char AUDIO_INTERRUPT_MODE[] =
        "regular.audio.interrupt.mode";                            ///< AudioInterruptMode, audio interrupt mode
    static constexpr const char VIDEO_SCALE_TYPE[] = "scale_type"; ///< VideoScaleType, video scale type
    static constexpr const char INPUT_MEMORY_TYPE[] = "regular.input.memory.type";   ///< MemoryType
    static constexpr const char OUTPUT_MEMORY_TYPE[] = "regular.output.memory.type"; ///< MemoryType
    static constexpr const char PROCESS_NAME[] = "process_name";                     ///< string, process name
    static constexpr const char AUDIO_RENDER_SET_FLAG[] =
        "regular.audio.render.set.flag"; ///< bool, audio render set flag
    static constexpr const char STALLING_TIMESTAMP[] = "regular.stalling.timestamp"; ///< stalling timestamp
    /* -------------------- media tag -------------------- */
    static constexpr const char MIME_TYPE[] = "codec_mime";            ///< @see MimeType
    static constexpr const char ORIGINAL_CODEC_NAME[] = "original_codec_name";  /// string, original codec name
    static constexpr const char MEDIA_CODEC_NAME[] = "codec_name";     ///< codec name
    static constexpr const char MEDIA_IS_HARDWARE[] = "is_hardware";   ///< bool, codec is hardware
    static constexpr const char MEDIA_TITLE[] = "title";               ///< title
    static constexpr const char MEDIA_ARTIST[] = "artist";             ///< artist
    static constexpr const char MEDIA_LYRICIST[] = "media.lyricist";   ///< lyricist
    static constexpr const char MEDIA_ALBUM[] = "album";               ///< album
    static constexpr const char MEDIA_ALBUM_ARTIST[] = "album_artist"; ///< album artist
    static constexpr const char MEDIA_DATE[] = "date";                 ///< media date, format：YYYY-MM-DD
    static constexpr const char MEDIA_COMMENT[] = "comment";           ///< comment
    static constexpr const char MEDIA_GENRE[] = "genre";               ///< genre
    static constexpr const char MEDIA_COPYRIGHT[] = "copyright";       ///< copyright
    static constexpr const char MEDIA_LANGUAGE[] = "language";         ///< language
    static constexpr const char MEDIA_DESCRIPTION[] = "description";   ///< description
    static constexpr const char MEDIA_LYRICS[] = "lyrics";             ///< lyrics
    static constexpr const char MEDIA_AUTHOR[] = "author";             ///< authoe
    static constexpr const char MEDIA_COMPOSER[] = "composer";         ///< composer
    static constexpr const char MEDIA_CREATION_TIME[] =
        "creation_time"; ///< creation time, string as YYYY-MM-DD HH:MM:SS.XXX or now
    static constexpr const char MEDIA_LATITUDE[] = "latitude";         ///< latitude, float
    static constexpr const char MEDIA_LONGITUDE[] = "longitude";       ///< longitude, float
    static constexpr const char MEDIA_ALTITUDE[] = "altitude";         ///< altitude, float
    static constexpr const char MEDIA_DURATION[] = "duration";         ///< duration based on {@link HST_TIME_BASE}
    static constexpr const char MEDIA_FILE_SIZE[] = "media.file.size"; ///< file size
    static constexpr const char MEDIA_BITRATE[] = "bitrate";           ///< bite rate
    static constexpr const char MEDIA_FILE_URI[] = "media.file.uri";   ///< file uri
    static constexpr const char MEDIA_CODEC_CONFIG[] =
        "codec_config"; ///< codec config. e.g. AudioSpecificConfig for mp4
    static constexpr const char MEDIA_CODEC_MODE[] = "media.codec.mode"; ///< codec mode.
    static constexpr const char MEDIA_POSITION[] = "media.position";     ///< The byte position within media stream/file
    static constexpr const char MEDIA_START_TIME[] = "track_start_time"; ///< The start time of one track
    static constexpr const char MEDIA_CONTAINER_START_TIME[] = "start_time"; ///< int64_t, The start time of container
    static constexpr const char MEDIA_SEEKABLE[] = "media.seekable"; ///< enum Seekable: Seekable status of the media
    static constexpr const char MEDIA_PLAYBACK_SPEED[] = "media.playback.speed"; ///< double, playback speed
    static constexpr const char MEDIA_TYPE[] =
        "track_type"; ///< enum MediaType: Audio Video Subtitle... int32_t, see {link @MediaTrackType}
    static constexpr const char MEDIA_TRACK_COUNT[] = "track_count";           ///< track count in file
    static constexpr const char MEDIA_FILE_TYPE[] = "file_type";               ///< @see FileType, track type
    static constexpr const char MEDIA_STREAM_TYPE[] = "media.stream.type";     ///< stream type of track data
    static constexpr const char MEDIA_HAS_VIDEO[] = "has_video";               ///< has video track in file
    static constexpr const char MEDIA_HAS_AUDIO[] = "has_audio";               ///< has audio track in file
    static constexpr const char MEDIA_HAS_SUBTITLE[] = "has_subtitle";         ///< has subtitle track in file
    static constexpr const char MEDIA_HAS_TIMEDMETA[] = "has_timed_meta";      ///< has timed metadata track in file
    static constexpr const char MEDIA_HAS_AUXILIARY[] = "has_auxiliary";       ///< has auxiliary track in file
    static constexpr const char MEDIA_COVER[] = "cover";                       ///< cover in file
    static constexpr const char MEDIA_PROTOCOL_TYPE[] = "media.protocol.type"; ///< Source protocol type
    static constexpr const char MEDIA_PROFILE[] = "codec_profile";             ///< codec profile, Compatible 4.0
    static constexpr const char MEDIA_LEVEL[] = "codec_level";                 ///< codec level, Compatible 4.0
    static constexpr const char MEDIA_TIME_STAMP[] = "timeStamp";              ///< time stamp
    static constexpr const char MEDIA_END_OF_STREAM[] = "endOfStream";         ///< end of stream
    static constexpr const char MEDIA_AVAILABLE_BITRATES[] = "available_bitRates";         ///< available bit ates
    static constexpr const char MEDIA_EDITLIST[] = "use_editlist";             ///< use edit list
    static constexpr const char MEDIA_ENABLE_MOOV_FRONT[] = "fast_start";      ///< set moov in front
    static constexpr const char MEDIA_AIGC[] = "aigc";                         ///< AIGC info
    static constexpr const char MEDIA_GLTF_VERSION[] = "gltf_version";                  ///< gltf infe version
    static constexpr const char MEDIA_GLTF_ITEM_NAME[] = "gltf_item_name";              ///< gltf infe item name
    static constexpr const char MEDIA_GLTF_CONTENT_TYPE[] = "gltf_content_type";        ///< gltf infe content type
    static constexpr const char MEDIA_GLTF_CONTENT_ENCODING[] = "gltf_content_encoding";///< gltf infe content encoding
    static constexpr const char MEDIA_GLTF_DATA[] = "gltf_data";                        ///< gltf infe data
    static constexpr const char MEDIA_GLTF_ITEM_TYPE[] = "gltf_item_type";              ///< gltf infe item type
    static constexpr const char MEDIA_ENCODER[] = "encoder";                           ///< encoder info
    static constexpr const char MEDIA_DEMUXER_MODE[] = "demuxer_mode";                 ///< demuxer mode
    static constexpr const char MEDIA_MVHD_TIMESCALE[] = "mvhd_timescale";                ///< mvhd timescale
    static constexpr const char MEDIA_VIDEO_TRACK_TIMESCALE[] = "video_track_timescale";  ///< video track timescale
    static constexpr const char MEDIA_SIT_TRACK_COVER_TIME[] = "sit_track_cover_time";    ///< sit track cover time

    /* -------------------- buffer meta tag -------------------- */
    static constexpr const char BUFFER_DECODING_TIMESTAMP[] = "decoding_timestamp";  ///< int64_t, decoding timestamp.
    static constexpr const char BUFFER_DURATION[] = "buffer_duration";               ///< int64_t, buffer duration
    static constexpr const char BUFFER_INDEX[] = "private_buffer_index";
    static constexpr const char BUFFER_SKIP_SAMPLES_INFO[] = "buffer_skip_samples_info"; ///< skip info for sample.
    static constexpr const char ENABLE_BUFFER_SKIP_SAMPLES[] =
        "enable_buffer_skip_samples"; ///< enable skip info for sample.
    static constexpr const char VIDEO_STATIC_METADATA_SMPT2086[] =
        "video_static_metadata_smpt2086"; // video static metadata.
    static constexpr const char VIDEO_STATIC_METADATA_CTA861[] =
        "video_static_metadata_cta861"; // video static metadata.
    static constexpr const char CHECK_CODEC_CHANGE[] =
        "check_codec_change"; ///< check codec change
    static constexpr const char IS_STREAM_SWITCH[] =
        "is_stream_switch"; ///< bool, true if triggered by stream switch

    /* -------------------- timed metadata tag -------------------- */
    static constexpr const char TIMED_METADATA_SRC_TRACK_MIME[] =
        "timed_metadata_src_track_mime";   ///< source track mime of timed metadata
    static constexpr const char TIMED_METADATA_SRC_TRACK[] =
        "timed_metadata_track_id";   ///< source track of timed metadata
    static constexpr const char TIMED_METADATA_KEY[] = "timed_metadata_key";         ///< key of timed metadata
    static constexpr const char TIMED_METADATA_LOCALE[] = "locale_timed_metadata";   ///< locale of timed metadata
    static constexpr const char TIMED_METADATA_SETUP[] = "setup_of_timed_metadata";  ///< set up info of timed metadata

    /* -------------------- auxiliary track tag -------------------- */
    static constexpr const char REFERENCE_TRACK_IDS[] = "reference_track_ids";
    static constexpr const char TRACK_REFERENCE_TYPE[] = "track_reference_type";
    static constexpr const char TRACK_DESCRIPTION[] = "track_description";
    static constexpr const char REF_TRACK_IDS[] = "ref_track_ids";
    static constexpr const char TRACK_REF_TYPE[] = "track_ref_type";

    /* -------------------- 3dgs gltf tag -------------------- */
    static constexpr const char IS_GLTF[] = "is_gltf"; ///< bool, is gltf file
    static constexpr const char GLTF_OFFSET[] = "gltf_offset"; ///< int64_t, gltf idat position

    /* -------------------- audio universal tag -------------------- */
    static constexpr const char AUDIO_CHANNEL_COUNT[] = "channel_count"; ///< audio channel count
    static constexpr const char AUDIO_CHANNEL_LAYOUT[] =
        "channel_layout";                                            ///< @see AudioChannelLayout, stream channel layout
    static constexpr const char AUDIO_SAMPLE_RATE[] = "sample_rate"; ///< sample rate
    static constexpr const char AUDIO_SAMPLE_FORMAT[] = "audio_sample_format";        ///< @see AudioSampleFormat
    static constexpr const char AUDIO_RAW_SAMPLE_FORMAT[] = "audio.raw.sample.format";///< @see AudioSampleFormat
    static constexpr const char AUDIO_SAMPLE_PER_FRAME[] = "audio_samples_per_frame"; ///< sample per frame
    static constexpr const char AUDIO_OUTPUT_CHANNELS[] = "audio.output.channels";    ///< sink output channel num
    static constexpr const char AUDIO_OUTPUT_CHANNEL_LAYOUT[] =
        "audio.output.channel.layout"; ///< @see AudioChannelLayout, sink output channel layout
    static constexpr const char AUDIO_BLOCK_ALIGN[] = "audio_block_align"; ///< int32_t, number of bytes per packet
    ///< @see AudioChannelLayout, soundbed layout
    static constexpr const char AUDIO_SOUNDBED_LAYOUT[] = "audio_soundbed_layout";
    ///< int64_t, bit rate for soundbed
    static constexpr const char AUDIO_SOUNDBED_BITRATE[] = "audio_soundbed_bitrate";
    ///< int64_t, bit rate for audio object
    static constexpr const char AUDIO_OBJECT_BITRATE[] = "audio_object_bitrate";
    static constexpr const char AUDIO_VIVID_SIGNAL_FORMAT[] = "audio_vivid_signal_format"; ///< int32_t
    static constexpr const char AUDIO_COMPRESSION_LEVEL[] = "audio_compression_level";         ///< compression level
    static constexpr const char AUDIO_MAX_INPUT_SIZE[] = "audio.max.input.size";         ///< max input size
    static constexpr const char AUDIO_MAX_OUTPUT_SIZE[] = "audio.max.output.size";       ///< max output size
    static constexpr const char AUDIO_BITS_PER_CODED_SAMPLE[] = "bits_per_coded_sample"; ///< bits per coded sample
    static constexpr const char AUDIO_BITS_PER_RAW_SAMPLE[] = "bits_per_raw_sample"; ///< bits per raw sample
    static constexpr const char AUDIO_BITRATE_MODE[] = "audio_bitrate_mode"; ///< @see AudioEncodeBitrateMode
    static constexpr const char AUDIO_L2HC_VERSION[] = "audio_l2hc_version"; ///< int32_t, L2HC algo version
    static constexpr const char AUDIO_ENCODER_ENABLE_SAMPLE_FORMAT_CONVERT[] =
        "audio_encoder_enable_sample_format_convert"; ///< bool

    /* -------------------- audio specific tag -------------------- */
    static constexpr const char AUDIO_MPEG_VERSION[] = "audio.mpeg.version"; ///< mpeg version
    static constexpr const char AUDIO_MPEG_LAYER[] = "audio.mpeg.layer";     ///< mpeg layer

    static constexpr const char AUDIO_AAC_PROFILE[] = "audio.aac.profile";             ///< @see AudioAacProfile
    static constexpr const char AUDIO_AAC_LEVEL[] = "audio.aac.level";                 ///< acc level
    static constexpr const char AUDIO_AAC_STREAM_FORMAT[] = "audio.aac.stream.format"; ///< @see AudioAacStreamFormat
    static constexpr const char AUDIO_AAC_IS_ADTS[] = "aac_is_adts";                   ///< acc format is adts
    static constexpr const char AUDIO_VIVID_METADATA[] = "audio.vivid.metadata";       ///< audio vivid metadata
    static constexpr const char AUDIO_OBJECT_NUMBER[] = "audio.object.number";         ///< audio object number
    static constexpr const char AUDIO_AAC_SBR[] = "sbr";                               ///< Key for aac sbr
    static constexpr const char AUDIO_FLAC_COMPLIANCE_LEVEL[] = "compliance_level";    ///< Key for compliance level
    static constexpr const char AUDIO_VORBIS_IDENTIFICATION_HEADER[] =
        "identification_header";                                              ///< Key for vorbis identification header
    static constexpr const char AUDIO_VORBIS_SETUP_HEADER[] = "setup_header"; ///< Key for vorbis setup header
    static constexpr const char OH_MD_KEY_AUDIO_OBJECT_NUMBER[] =
        "audio_object_number_key"; ///< Key for audio object number
    static constexpr const char OH_MD_KEY_AUDIO_VIVID_METADATA[] =
        "audio_vivid_metadata_key"; ///< Key for audio vivid metadata
    static constexpr const char AUDIO_SOUNDBED_CHANNELS_NUMBER[] =
        "audio.soundbed.channels.number"; ///< Key for audio soundbed channels number
    static constexpr const char AUDIO_HOA_ORDER[] =
        "audio.hoa.order"; ///< Key for audio hoa order
    static constexpr const char AUDIO_ENCODE_PTS_MODE[] = "audio_encode_pts_mode";     ///< @see AudioEncodePtsMode
    static constexpr const char AUDIO_MAX_INPUT_BUFFER_SIZE[] = "audio_max_input_buffer_size";  ///< int32_t
    static constexpr const char AUDIO_DSD_CODEC_TYPE[] = "audio_dsd_codec_type";  ///< int32_t
    /* -------------------- video universal tag -------------------- */
    static constexpr const char VIDEO_WIDTH[] = "width";                               ///< video width
    static constexpr const char VIDEO_HEIGHT[] = "height";                             ///< video height
    static constexpr const char VIDEO_PIXEL_FORMAT[] = "pixel_format";                 ///< @see VideoPixelFormat
    static constexpr const char VIDEO_RAWVIDEO_INPUT_PIXEL_FORMAT[] = "rawvideo_input_pix_fmt"; ///< int32_t
    static constexpr const char VIDEO_FRAME_RATE[] = "frame_rate";                     ///< video frame rate
    static constexpr const char VIDEO_SURFACE[] = "video.surface";                     ///< @see class Surface
    static constexpr const char VIDEO_MAX_SURFACE_NUM[] = "video.max.surface_num";     ///< max video surface num
    static constexpr const char VIDEO_CAPTURE_RATE[] = "capture_rate";                 ///< double, video capture rate
    static constexpr const char VIDEO_BIT_STREAM_FORMAT[] = "video.bit.stream.format"; ///< @see VideoBitStreamFormat
    static constexpr const char VIDEO_ROTATION[] = "rotation_angle";                   ///< @see VideoRotation
    static constexpr const char VIDEO_ORIENTATION_TYPE[] = "video_orientation_type";   ///< @see VideoOrientation
    static constexpr const char VIDEO_HDR_METADATA[] = "video_hdr_metadata";   ///< @see VideoOrientation
    static constexpr const char VIDEO_COLOR_PRIMARIES[] = "color_primaries";           ///< @see ColorPrimary
    static constexpr const char VIDEO_COLOR_TRC[] = "transfer_characteristics";        ///< @see TransferCharacteristic
    static constexpr const char VIDEO_COLOR_MATRIX_COEFF[] = "matrix_coefficients";    ///< @see MatrixCoefficient
    static constexpr const char VIDEO_COLOR_RANGE[] = "range_flag";                    ///< bool, video color range
    static constexpr const char VIDEO_IS_HDR_VIVID[] = "video_is_hdr_vivid";           ///< bool, video is hdr vivid
    static constexpr const char VIDEO_HDR_TYPE[] = "video_hdr_type";                   ///< @see HDRType
    static constexpr const char VIDEO_TYPE[] = "video_type";         ///< int32_t, @see VideoType (SDR/HDR_VIVID/HDR_10)
    static constexpr const char VIDEO_STRIDE[] = "stride";                             ///< int32_t, video stride
    static constexpr const char VIDEO_DISPLAY_WIDTH[] = "display_width";            ///< int32_t, video display width
    static constexpr const char VIDEO_DISPLAY_HEIGHT[] = "display_height";          ///< int32_t, video display height
    static constexpr const char VIDEO_PIC_WIDTH[] = "video_picture_width";          ///< int32_t, video picture width
    static constexpr const char VIDEO_PIC_HEIGHT[] = "video_picture_height";        ///< int32_t, video picture height
    static constexpr const char VIDEO_SAR[] = "video_sar";                             ///< double, sample aspect ratio
    static constexpr const char VIDEO_FRAME_RATE_ADAPTIVE_MODE[] =
        "frame_rate_adaptive_mode";                            ///< bool, video is framerate adaptive mode
    static constexpr const char VIDEO_DECODER_ONLY_I_FRAME[] =
        "video_decoder_only_i_frame"; ///< bool, key to enable the I frame only dec mode.
    static constexpr const char VIDEO_DELAY[] = "video_delay"; ///< video delay
    static constexpr const char VIDEO_I_FRAME_INTERVAL[] = "i_frame_interval"; ///< Key for the interval of key frame.
    static constexpr const char VIDEO_REQUEST_I_FRAME[] =
        "req_i_frame"; ///<  Key for the request a I-Frame immediately.
    static constexpr const char VIDEO_ENCODE_BITRATE_MODE[] =
        "video_encode_bitrate_mode"; ///<  Key for video encode bitrate mode, see {link @VideoEncodeBitrateMode}
    static constexpr const char VIDEO_ENCODE_B_FRAME_GOP_MODE[] =
        "video_encode_b_frame_gop_mode"; ///<  Key for video encode gop mode, see {link @VideoEncodeBFrameGopMode}
    static constexpr const char VIDEO_ENCODE_SET_FRAME_PTS[] =
        "video_encode_set_frame_pts"; ///<  Key for video encode set frame pts.
    static constexpr const char VIDEO_CODEC_SCENARIO[] =
        "video_codec_scenario"; ///<  Key for video codec scenario, see {link @VideoCodecScenario}
    static constexpr const char VIDEO_ENCODER_ENABLE_B_FRAME[] =
        "video_encoder_enable_b_frame"; ///<  bool,Key for video encode B-frame mode.
    static constexpr const char VIDEO_ENCODER_ENABLE_OPEN_GOP[] =
        "video_encoder_enable_open_gop"; ///< bool, key for enabling open GOP encoding.
    static constexpr const char VIDEO_ENCODER_MAX_B_FRAME[] =
        "video_encoder_max_b_frame"; ///<  Key for video encode carmera-recoder mode.
    static constexpr const char VIDEO_ENCODE_QUALITY[] =
        "quality"; ///<  key for the desired encoding quality,  this key is only supported for encoders that are
                   ///<  configured in constant quality mode
    static constexpr const char VIDEO_ENCODER_ENABLE_TEMPORAL_SCALABILITY[] =
        "video_encoder_enable_temporal_scalability"; ///< bool, key for enable the temporal scalability mode,
                                                     ///< true is enabled, false otherwise. The default value is false.
                                                     ///< This is an optional key that applies only to video encoder. It
                                                     ///< is used in configure.
    static constexpr const char VIDEO_ENCODER_TEMPORAL_GOP_SIZE[] =
        "video_encoder_temporal_gop_size"; ///< int32_t, key for describing the temporal group of picture size, It takes
                                           ///< effect only when temporal level scale is enable. This is an optional key
                                           ///< that applies only to video encoder. It is used in configure.
    static constexpr const char VIDEO_ENCODER_TEMPORAL_GOP_REFERENCE_MODE[] =
        "video_encoder_temporal_gop_reference_mode"; ///< int32_t, key for describing the reference mode in temporal
                                                     ///< group of picture, see enum {@link TemporalGopReferenceMode}.It
                                                     ///< takes effect only when temporal level sacle is enabled. This
                                                     ///< is an optional key that applies only to video encoder. It is
                                                     ///< used in configure.
    static constexpr const char VIDEO_ENCODER_LTR_FRAME_COUNT[] =
        "video_encoder_ltr_frame_count"; ///< int32_t, key for describing the count of used long-term reference frames,
                                       ///< must be within the supported range. To get supported range, you should query
                                       ///< wthether the capability is supported. This is an optional key that applies
                                       ///< only to video encoder. It is used in configure.
    static constexpr const char VIDEO_ENCODER_ENABLE_PARAMS_FEEDBACK[] =
        "video_encoder_enable_params_feedback"; ///< bool, key for describing enable statistics params feedback with
                                                ///< frame, This is an optional key that applies only to video encoder.
                                                ///< It is used in configure.
    static constexpr const char VIDEO_ENCODER_PER_FRAME_MARK_LTR[] =
        "video_encoder_per_frame_mark_ltr"; ///< bool, key for describing mark this frame as a long term reference
                                            ///< frame, true is mark, false otherwise. It takes effect only when the
                                            ///< count of used long term reference frames is configured. This is an
                                            ///< optional key that applies only to video encoder input loop. It takes
                                            ///< effect immediately.
    static constexpr const char VIDEO_ENCODER_PER_FRAME_USE_LTR[] =
        "video_encoder_per_frame_use_ltr"; ///< int32_t, key for describing the long term reference frame poc referenced
                                           ///< by this frame. This is an optional key that applies only to video
                                           ///< encoder input loop. It takes effect immediately.
    static constexpr const char VIDEO_PER_FRAME_IS_LTR[] =
        "video_per_frame_is_ltr"; ///< bool, key for indicating this frame is a long-term reference frame, true is LTR,
                                  ///< false otherwise. This is an optional key that applies only to video encoder
                                  ///< output loop. It indicates the attribute of the frame.
    static constexpr const char VIDEO_PER_FRAME_IS_SKIP[] =
        "video_per_frame_is_skip"; ///< bool, key for indicating all macroblocks in this frame are skipped, only to
                                   ///< video encoder input loop. It indicates the attribute of the frame.
    static constexpr const char VIDEO_PER_FRAME_POC[] =
        "video_per_frame_poc"; ///< int32_t, key for describing the frame poc. This is an optional key that applies only
                               ///< to video encoder output loop. It indicates the attribute of the frame.
    static constexpr const char VIDEO_CROP_TOP[] =
        "video_crop_top"; ///< int32_t, describing the top-coordinate (y) of the crop rectangle. This is the top-most
                          ///< row included in the crop frame, where row indices start at 0.
    static constexpr const char VIDEO_CROP_BOTTOM[] =
        "video_crop_bottom"; ///< int32_t, describing the bottom-coordinate (y) of the crop rectangle. This is the
                             ///< bottom-most row included in the crop frame, where row indices start at 0.
    static constexpr const char VIDEO_CROP_LEFT[] =
        "video_crop_left"; ///<  int32_t, describing the left-coordinate (x) of the crop rectangle. This is the
                           ///<  left-most column included in the crop frame, where column indices start at 0.
    static constexpr const char VIDEO_CROP_RIGHT[] =
        "video_crop_right"; ///<  int32_t, describing the right-coordinate (x) of the crop rectangle. This is the
                            ///<  right-most column included in the crop frame, where column indices start at 0.
    static constexpr const char VIDEO_SLICE_HEIGHT[] =
        "video_slice_height"; ///< int32_t, describing the plane height of a multi-planar (YUV) video buffer
                              ///< layout. Slice height (or plane height/vertical stride) is the number of rows that
                              ///< must be skipped to get from the top of the Y plane to the top of the U plane in the
                              ///< buffer. In essence the offset of the U plane is sliceHeight * stride. The height
                              ///< of the U/V planes can be calculated based on the color format, though it is generally
                              ///< undefined and depends on the device and release.
    static constexpr const char VIDEO_ENABLE_LOW_LATENCY[] =
        "video_enable_low_latency"; ///< bool, key to enable the low latency mode, true is enabled, false
                                    ///< otherwise. If enabled, the video encoder or video decoder doesn't hold input
                                    ///< and output data more than required by the codec standards. This is an optional
                                    ///< key that applies only to video encoder or video decoder. It is used in
                                    ///< configure.
    static constexpr const char VIDEO_OPERATING_RATE[] =
        "video_operating_rate"; ///< double, Key for video operating rate.
    static constexpr const char VIDEO_ENCODER_QP_MAX[] =
        "video_encoder_qp_max"; ///< int32_t, key for describing the maximum quantization parameter allowed for video
                                ///< encoder. It is used in configure/setparameter or takes effect immediately with the
                                ///< frame.
    static constexpr const char VIDEO_ENCODER_QP_MIN[] =
        "video_encoder_qp_min"; ///< int32_t, key for describing the minimum quantization parameter allowed for video
                                ///< encoder. It is used in configure/setparameter or takes effect immediately with the
                                ///< frame.
    static constexpr const char VIDEO_ENCODER_QP_START[] =
        "video_encoder_qp_start"; ///< int32_t, key for describing the start quantization parameter allowed for video
                                  ///< encoder. This is an optional key that applies only to video encoder input loop.
    static constexpr const char VIDEO_ENCODER_ROI_PARAMS[] =
        "video_encoder_roi_params"; ///< string, key for video encoder roi params
    static constexpr const char VIDEO_ENCODER_IGNORE_ROI_PARAMS[] =
        "video_encoder_ignore_roi_params"; ///< bool, key for ignoring video encoder roi params
    static constexpr const char VIDEO_ENCODER_TARGET_QP[] =
        "video_encoder_target_qp"; ///< int32_t, Key for video encoder target qp.
    static constexpr const char VIDEO_ENCODER_ENABLE_SURFACE_INPUT_CALLBACK[] =
        "video_encoder_enable_surface_input_callback"; ///< bool, the associated value is an bool (true or false): true
                                                       ///< is enabled, false is closed.
    static constexpr const char VIDEO_DECODER_RATE_UPPER_LIMIT[] =
        "video_decoder_rate_upper_limit"; ///< int32_t, key for upper rate limit of video decoder performance.
    static constexpr const char VIDEO_BUFFER_CAN_DROP[] =
        "video_buffer_can_drop"; ///< bool, key to describe that encoded video buffer can be dropped or not befor
                                 ///< sent to decoder in video playing.
    static constexpr const char VIDEO_ENCODER_FRAME_I_RATIO[] =
        "video_encoder_frame_I_ratio"; ///< int32_t, key for describing the percent ratio of I macroblock num in all
                                       ///< macroblock num of this frame. This is a part of a video encoder statistics
                                       ///< export feature. This value is emitted from video encoder for a video frame.
    static constexpr const char VIDEO_ENCODER_FRAME_MADI[] =
        "video_encoder_frame_madi"; ///< int32_t, key for describing frame madi. This is a part of a video encoder
                                    ///< statistic sexport feature. This value is emitted from video encoder for a video
                                    ///< frame.
    static constexpr const char VIDEO_ENCODER_FRAME_MADP[] =
        "video_encoder_frame_madp"; ///< int32_t, key for describing frame madp. This is a part of a video encoder
                                    ///< statistics export feature. This value is emitted from video encoder for a video
                                    ///< frame.
    static constexpr const char VIDEO_ENCODER_SUM_MADI[] =
        "video_encoder_sum_madi"; ///< int32_t, key for describing the sum of the previous 10 frame madi. This is a part
                                  ///< of a video encoder statistics export feature. This value is emitted from video
                                  ///< encoder for a video frame.
    static constexpr const char VIDEO_ENCODER_REAL_BITRATE[] =
        "video_encoder_real_bit_rate"; ///< int32_t, key for describing the real bit rate. This is a part of a video
                                       ///< encoder statistics export feature. This value is emitted from video
                                       ///< encoder for a video frame.
    static constexpr const char VIDEO_ENCODER_FRAME_QP[] =
        "video_encoder_frame_qp"; ///< int32_t, key for describing frame qp. This is a part of a video encoder
                                  ///< statistics export feature. This value is emitted from video encoder for
                                  ///< a video frame.
    static constexpr const char VIDEO_ENCODER_QP_AVERAGE[] =
        "video_encoder_qp_average"; ///< int32_t, key for describing the video frame averge quantization parameter.
                                    ///< This is a part of a video encoder statistics export feature. This value is
                                    ///< emitted from video encoder for a video frame.
    static constexpr const char VIDEO_ENCODER_MSE[] =
        "video_encoder_mse"; ///< double, key for describing video frame mean squared error. This is a part of a video
                             ///< encoder statistics export feature. This value is emitted from video encoder for a
                             ///< video frame.
    static constexpr const char VIDEO_ENCODER_PER_FRAME_DISCARD[] =
        "video_encoder_per_frame_discard"; ///< bool, key for describing whether the current frame is not encoded.
    static constexpr const char VIDEO_ENCODER_ENABLE_WATERMARK[] =
        "video_encoder_enable_watermark"; ///< bool, key for enable the watermark image ability, To query supported,
                                          ///< you should use the interface {@link GetCapability} of class
                                          ///< AVCodecList. This is an optional key that applies only to video
                                          ///< encoder. It is used in configure.
    static constexpr const char VIDEO_COORDINATE_X[] =
        "video_coordinate_x"; ///< int32_t, key for describing the x-coordinate of the watermark image.
    static constexpr const char VIDEO_COORDINATE_Y[] =
        "video_coordinate_y"; ///< int32_t, key for describing the y-coordinate of the watermark image.
    static constexpr const char VIDEO_COORDINATE_W[] =
        "video_coordinate_w"; ///< int32_t, key for describing the w-coordinate of the watermark image.
    static constexpr const char VIDEO_COORDINATE_H[] =
        "video_coordinate_h"; ///< int32_t, key for describing the h-coordinate of the watermark image.
    static constexpr const char VIDEO_ENCODER_REPEAT_PREVIOUS_FRAME_AFTER[] =
        "video_encoder_repeat_previous_frame_after"; ///< int32_t, key for describing applies only when configuring a
                                                     ///< video encoder in surface mode. The time in microseconds after
                                                     ///< which the frame previously submitted to the encoder will be
                                                     ///< repeated (once) if no new frame became available since. It is
                                                     ///< used in configure.
    static constexpr const char VIDEO_ENCODER_REPEAT_PREVIOUS_MAX_COUNT[] =
        "video_encoder_repeat_previous_max_count"; ///< int32_t, key for describing the frame previously
                                                   ///< submitted to the encoder will be repeated (once) maximum count
                                                   ///< if no new frame became available since. This key takes effect
                                                   ///< only when {@link VIDEO_ENCODER_REPEAT_PREVIOUS_FRAME_AFTER} is
                                                   ///< vaild. It is used in configure.
    static constexpr const char VIDEO_DECODER_OUTPUT_COLOR_SPACE[] =
        "video_decoder_output_colorspace"; ///< int32_t, Key for video color space of the video decoder output.
                                           ///< See {@link OH_NativeBuffer_ColorSpace} for value, and only
                                           ///< {@link OH_COLORSPACE_BT709_LIMIT} is valid. It is used in configure.
    static constexpr const char VIDEO_ENCODER_FRAME_TEMPORAL_ID[] =
        "video_encoder_frame_temporal_id"; ///< int32_t, key for describing the temporal ID of the frame when SVC is
                                           ///< enabled. This value is emitted from video encoder for a video frame.
    static constexpr const char VIDEO_DECODER_DESIRED_PRESENT_TIMESTAMP[] =
        "video_decoder_desired_present_timestamp"; ///< int64_t, key for describing the desired present timestamp of
                                                   ///< video decoder frame set by the caller. This is an optional key
                                                   ///< that applies only to video decoder surface mode.
    static constexpr const char VIDEO_ENCODER_MAX_BITRATE[] = "max_bitrate"; ///< int64_t, Key for max bitrate
    static constexpr const char VIDEO_ENCODER_SQR_FACTOR[] =
        "sqr_factor"; ///< uint32_t, key for the desired encoding quality,
                      ///< this key is only supported for encoders that
                      ///< are configured in stable quality rate control mode.
    static constexpr const char VIDEO_ENCODER_ENABLE_QP_MAP[] =
        "video_encoder_enable_qp_map";  ///< bool, key for enable config frame qp map,
                                        ///< true is enabled, false otherwise. The default value is false.
                                        ///< This is an optional key that applies only to video encoder. It
                                        ///< is used in configure.
    static constexpr const char VIDEO_ENCODER_PER_FRAME_ABS_QP_MAP[] =
        "video_encoder_frame_abs_block_qp";  ///< bool, Key for video encoder frame qp map type,
                                             ///< true is abs qp, false is delta qp.
                                             ///< The default value is false.
    static constexpr const char VIDEO_ENCODER_PER_FRAME_QP_MAP[] =
        "video_encoder_frame_block_qp"; ///< vector<uint8_t>, Key for video encoder frame qp map.

    static constexpr const char VIDEO_ENCODER_ENABLE_PTS_BASED_RATECONTROL[] =
        "video_encoder_enable_pts_based_ratecontrol"; ///< int32_t, Key to enable Bitrate Control Based on
                                                      ///< Presentation Time Stamp(PTS). This is an optional key that
                                                      ///< applies only to video encoder, default is 0.
                                                      ///< It is used in configure.
    static constexpr const char VIDEO_DECODER_BLANK_FRAME_ON_SHUTDOWN[] =
        "video_decoder_blank_frame_on_shutdown"; ///< bool, Key for specifying whether to output a blank frame
                                                 ///< during video decoder shutdown. This is an optional key,
                                                 ///< only used when configuring a video decoder in surface mode.
                                                 ///< By default, this feature is disabled (0).
    static constexpr const char VIDEO_GRAPHIC_PIXEL_FORMAT[] =
        "video_graphic_pixel_format"; ///< int32_t, Key for GraphicPixelFormat.
    static constexpr const char VIDEO_ENCODER_NUMBER_OF_PENDING_FRAMES[] =
        "video_encoder_number_of_pending_frames"; ///< int32_t, Key for querying the number of pending frames in the
                                                  ///< video encoder.
    static constexpr const char VIDEO_ENCODER_MAX_FRAME_DELAY_COUNT[] =
        "video_encoder_max_frame_delay_count"; ///< int32_t, Key to set maximum number of frames that a compressor is
                                               ///< allowed to hold before it must output a compressed frame.
    static constexpr const char VIDEO_DECODER_OUTPUT_IN_DECODING_ORDER[] =
        "video_decoder_output_in_decoding_order"; ///< bool, Key to enable the decoder to output frames in decoding
                                                  ///< order.This is an optional key that applies only to video
                                                  ///< decoder. It is used in configure. By default, this feature
                                                  ///< is disabled (0).
    static constexpr const char VIDEO_ENCODER_REPEAT_HEADER_BEFORE_SYNC_FRAMES[] =
        "video_encoder_repeat_header_before_sync_frames"; ///< bool, Key to repeat headers before sync frames.
                                                          ///< This is an optional key that applies only to AVC and
                                                          ///< HEVC encoders and is only used in configure. For other
                                                          ///< encoders, the key is ignored. By default, this feature
                                                          ///< is disabled (0).
    static constexpr const char VIDEO_SET_DMABUF_NAME_SUFFIX[] =
        "video_set_dmabuf_name_suffix"; ///< std::string, Key to set dma-buf name suffix for video codec.
                                        ///< This is an optional key that applies only to video codec configure.
    /* -------------------- video specific tag -------------------- */
    static constexpr const char VIDEO_H264_PROFILE[] = "video.h264.profile"; ///< @see VideoH264Profile
    static constexpr const char VIDEO_H264_LEVEL[] = "video.h264.level";     ///< h264 level
    static constexpr const char VIDEO_H265_PROFILE[] = "video.h265.profile"; ///< @see HEVCProfile
    static constexpr const char VIDEO_H265_LEVEL[] = "video.h265.level";     ///< @see HEVCLevel
    static constexpr const char VIDEO_CHROMA_LOCATION[] = "chroma_location"; ///< @see ChromaLocation
    static constexpr const char VIDEO_ENABLE_LOCAL_RELEASE[] =
        "video_enable_local_release"; ///< bool, key to enable the local release mode, true is enabled, false
                                      ///< otherwise. If enabled, the video decoder doesn't report
                                      ///< OnOutputBufferAvailable and will release buffer locally in codec server.
                                      ///< This is an optional key that applies only to video decoder.
                                      ///< It is used in configure.

    /* -------------------- user specific tag -------------------- */
    static constexpr const char USER_FRAME_PTS[] = "user.frame.pts"; ///< The user frame pts
    static constexpr const char USER_TIME_SYNC_RESULT[] =
        "user.time.sync.result"; ///< std::string : The time sync result
    static constexpr const char USER_AV_SYNC_GROUP_INFO[] =
        "user.av.sync.group.info"; ///< std::string : The av sync group info
    static constexpr const char USER_SHARED_MEMORY_FD[] =
        "user.shared.memory.fd";                                               ///< std::string : The shared memory fd
    static constexpr const char USER_PUSH_DATA_TIME[] = "user.push.data.time"; ///< The user push data time

    /* -------------------- drm tag -------------------- */
    static constexpr const char DRM_CENC_INFO[] = "drm_cenc_info"; ///< drm cenc info
    static constexpr const char DRM_APP_NAME[] = "APP_NAME"; ///< drm app name
    static constexpr const char DRM_INSTANCE_ID[] = "INSTANCE_ID"; ///< drm instance id
    static constexpr const char DRM_DECRYPT_AVG_SIZE[] = "DECRYPT_AVG_SIZE"; ///< drm decrypt avg size
    static constexpr const char DRM_DECRYPT_AVG_DURATION[] = "DECRYPT_AVG_DURATION"; ///< drm decrypt avg duration
    static constexpr const char DRM_DECRYPT_MAX_SIZE[] = "DECRYPT_MAX_SIZE"; ///< drm decrypt max size
    static constexpr const char DRM_DECRYPT_MAX_DURATION[] = "DECRYPT_MAX_DURATION"; ///< drm decrypt max duration
    static constexpr const char DRM_DECRYPT_TIMES[] = "DECRYPT_TIMES"; ///< drm decrypt times
    static constexpr const char DRM_ERROR_CODE[] = "ERROR_CODE"; ///< drm error code
    static constexpr const char DRM_ERROR_MESG[] = "ERROR_MESG"; ///< drm error message

    /* -------------------- avcapability tag -------------------- */
    static constexpr const char FEATURE_PROPERTY_VIDEO_ENCODER_MAX_LTR_FRAME_COUNT[] =
        "feature_property_video_encoder_max_ltr_frame_count"; ///< int32_t, the key for querying the maximum long
                                                            ///< term reference count
    static constexpr const char FEATURE_PROPERTY_VIDEO_ENCODER_MAX_ROI_COUNT[] =
        "feature_property_video_encoder_max_roi_count"; ///< int32_t, the key for querying the maximum ROI count
                                                       ///< supported by the video encoder. It is used only for
                                                       ///< querying and is absent if ROI encoding is not
                                                       ///< supported.

    /* -------------------- AVCodec tag -------------------- */
    // Pid is int32_t and process name is string, to describe AVCodec's forward caller info.
    // For example, camera recording, forward caller is camera.
    static constexpr const char AV_CODEC_FORWARD_CALLER_PID[]           = "av_codec_forward_caller_pid";
    static constexpr const char AV_CODEC_FORWARD_CALLER_UID[]           = "av_codec_forward_caller_uid";
    static constexpr const char AV_CODEC_FORWARD_CALLER_PROCESS_NAME[]  = "av_codec_forward_caller_process_name";

    // Pid is int32_t and process name is string, to describe AVCodec's caller info.
    // For example, camera recording, caller is media_service.
    static constexpr const char AV_CODEC_CALLER_PID[]                   = "av_codec_caller_pid";
    static constexpr const char AV_CODEC_CALLER_UID[]                   = "av_codec_caller_uid";
    static constexpr const char AV_CODEC_CALLER_PROCESS_NAME[]          = "av_codec_caller_process_name";
    ///bool, Key for codec sync mode
    static constexpr const char AV_CODEC_ENABLE_SYNC_MODE[] = "enable_sync_mode";

/* -------------------- screen captrue tag -------------------- */
    static constexpr const char SCREEN_CAPTURE_ERR_CODE[] = "errCode";
    static constexpr const char SCREEN_CAPTURE_ERR_MSG[] = "errMsg";
    static constexpr const char SCREEN_CAPTURE_DURATION[] = "captureDuration";
    static constexpr const char SCREEN_CAPTURE_AV_TYPE[] = "avType";
    static constexpr const char SCREEN_CAPTURE_DATA_TYPE[] = "dataType";
    static constexpr const char SCREEN_CAPTURE_USER_AGREE[] = "userAgree";
    static constexpr const char SCREEN_CAPTURE_REQURE_MIC[] = "requireMic";
    static constexpr const char SCREEN_CAPTURE_ENABLE_MIC[] = "enableMic";
    static constexpr const char SCREEN_CAPTURE_VIDEO_RESOLUTION[] = "videoResolution";
    static constexpr const char SCREEN_CAPTURE_STOP_REASON[] = "stopReason";
    static constexpr const char SCREEN_CAPTURE_START_LATENCY[] = "startLatency";
    static constexpr const char SCREEN_CAPTURE_PRIVACY_PROTECTION[] = "privacyProtection";

/* -------------------- recorder tag -------------------- */
    static constexpr const char RECORDER_ERR_CODE[] = "errCode";
    static constexpr const char RECORDER_ERR_MSG[] = "errMsg";
    static constexpr const char RECORDER_DURATION[] = "recordDuration";
    static constexpr const char RECORDER_CONTAINER_MIME[] = "containerMime";
    static constexpr const char RECORDER_VIDEO_MIME[] = "videoMime";
    static constexpr const char RECORDER_VIDEO_RESOLUTION[] = "videoResolution";
    static constexpr const char RECORDER_VIDEO_BITRATE[] = "videoBitrate";
    static constexpr const char RECORDER_HDR_TYPE[] = "hdrType";
    static constexpr const char RECORDER_AUDIO_MIME[] = "audioMime";
    static constexpr const char RECORDER_AUDIO_SAMPLE_RATE[] = "audioSampleRate";
    static constexpr const char RECORDER_AUDIO_CHANNEL_COUNT[] = "audioChannelCount";
    static constexpr const char RECORDER_AUDIO_BITRATE[] = "audioBitrate";
    static constexpr const char RECORDER_START_LATENCY[] = "startLatency";
    static constexpr const char RECORDER_CONTAINER_FORMAT[] = "containerFormat";

    static constexpr const char SUBTITLE_TEXT[] = "subtitle_text";
    static constexpr const char SUBTITLE_PTS[] = "subtitle_pts";
    static constexpr const char SUBTITLE_DURATION[] = "subtitle_duration";
/* -------------------- av player tag -------------------- */
    static constexpr const char AV_PLAYER_ERR_CODE[] = "av_player_errCode";
    static constexpr const char AV_PLAYER_ERR_MSG[] = "av_player_errMsg";
    static constexpr const char AV_PLAYER_PLAY_DURATION[] = "av_player_play_duration";
    static constexpr const char AV_PLAYER_SOURCE_TYPE[] = "av_player_source_type";
    static constexpr const char AV_PLAYER_AVG_DOWNLOAD_RATE[] = "av_player_avg_download_rate";
    static constexpr const char AV_PLAYER_CONTAINER_MIME[] = "av_player_container_mime";
    static constexpr const char AV_PLAYER_VIDEO_MIME[] = "av_player_video_mime";
    static constexpr const char AV_PLAYER_VIDEO_RESOLUTION[] = "av_player_video_resolution";
    static constexpr const char AV_PLAYER_VIDEO_FRAMERATE[] = "av_player_video_framerate";
    static constexpr const char AV_PLAYER_VIDEO_BITDEPTH[] = "av_player_video_bitdepth";
    static constexpr const char AV_PLAYER_VIDEO_BITRATE[] = "av_player_video_bitrate";
    static constexpr const char AV_PLAYER_HDR_TYPE[] = "av_player_hdr_type";
    static constexpr const char AV_PLAYER_AUDIO_MIME[] = "av_player_audio_mime";
    static constexpr const char AV_PLAYER_AUDIO_BITRATE[] = "av_player_audio_bitrate";
    static constexpr const char AV_PLAYER_IS_DRM_PROTECTED[] = "av_player_is_drm_protected";
    static constexpr const char AV_PLAYER_START_LATENCY[] = "av_player_start_latency";
    static constexpr const char AV_PLAYER_AVG_DOWNLOAD_SPEED[] = "av_player_avg_download_speed";
    static constexpr const char AV_PLAYER_MAX_SEEK_LATENCY[] = "av_player_max_seek_latency";
    static constexpr const char AV_PLAYER_MAX_ACCURATE_SEEK_LATENCY[] = "av_player_max_accurate_seek_latency";
    static constexpr const char AV_PLAYER_LAG_TIMES[] = "av_player_lag_times";
    static constexpr const char AV_PLAYER_MAX_LAG_DURATION[] = "av_player_max_lag_duration";
    static constexpr const char AV_PLAYER_AVG_LAG_DURATION[] = "av_player_avg_lag_duration";
    static constexpr const char AV_PLAYER_MAX_SURFACESWAP_LATENCY[] = "av_player_max_surfaceswap_latency";
    static constexpr const char AV_PLAYER_DOWNLOAD_TOTAL_BITS[] = "av_player_total_download_bits";
    static constexpr const char AV_PLAYER_DOWNLOAD_TIME_OUT[] = "av_player_download_time_out";
    static constexpr const char AV_PLAYER_BUFFER_DURATION[] = "av_player_buffer_duration";

    static constexpr const char AV_PLAYER_SEI_PAYLOAD[] = "payload";
    static constexpr const char AV_PLAYER_SEI_PAYLOAD_TYPE[] = "payloadType";
    static constexpr const char AV_PLAYER_SEI_PLAYBACK_POSITION[] = "av_player_sei_playback_position";
    static constexpr const char AV_PLAYER_SEI_PLAYBACK_GROUP[] = "av_player_sei_playback_group";
/* -------------------- av transcoder tag -------------------- */
    static constexpr const char AV_TRANSCODER_ERR_CODE[] = "av_transcoder_errCode";
    static constexpr const char AV_TRANSCODER_ERR_MSG[] = "av_transcoder_errMsg";
    static constexpr const char AV_TRANSCODER_SOURCE_DURATION[] = "av_transcoder_source_duration";
    static constexpr const char AV_TRANSCODER_TRANSCODER_DURATION[] = "av_transcoder_transcoder_duration";
    static constexpr const char AV_TRANSCODER_SRC_FORMAT[] = "av_transcoder_src_format";
    static constexpr const char AV_TRANSCODER_SRC_AUDIO_MIME[] = "av_transcoder_src_audio_mime";
    static constexpr const char AV_TRANSCODER_SRC_VIDEO_MIME[] = "av_transcoder_src_video_mime";
    static constexpr const char AV_TRANSCODER_SRC_VIDEO_FRAME_RATE[] = "av_transcoder_src_video_frame_rate";
    static constexpr const char AV_TRANSCODER_SRC_VIDEO_BITRATE[] = "av_transcoder_src_video_bitrate";
    static constexpr const char AV_TRANSCODER_SRC_HDR_TYPE[] = "av_transcoder_src_hdr_type";
    static constexpr const char AV_TRANSCODER_SRC_AUDIO_SAMPLE_RATE[] = "av_transcoder_src_audio_sample_rate";
    static constexpr const char AV_TRANSCODER_SRC_AUDIO_CHANNEL_COUNT[] = "av_transcoder_src_audio_channel_count";
    static constexpr const char AV_TRANSCODER_SRC_AUDIO_BITRATE[] = "av_transcoder_src_audio_bitrate";
    static constexpr const char AV_TRANSCODER_DST_FORMAT[] = "av_transcoder_dst_format";
    static constexpr const char AV_TRANSCODER_DST_AUDIO_MIME[] = "av_transcoder_dst_audio_mime";
    static constexpr const char AV_TRANSCODER_DST_VIDEO_MIME[] = "av_transcoder_dst_video_mime";
    static constexpr const char AV_TRANSCODER_DST_VIDEO_FRAME_RATE[] = "av_transcoder_dst_video_frame_rate";
    static constexpr const char AV_TRANSCODER_DST_VIDEO_BITRATE[] = "av_transcoder_dst_video_bitrate";
    static constexpr const char AV_TRANSCODER_DST_HDR_TYPE[] = "av_transcoder_dst_hdr_type";
    static constexpr const char AV_TRANSCODER_DST_COLOR_SPACE[] = "av_transcoder_dst_color_space";
    static constexpr const char AV_TRANSCODER_DEST_HDR_MODE[] = "av_transcoder_dest_hdr_mode";
    static constexpr const char AV_TRANSCODER_ENABLE_B_FRAME[] = "av_transcoder_enable_b_frame_encoding";
    static constexpr const char AV_TRANSCODER_DST_AUDIO_SAMPLE_RATE[] = "av_transcoder_dst_audio_sample_rate";
    static constexpr const char AV_TRANSCODER_DST_AUDIO_CHANNEL_COUNT[] = "av_transcoder_dst_audio_channel_count";
    static constexpr const char AV_TRANSCODER_DST_AUDIO_BITRATE[] = "av_transcoder_dst_audio_bitrate";
    static constexpr const char AV_TRANSCODER_VIDEO_DECODER_DURATION[] = "av_transcoder_video_decoder_duration";
    static constexpr const char AV_TRANSCODER_VIDEO_ENCODER_DURATION[] = "av_transcoder_video_encoder_duration";
    static constexpr const char AV_TRANSCODER_VIDEO_VPE_DURATION[] = "av_transcoder_video_vpe_duration";
/* -------------------- vrr tag -------------------- */
    // int32_t, 1 is enabled, 0 is unabled
    static constexpr const char VIDEO_DECODER_OUTPUT_ENABLE_VRR[] = "video_decoder_output_enable_vrr";
/* -------------------- sfd tag -------------------- */
    static constexpr const char VIDEO_DECODER_FRAME_RETENTION_MODE[] = "video_decoder_frame_retention_mode";
    static constexpr const char VIDEO_DECODER_FRAME_RETENTION_RATIO[] = "video_decoder_frame_retention_ratio";
    static constexpr const char VIDEO_DECODER_SPEED[] = "video_decoder_speed";
    static constexpr const char VIDEO_DECODER_ENABLE_MV_UPLOAD[] = "video_decoder_enable_mv_upload";
    static constexpr const char VIDEO_DECODER_IS_MV_CACHE_INVALIDATED[] = "video_decoder_is_mv_cache_invalidated";
/* ----------------- input err tag ----------------- */
    static constexpr const char VIDEO_DECODER_INPUT_STREAM_ERROR[] = "video_decoder_input_stream_error";
/* ------------ videocall lowpower tag ------------- */
    static constexpr const char VIDEOCALL_LOWPOWER_MODE[] = "videocall.lowpower.mode";
    static constexpr const char VIDEO_ENCODER_WITH_LOWPOWER_CAMERA[] = "venc_with_lowpower_cam";
};

using TagTypeCharSeq = const char *;
using TagType = std::string;
} // namespace Media
} // namespace OHOS
#endif // MEDIA_FOUNDATION_META_KEY_H
