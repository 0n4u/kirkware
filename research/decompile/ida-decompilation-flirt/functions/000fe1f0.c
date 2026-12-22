// RVA 0xFE1F0  EA 0x1E5DCCFE1F0  size 35
// name ?_Xinvalid_argument@std@@YAXPEBD@Z_3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn std::_Xinvalid_argument(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_1E5DCD04950(pExceptionObject, a1);
  throw (asio::service_already_exists *)pExceptionObject;
}

