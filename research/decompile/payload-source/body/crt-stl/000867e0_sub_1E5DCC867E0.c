// RVA 0x867e0  size 419 B  kind function
// class -
// symbol sub_1E5DCC867E0  category crt-stl
// body is Hex-Rays output, unmodified: 000867e0.c
// RVA 0x867E0  EA 0x1E5DCC867E0  size 419
// name sub_1E5DCC867E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC867E0(__int64 *a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // al
  __int64 v11; // rax
  char v12; // dl
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v20; // rbx
  __m128i *v21; // rax
  _BYTE v22[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v23[6]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  v7 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = *a1;
  v9 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v9 + 16) )
  {
    v10 = 0;
  }
  else
  {
    v11 = *(__int64 *)((char *)a1 + v9 + 80);
    if ( !v11 || (__int64 *)v11 == a1 )
    {
      v10 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v11);
      v8 = *a1;
      v10 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
    }
  }
  if ( v10 )
  {
    if ( a3 <= 0 )
    {
      v12 = 4;
    }
    else
    {
      v13 = *(__int64 *)((char *)a1 + *(int *)(v8 + 4) + 72);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 72LL))(v13, a2, a3);
      v12 = 4;
      if ( v14 != a3 )
        v6 = 4;
    }
  }
  else
  {
    v12 = 4;
    v6 = 4;
  }
  v15 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v15 + 72) )
    v12 = 0;
  v16 = ((unsigned __int8)v6 | (unsigned __int8)(*((_BYTE *)a1 + v15 + 16) | v12)) & 0x17;
  *(_DWORD *)((char *)a1 + v15 + 16) = v16;
  v17 = *(_DWORD *)((_BYTE *)a1 + v15 + 20) & (unsigned int)v16;
  if ( (_DWORD)v17 )
  {
    if ( (v17 & 4) != 0 )
    {
      v20 = "ios_base::badbit set";
    }
    else
    {
      v20 = "ios_base::failbit set";
      if ( (v17 & 2) == 0 )
        v20 = "ios_base::eofbit set";
    }
    v21 = (__m128i *)sub_1E5DCC2E9D0((__int64)v22, 1);
    sub_1E5DCC2F1B0(v23, v20, v21);
    sub_1E5DD0BE040(v23, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC86982LL);
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v15, v17) )
    sub_1E5DCC3B6B0(a1);
  v18 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return a1;
}

