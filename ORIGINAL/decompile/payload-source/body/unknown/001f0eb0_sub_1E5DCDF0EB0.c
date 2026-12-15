// RVA 0x1f0eb0  size 442 B  kind function
// class -
// symbol sub_1E5DCDF0EB0  category unknown
// body is Hex-Rays output, unmodified: 001f0eb0.c
// RVA 0x1F0EB0  EA 0x1E5DCDF0EB0  size 442
// name sub_1E5DCDF0EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDF0EB0(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r14
  __int64 *v5; // r15
  __int64 *v6; // rdi
  int v7; // eax
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  char result; // al
  __int64 v11; // rdi
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-88h] BYREF
  __int128 v14; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v15[64]; // [rsp+50h] [rbp-58h] BYREF
  const char *v16; // [rsp+B0h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 )
  {
    if ( *(_BYTE *)a1 != 1 )
    {
      v16 = sub_1E5DCC45A80((_BYTE *)a1);
      v12 = sub_1E5DCC44310((__int64)&v14, "cannot use push_back() with ", &v16);
      sub_1E5DCC43CD0((__int64)v15, 308, v12);
      sub_1E5DD0BE040(v15, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
      JUMPOUT(0x1E5DCDF1069LL);
    }
  }
  else
  {
    *(_BYTE *)a1 = 1;
    sub_1E5DCC4A610(&v16, 1);
    *(_QWORD *)(a1 + 8) = v16;
  }
  v4 = *(_QWORD **)(a1 + 8);
  v5 = (__int64 *)*v4;
  v6 = *(__int64 **)(*v4 + 8LL);
  v7 = 0;
  v8 = (__int64 *)*v4;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v9 = *(__int64 **)(*v4 + 8LL);
    do
    {
      v6 = v9;
      if ( sub_1E5DCC2E140(v9 + 4, a2) >= 0 )
      {
        v7 = 1;
        v8 = v9;
      }
      else
      {
        v7 = 0;
        v9 += 2;
      }
      v9 = (__int64 *)*v9;
    }
    while ( !*((_BYTE *)v9 + 25) );
  }
  *(_QWORD *)&v14 = v6;
  DWORD2(v14) = v7;
  if ( *((_BYTE *)v8 + 25) || (result = sub_1E5DCC2E140(a2, v8 + 4), result < 0) )
  {
    if ( v4[1] == 0x333333333333333LL )
      sub_1E5DCC2D740();
    v11 = sub_1E5DD09BEE4(80);
    v16 = (const char *)(v11 + 32);
    sub_1E5DCC0F400(v11 + 32, (__int64)a2);
    sub_1E5DCC4E7C0(v11 + 64, (__int64)(a2 + 4));
    *(_QWORD *)v11 = v5;
    *(_QWORD *)(v11 + 8) = v5;
    *(_QWORD *)(v11 + 16) = v5;
    *(_WORD *)(v11 + 24) = 0;
    v13 = v14;
    return sub_1E5DCC2E560(v4, (__int64)&v13, v11);
  }
  return result;
}

