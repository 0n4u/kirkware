// RVA 0xcf9a0  size 553 B  kind function
// class -
// symbol sub_1E5DCCCF9A0  category unclassified
// body is Hex-Rays output, unmodified: 000cf9a0.c
// RVA 0xCF9A0  EA 0x1E5DCCCF9A0  size 553
// name sub_1E5DCCCF9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCF9A0(__int64 *a1)
{
  char v2; // di
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  bool v6; // al
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r15
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  char *v11; // r9
  char v12; // dl
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v18; // rbx
  __m128i *v19; // rax
  char v20; // [rsp+40h] [rbp-78h] BYREF
  __int64 v21; // [rsp+48h] [rbp-70h]
  _BYTE v22[16]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v23[8]; // [rsp+60h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *a1;
  v5 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v5 + 16) )
  {
    v6 = 0;
  }
  else
  {
    v7 = *(__int64 *)((char *)a1 + v5 + 80);
    if ( !v7 || (__int64 *)v7 == a1 )
    {
      v6 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v7);
      v4 = *a1;
      v6 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
    }
  }
  if ( v6 )
  {
    v8 = *(_QWORD *)(*(__int64 *)((char *)a1 + *(int *)(v4 + 4) + 64) + 8);
    v21 = v8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v9 = sub_1E5DCC386A0((__int64)&v20);
    if ( v8 )
    {
      v10 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v10 )
        (**v10)(v10, 1);
    }
    v11 = (char *)a1 + *(int *)(*a1 + 4);
    v20 = 0;
    v21 = *((_QWORD *)v11 + 9);
    (*(void (__fastcall **)(__int64, _BYTE *, char *))(*(_QWORD *)v9 + 40LL))(v9, v22, &v20);
    v12 = 4;
    if ( v22[0] )
      v2 = 4;
  }
  else
  {
    v12 = 4;
  }
  v13 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v13 + 72) )
    v12 = 0;
  v14 = ((unsigned __int8)v2 | (unsigned __int8)(*((_BYTE *)a1 + v13 + 16) | v12)) & 0x17;
  *(_DWORD *)((char *)a1 + v13 + 16) = v14;
  v15 = *(_DWORD *)((_BYTE *)a1 + v13 + 20) & (unsigned int)v14;
  if ( (_DWORD)v15 )
  {
    if ( (v15 & 4) != 0 )
    {
      v18 = "ios_base::badbit set";
    }
    else
    {
      v18 = "ios_base::failbit set";
      if ( (v15 & 2) == 0 )
        v18 = "ios_base::eofbit set";
    }
    v19 = (__m128i *)sub_1E5DCC2E9D0((__int64)v22, 1);
    sub_1E5DCC2F1B0(v23, v18, v19);
    sub_1E5DD0BE040(v23, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCCCFBC8LL);
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v13, v15) )
    sub_1E5DCC3B6B0(a1);
  v16 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return a1;
}

