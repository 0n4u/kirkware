// RVA 0x1ad340  size 92 B  kind function
// class -
// symbol sub_1E5DCDAD340  category unclassified
// body is Hex-Rays output, unmodified: 001ad340.c
// RVA 0x1AD340  EA 0x1E5DCDAD340  size 92
// name sub_1E5DCDAD340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD340(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  _BYTE v4[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[72]; // [rsp+40h] [rbp-48h] BYREF
  const char *v6; // [rsp+90h] [rbp+8h] BYREF

  if ( *a1 != 4 )
  {
    v6 = sub_1E5DCC45A80(a1);
    v3 = sub_1E5DCDB1750(v4, v2, &v6);
    sub_1E5DCC43CD0((__int64)v5, 302, v3);
    sub_1E5DD0BE040(v5, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCDAD39BLL);
  }
  return (unsigned __int8)a1[8];
}

