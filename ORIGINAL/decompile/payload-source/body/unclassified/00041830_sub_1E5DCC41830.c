// RVA 0x41830  size 324 B  kind function
// class -
// symbol sub_1E5DCC41830  category unclassified
// body is Hex-Rays output, unmodified: 00041830.c
// RVA 0x41830  EA 0x1E5DCC41830  size 324
// name sub_1E5DCC41830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCC41830(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // rcx
  float result; // xmm0_4
  _QWORD *v8; // rcx
  double *v9; // rax
  unsigned __int8 *v10; // rax
  __int64 v11; // rax
  _BYTE v12[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v13[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF

  v4 = (unsigned __int8)*a1;
  switch ( *a1 )
  {
    case 4:
      v10 = a1 + 8;
      if ( (_BYTE)v4 != 4 )
        v10 = nullptr;
      result = (float)*v10;
      break;
    case 5:
      v8 = a1 + 8;
      if ( (unsigned __int8)(v4 - 5) > 1u )
        v8 = nullptr;
      result = (float)(int)*v8;
      break;
    case 6:
      v5 = (unsigned __int64 *)(a1 + 8);
      if ( (_BYTE)v4 != 6 )
        v5 = nullptr;
      v6 = *v5;
      if ( (*v5 & 0x8000000000000000uLL) != 0LL )
        result = (float)(int)(v6 & 1 | (v6 >> 1)) + (float)(int)(v6 & 1 | (v6 >> 1));
      else
        result = (float)(int)v6;
      break;
    case 7:
      v9 = (double *)(a1 + 8);
      if ( (_BYTE)v4 != 7 )
        v9 = nullptr;
      result = *v9;
      break;
    default:
      v14 = sub_1E5DCC45A80(a1, a2, v4, a4);
      v11 = sub_1E5DCC44310(v12, "type must be number, but is ", &v14);
      sub_1E5DCC43CD0(v13, 302, v11);
      sub_1E5DD0BE040(v13, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
      __debugbreak();
  }
  return result;
}

