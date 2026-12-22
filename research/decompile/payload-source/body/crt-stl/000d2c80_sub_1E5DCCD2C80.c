// RVA 0xd2c80  size 448 B  kind function
// class -
// symbol sub_1E5DCCD2C80  category crt-stl
// body is Hex-Rays output, unmodified: 000d2c80.c
// RVA 0xD2C80  EA 0x1E5DCCD2C80  size 448
// name sub_1E5DCCD2C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCD2C80(__int64 *a1, unsigned __int8 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  bool v7; // al
  __int64 v8; // rax
  char v9; // dl
  char v10; // r8
  _QWORD *v11; // rcx
  unsigned int v12; // r9d
  int *v13; // rax
  _QWORD *v14; // rcx
  _BYTE *v15; // rdx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char *v21; // rbx
  __m128i *v22; // rax
  _BYTE v23[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v24[6]; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  v4 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *a1;
  v6 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v6 + 16) )
  {
    v7 = 0;
  }
  else
  {
    v8 = *(__int64 *)((char *)a1 + v6 + 80);
    if ( !v8 || (__int64 *)v8 == a1 )
    {
      v7 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v8);
      v5 = *a1;
      v7 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
    }
  }
  if ( v7 )
  {
    v11 = *(_QWORD **)((char *)a1 + *(int *)(v5 + 4) + 72);
    v12 = v2;
    if ( *(_QWORD *)v11[8] && (v13 = (int *)v11[11], *v13 > 0) )
    {
      --*v13;
      v14 = (_QWORD *)v11[8];
      v15 = (_BYTE *)(*v14)++;
      *v15 = v2;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v11 + 24LL))(v11, v2);
    }
    v10 = 0;
    v9 = 4;
    if ( v12 == -1 )
      v10 = 4;
  }
  else
  {
    v9 = 4;
    v10 = 4;
  }
  v16 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v16 + 72) )
    v9 = 0;
  v17 = ((unsigned __int8)v10 | (unsigned __int8)(*((_BYTE *)a1 + v16 + 16) | v9)) & 0x17;
  *(_DWORD *)((char *)a1 + v16 + 16) = v17;
  v18 = *(_DWORD *)((_BYTE *)a1 + v16 + 20) & (unsigned int)v17;
  if ( (_DWORD)v18 )
  {
    if ( (v18 & 4) != 0 )
    {
      v21 = "ios_base::badbit set";
    }
    else
    {
      v21 = "ios_base::failbit set";
      if ( (v18 & 2) == 0 )
        v21 = "ios_base::eofbit set";
    }
    v22 = (__m128i *)sub_1E5DCC2E9D0((__int64)v23, 1);
    sub_1E5DCC2F1B0(v24, v21, v22);
    sub_1E5DD0BE040(v24, &_TI5_AVfailure_ios_base_std__);
    __debugbreak();
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v16, v18) )
    sub_1E5DCC3B6B0(a1);
  v19 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return a1;
}

