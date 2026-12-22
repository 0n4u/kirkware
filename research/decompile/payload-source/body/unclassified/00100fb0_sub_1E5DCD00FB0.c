// RVA 0x100fb0  size 215 B  kind function
// class -
// symbol sub_1E5DCD00FB0  category unclassified
// body is Hex-Rays output, unmodified: 00100fb0.c
// RVA 0x100FB0  EA 0x1E5DCD00FB0  size 215
// name sub_1E5DCD00FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD00FB0(__int64 a1, __int16 a2, int a3)
{
  *(_WORD *)(a1 + 4) = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 60000000000LL;
  *(_QWORD *)(a1 + 72) = 5000000000LL;
  *(_QWORD *)(a1 + 80) = 10000000000LL;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 56) = 4096;
  *(_QWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 128) = std::_Func_impl_no_alloc_class_restinio::basic_server_settings_t_class_restinio::server_settings_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::_lambda_2___void_class_asio::basic_socket_acceptor_class_asio::ip::tcp_class_asio::any_io_executor____::vtable;
  *(_QWORD *)(a1 + 184) = a1 + 128;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 1;
  *(_BYTE *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 280) = -1;
  *(_QWORD *)(a1 + 288) = -1;
  *(_QWORD *)(a1 + 296) = -1;
  *(_QWORD *)(a1 + 304) = -1;
  *(_QWORD *)(a1 + 312) = -1;
  *(_QWORD *)(a1 + 320) = 0;
  *(_QWORD *)(a1 + 328) = 0;
  return a1;
}

