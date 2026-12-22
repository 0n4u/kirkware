// RVA 0x11bc90  size 43 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0011bc90.c
// RVA 0x11BC90  EA 0x1E5DCD1BC90  size 43
// name std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc2(
        _QWORD *a1,
        char a2)
{
  *a1 = std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

