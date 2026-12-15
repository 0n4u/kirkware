// RVA 0x1ad3a0  size 268 B  kind function
// class -
// symbol sub_1E5DCDAD3A0  category unclassified
// body is Hex-Rays output, unmodified: 001ad3a0.c
// RVA 0x1AD3A0  EA 0x1E5DCDAD3A0  size 268
// name sub_1E5DCDAD3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD3A0(_BYTE *a1)
{
  char v1; // r8
  unsigned __int16 *v2; // rax
  __int64 result; // rax
  unsigned __int16 *v4; // rcx
  double *v5; // rax
  unsigned __int8 *v6; // rax
  __int64 v7; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[72]; // [rsp+40h] [rbp-48h] BYREF
  const char *v10; // [rsp+90h] [rbp+8h] BYREF

  v1 = *a1;
  switch ( *a1 )
  {
    case 4:
      v6 = a1 + 8;
      if ( v1 != 4 )
        v6 = nullptr;
      result = *v6;
      break;
    case 5:
      v4 = (unsigned __int16 *)(a1 + 8);
      if ( (unsigned __int8)(v1 - 5) > 1u )
        v4 = nullptr;
      result = *v4;
      break;
    case 6:
      v2 = (unsigned __int16 *)(a1 + 8);
      if ( v1 != 6 )
        v2 = nullptr;
      result = *v2;
      break;
    case 7:
      v5 = (double *)(a1 + 8);
      if ( v1 != 7 )
        v5 = nullptr;
      result = (unsigned int)(int)*v5;
      break;
    default:
      v10 = sub_1E5DCC45A80(a1);
      v7 = sub_1E5DCC44310((__int64)v8, "type must be number, but is ", &v10);
      sub_1E5DCC43CD0((__int64)v9, 302, v7);
      sub_1E5DD0BE040(v9, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
      __debugbreak();
  }
  return result;
}

