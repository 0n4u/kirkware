// RVA 0x104ed0  size 52 B  kind function
// class -
// symbol restinio::impl::sendfile_operation_runner_base_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00104ed0.c
// RVA 0x104ED0  EA 0x1E5DCD04ED0  size 52
// name restinio::impl::sendfile_operation_runner_base_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall restinio::impl::sendfile_operation_runner_base_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc0(
        LPVOID lpMem,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_1E5DCCE1F50((__int64)lpMem, a2);
  if ( (v2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

