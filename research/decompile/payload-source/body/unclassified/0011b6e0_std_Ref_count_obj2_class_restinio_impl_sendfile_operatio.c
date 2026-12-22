// RVA 0x11b6e0  size 52 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0011b6e0.c
// RVA 0x11B6E0  EA 0x1E5DCD1B6E0  size 52
// name std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc0(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  void *v3; // rcx

  v1 = a1 + 16;
  sub_1E5DCD08380((__int64 *)(a1 + 224));
  v3 = *(void **)(v1 + 200);
  if ( v3 )
    operator_delete(v3);
  return sub_1E5DCCE1F50(v1, v2);
}

