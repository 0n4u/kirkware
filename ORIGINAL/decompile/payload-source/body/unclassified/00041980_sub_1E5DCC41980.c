// RVA 0x41980  size 264 B  kind function
// class -
// symbol sub_1E5DCC41980  category unclassified
// body is Hex-Rays output, unmodified: 00041980.c
// RVA 0x41980  EA 0x1E5DCC41980  size 264
// name sub_1E5DCC41980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC41980(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned int *v5; // rax
  __int64 result; // rax
  unsigned int *v7; // rcx
  double *v8; // rax
  unsigned __int8 *v9; // rax
  __int64 v10; // rax
  _BYTE v11[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+90h] [rbp+8h] BYREF

  v4 = (unsigned __int8)*a1;
  switch ( *a1 )
  {
    case 4:
      v9 = a1 + 8;
      if ( (_BYTE)v4 != 4 )
        v9 = nullptr;
      result = *v9;
      break;
    case 5:
      v7 = (unsigned int *)(a1 + 8);
      if ( (unsigned __int8)(v4 - 5) > 1u )
        v7 = nullptr;
      result = *v7;
      break;
    case 6:
      v5 = (unsigned int *)(a1 + 8);
      if ( (_BYTE)v4 != 6 )
        v5 = nullptr;
      result = *v5;
      break;
    case 7:
      v8 = (double *)(a1 + 8);
      if ( (_BYTE)v4 != 7 )
        v8 = nullptr;
      result = (unsigned int)(int)*v8;
      break;
    default:
      v13 = sub_1E5DCC45A80(a1, a2, v4, a4);
      v10 = sub_1E5DCC44310(v11, "type must be number, but is ", &v13);
      sub_1E5DCC43CD0(v12, 302, v10);
      sub_1E5DD0BE040(v12, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
      __debugbreak();
  }
  return result;
}

