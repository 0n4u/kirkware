// RVA 0x10E320  EA 0x1E5DCD0E320  size 43
// name sub_1E5DCD0E320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0E320(_QWORD *a1, char a2)
{
  *a1 = std::_Ref_count_obj2<Z::ws_connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>,`Interstellar::IOT::serve_upgrade'::`7'::_lambda_1_,Interstellar::Engine::AHPEAUlua_State>,restinio::websocket::basic::impl>::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(a1);
  return a1;
}

