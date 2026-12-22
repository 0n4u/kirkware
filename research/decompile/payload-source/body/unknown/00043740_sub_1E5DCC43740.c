// RVA 0x43740  size 102 B  kind function
// class -
// symbol sub_1E5DCC43740  category unknown
// body is Hex-Rays output, unmodified: 00043740.c
// RVA 0x43740  EA 0x1E5DCC43740  size 102
// name sub_1E5DCC43740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC43740(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+90h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v9 = sub_1E5DCC45A80(a1, a2, a3, a4);
    v6 = sub_1E5DCC44D80(v7, v5, &v9);
    sub_1E5DCC43CD0(v8, 305, v6);
    sub_1E5DD0BE040(v8, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC437A5LL);
  }
  return **(_QWORD **)(a1 + 8) + 16 * a2;
}

