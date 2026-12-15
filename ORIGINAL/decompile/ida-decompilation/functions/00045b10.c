// RVA 0x45B10  EA 0x1E5DCC45B10  size 226
// name sub_1E5DCC45B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC45B10(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 **v5; // rax
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  char v9; // cl
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  _BYTE v16[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v17[64]; // [rsp+40h] [rbp-48h] BYREF
  const char *v18; // [rsp+90h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 != 1 )
  {
    v18 = sub_1E5DCC45A80((_BYTE *)a1);
    v15 = sub_1E5DCC48630(v16, v14, &v18);
    sub_1E5DCC43CD0((__int64)v17, 305, v15);
    sub_1E5DD0BE040(v17, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
    JUMPOUT(0x1E5DCC45BF1LL);
  }
  v5 = *(__int64 ***)(a1 + 8);
  v6 = *v5;
  v7 = (__int64 *)(*v5)[1];
  v8 = *v5;
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      v9 = sub_1E5DCC2E140(v7 + 4, a2, a3, a4);
      v10 = v7;
      if ( v9 < 0 )
        v10 = v8;
      v8 = v10;
      v11 = v7 + 2;
      if ( v9 >= 0 )
        v11 = v7;
      v7 = (__int64 *)*v11;
    }
    while ( !*(_BYTE *)(*v11 + 25) );
  }
  if ( *((_BYTE *)v8 + 25) || sub_1E5DCC2E140(a2, v8 + 4, a3, a4) < 0 )
    v8 = v6;
  return v8 + 8;
}

