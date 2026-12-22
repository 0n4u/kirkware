// RVA 0x477D0  EA 0x1E5DCC477D0  size 55
// name sub_1E5DCC477D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC477D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  _QWORD pExceptionObject[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_BYTE *)(a1 + 176) == 0;
  *(_BYTE *)(a1 + 104) = 1;
  if ( !v4 )
  {
    sub_1E5DCC45EC0(pExceptionObject, a4);
    throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject;
  }
  return 0;
}

