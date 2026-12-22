// RVA 0x48430  size 52 B  kind function
// class -
// symbol sub_1E5DCC48430  category unknown
// body is Hex-Rays output, unmodified: 00048430.c
// RVA 0x48430  EA 0x1E5DCC48430  size 52
// name sub_1E5DCC48430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC48430(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_BYTE *)(a1 + 41) == 0;
  *(_BYTE *)(a1 + 40) = 1;
  if ( !v4 )
  {
    sub_1E5DCC45EC0(v6, a4);
    sub_1E5DD0BE040(v6, &_TI3_AVparse_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC48463LL);
  }
  return 0;
}

