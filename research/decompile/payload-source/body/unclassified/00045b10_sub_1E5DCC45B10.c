// RVA 0x45b10  size 226 B  kind function
// class -
// symbol sub_1E5DCC45B10  category unclassified
// body is Hex-Rays output, unmodified: 00045b10.c
// RVA 0x45B10  EA 0x1E5DCC45B10  size 226
// name sub_1E5DCC45B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC45B10(__int64 a1, _QWORD *a2)
{
  __int64 **v3; // rax
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  char v7; // cl
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  _BYTE v14[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[64]; // [rsp+40h] [rbp-48h] BYREF
  const char *v16; // [rsp+90h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 != 1 )
  {
    v16 = sub_1E5DCC45A80((_BYTE *)a1);
    v13 = sub_1E5DCC48630(v14, v12, &v16);
    sub_1E5DCC43CD0((__int64)v15, 305, v13);
    sub_1E5DD0BE040(v15, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC45BF1LL);
  }
  v3 = *(__int64 ***)(a1 + 8);
  v4 = *v3;
  v5 = (__int64 *)(*v3)[1];
  v6 = *v3;
  if ( !*((_BYTE *)v5 + 25) )
  {
    do
    {
      v7 = sub_1E5DCC2E140(v5 + 4, a2);
      v8 = v5;
      if ( v7 < 0 )
        v8 = v6;
      v6 = v8;
      v9 = v5 + 2;
      if ( v7 >= 0 )
        v9 = v5;
      v5 = (__int64 *)*v9;
    }
    while ( !*(_BYTE *)(*v9 + 25) );
  }
  if ( *((_BYTE *)v6 + 25) || sub_1E5DCC2E140(a2, v6 + 4) < 0 )
    v6 = v4;
  return v6 + 8;
}

