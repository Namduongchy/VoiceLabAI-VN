/* Empty stand-ins for three libraries that the FFmpeg inside PyAV links to and this app never uses:
   x264 and x265 (GPL video encoders) and SRT (network streaming, which would also pull in OpenSSL 1.1).
   The app copies the picture of a video unchanged and encodes sound only. Built by build_release.py. */
#define OUT __declspec(dllexport)
#define NONE(name) OUT void *name(void) { return 0; }
#define FAIL(name) OUT int name(void) { return -1; }

#ifdef X264
OUT char x264_levels[4096];
NONE(x264_encoder_open_165) NONE(x264_encoder_close) FAIL(x264_encoder_delayed_frames) FAIL(x264_encoder_encode)
FAIL(x264_encoder_headers) FAIL(x264_encoder_maximum_delayed_frames) FAIL(x264_encoder_reconfig)
FAIL(x264_param_apply_fastfirstpass) FAIL(x264_param_apply_profile) NONE(x264_param_cleanup) NONE(x264_param_default)
FAIL(x264_param_default_preset) FAIL(x264_param_parse) NONE(x264_picture_init)
#endif
#ifdef X265
NONE(x265_api_get_215)
#endif
#ifdef SRT
FAIL(srt_accept) FAIL(srt_bind) FAIL(srt_cleanup) FAIL(srt_close) FAIL(srt_connect) FAIL(srt_create_socket)
FAIL(srt_epoll_add_usock) FAIL(srt_epoll_create) FAIL(srt_epoll_release) FAIL(srt_epoll_wait) FAIL(srt_getlasterror)
OUT const char *srt_getlasterror_str(void) { return "not in this build"; }
FAIL(srt_getsockopt) FAIL(srt_listen) FAIL(srt_recvmsg) FAIL(srt_sendmsg) FAIL(srt_setsockopt) FAIL(srt_startup)
#endif
