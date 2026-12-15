// RVA 0xe1ef0  size 85 B  kind function
// class -
// symbol restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000e1ef0.c
// RVA 0xE1EF0  EA 0x1E5DCCE1EF0  size 85
// name restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  void *v4; // rcx

  sub_1E5DCD08380(lpMem + 26);
  v4 = (void *)lpMem[25];
  if ( v4 )
    operator_delete(v4);
  sub_1E5DCCE1F50(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

