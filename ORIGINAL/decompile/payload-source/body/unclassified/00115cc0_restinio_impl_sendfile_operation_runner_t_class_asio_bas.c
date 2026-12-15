// RVA 0x115cc0  size 91 B  kind function
// class -
// symbol restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 00115cc0.c
// RVA 0x115CC0  EA 0x1E5DCD15CC0  size 91
// name restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor__::vfunc4(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  if ( !*(_QWORD *)(a1 + 32) )
    return sub_1E5DCD183A0(0, a2);
  v4 = (**(__int64 (***)(void))(a1 + 40))();
  if ( (unsigned int)sub_1E5DD0BDDFC(v4 + 8, &qword_1E5DD3D6ED8) )
    return sub_1E5DCD183A0(0, a2);
  else
    return sub_1E5DCD183A0(*(_QWORD *)(a1 + 32), a2);
}

