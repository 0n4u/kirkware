// RVA 0x1F0EB0  EA 0x1E5DCDF0EB0  size 442
// name sub_1E5DCDF0EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDF0EB0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // r14
  __int64 *v7; // r15
  __int64 *v8; // rdi
  int v9; // eax
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  char result; // al
  __int64 v13; // rdi
  unsigned __int64 *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-88h] BYREF
  __int128 v16; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v17[64]; // [rsp+50h] [rbp-58h] BYREF
  const char *v18; // [rsp+B0h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 )
  {
    if ( *(_BYTE *)a1 != 1 )
    {
      v18 = sub_1E5DCC45A80((_BYTE *)a1);
      v14 = sub_1E5DCC44310((unsigned __int64 *)&v16, (__int64)"cannot use push_back() with ", (__int64 *)&v18);
      sub_1E5DCC43CD0((__int64)v17, 308, (__int64)v14);
      sub_1E5DD0BE040(v17, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
      JUMPOUT(0x1E5DCDF1069LL);
    }
  }
  else
  {
    *(_BYTE *)a1 = 1;
    sub_1E5DCC4A610(&v18, 1);
    *(_QWORD *)(a1 + 8) = v18;
  }
  v6 = *(_QWORD **)(a1 + 8);
  v7 = (__int64 *)*v6;
  v8 = *(__int64 **)(*v6 + 8LL);
  v9 = 0;
  v10 = (__int64 *)*v6;
  if ( !*((_BYTE *)v8 + 25) )
  {
    v11 = *(__int64 **)(*v6 + 8LL);
    do
    {
      v8 = v11;
      if ( sub_1E5DCC2E140(v11 + 4, a2, a3, a4) >= 0 )
      {
        v9 = 1;
        v10 = v11;
      }
      else
      {
        v9 = 0;
        v11 += 2;
      }
      v11 = (__int64 *)*v11;
    }
    while ( !*((_BYTE *)v11 + 25) );
  }
  *(_QWORD *)&v16 = v8;
  DWORD2(v16) = v9;
  if ( *((_BYTE *)v10 + 25) || (result = sub_1E5DCC2E140(a2, v10 + 4, a3, a4), result < 0) )
  {
    if ( v6[1] == 0x333333333333333LL )
      sub_1E5DCC2D740();
    v13 = sub_1E5DD09BEE4(80);
    v18 = (const char *)(v13 + 32);
    sub_1E5DCC0F400(v13 + 32, (__int64)a2);
    sub_1E5DCC4E7C0(v13 + 64, (__int64)(a2 + 4));
    *(_QWORD *)v13 = v7;
    *(_QWORD *)(v13 + 8) = v7;
    *(_QWORD *)(v13 + 16) = v7;
    *(_WORD *)(v13 + 24) = 0;
    v15 = v16;
    return sub_1E5DCC2E560(v6, (__int64)&v15, v13);
  }
  return result;
}

