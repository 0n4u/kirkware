// RVA 0x11e010  size 44 B  kind method
// class ??_7?$ws_connection_t@U?$traits_t@Vasio_timer_manager_t@restinio@@Vnull_logger_t@2@Uautodetect_request_handler_type@details@2@V?$strand@Vany_io_executor@asio@@@asio@@V?$basic_stream_socket@Vtcp@ip@asio@@Vany_io_executor@3@@7@@restinio@@V_lambda_1_@?6??serve_upgrade@IOT@Interstellar@@YAHPEAUlua_State@Engine@6@@Z@@impl@basic@websocket@restinio@@6B@_0  vtable slot 1
// symbol ??_7?$ws_connection_t@U?$traits_t@Vasio_timer_manager_t@restinio@@Vnull_logger_t@2@Uautodetect_request_handler_type@details@2@V?$strand@Vany_io_executor@asio@@@asio@@V?$basic_stream_socket@Vtcp@ip@asio@@Vany_io_executor@3@@7@@restinio@@V_lambda_1_@?6??serve_upgrade@IOT@Interstellar@@YAHPEAUlua_State@Engine@6@@Z@@impl@basic@websocket@restinio@@6B@_0::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 0011e010.c
// RVA 0x11E010  EA 0x1E5DCD1E010  size 44
// name sub_1E5DCD1E010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD1E010(__int64 a1)
{
  unsigned __int64 v1; // rcx
  __int64 v2; // rcx
  int result; // eax

  v1 = *(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    result = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 48), 0xFFFFFFFF);
    if ( result == 1 )
      return sub_1E5DCCD7560(v2);
  }
  return result;
}

