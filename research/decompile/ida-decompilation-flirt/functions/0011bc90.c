// RVA 0x11BC90  EA 0x1E5DCD1BC90  size 43
// name sub_1E5DCD1BC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD1BC90(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<restinio::impl::sendfile_operation_runner_t<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>>::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(a1);
  return a1;
}

