// RVA 0x11e040  size 27 B  kind method
// class ??_7?$ws_connection_t@U?$traits_t@Vasio_timer_manager_t@restinio@@Vnull_logger_t@2@Uautodetect_request_handler_type@details@2@V?$strand@Vany_io_executor@asio@@@asio@@V?$basic_stream_socket@Vtcp@ip@asio@@Vany_io_executor@3@@7@@restinio@@V_lambda_1_@?6??serve_upgrade@IOT@Interstellar@@YAHPEAUlua_State@Engine@6@@Z@@impl@basic@websocket@restinio@@6B@_0  vtable slot 2
// symbol ??_7?$ws_connection_t@U?$traits_t@Vasio_timer_manager_t@restinio@@Vnull_logger_t@2@Uautodetect_request_handler_type@details@2@V?$strand@Vany_io_executor@asio@@@asio@@V?$basic_stream_socket@Vtcp@ip@asio@@Vany_io_executor@3@@7@@restinio@@V_lambda_1_@?6??serve_upgrade@IOT@Interstellar@@YAHPEAUlua_State@Engine@6@@Z@@impl@basic@websocket@restinio@@6B@_0::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0011e040.c
// RVA 0x11E040  EA 0x1E5DCD1E040  size 27
// name sub_1E5DCD1E040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD1E040(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  result = v2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( result )
  {
    result = *(_QWORD *)(result + 16);
    _InterlockedIncrement((volatile signed __int32 *)(result + 48));
  }
  *(_QWORD *)(a1 + 32) = a1;
  return result;
}

