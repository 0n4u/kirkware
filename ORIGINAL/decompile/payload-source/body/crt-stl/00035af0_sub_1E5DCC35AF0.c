// RVA 0x35af0  size 730 B  kind function
// class -
// symbol sub_1E5DCC35AF0  category crt-stl
// body is Hex-Rays output, unmodified: 00035af0.c
// RVA 0x35AF0  EA 0x1E5DCC35AF0  size 730
// name sub_1E5DCC35AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC35AF0(__int64 *a1, __int64 a2)
{
  char v4; // di
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  bool v12; // al
  __int64 *v13; // rax
  char v14; // dl
  __int64 v15; // rcx
  _QWORD *v16; // r8
  unsigned int v17; // r9d
  int *v18; // rcx
  _QWORD *v19; // rcx
  _BYTE *v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // r8
  unsigned int v25; // r9d
  int *v26; // rcx
  _QWORD *v27; // rcx
  _BYTE *v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rcx
  int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // rcx
  char *v35; // rbx
  __m128i *v36; // rax
  _BYTE v37[16]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v38[6]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a2 + v5) );
  v6 = *(int *)(*a1 + 4);
  v7 = *(__int64 *)((char *)a1 + v6 + 40);
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0;
  else
    v8 = v7 - v5;
  v9 = *(__int64 *)((char *)a1 + v6 + 72);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = *a1;
  v11 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v11 + 16) )
  {
    v12 = 0;
  }
  else
  {
    v13 = *(__int64 **)((char *)a1 + v11 + 80);
    if ( !v13 || v13 == a1 )
    {
      v12 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v13);
      v10 = *a1;
      v12 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
    }
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)((_BYTE *)a1 + *(int *)(v10 + 4) + 24) & 0x1C0) != 0x40 )
    {
      while ( v8 > 0 )
      {
        v15 = *(int *)(*a1 + 4);
        v16 = *(_QWORD **)((char *)a1 + v15 + 72);
        v17 = *((unsigned __int8 *)a1 + v15 + 88);
        if ( *(_QWORD *)v16[8] && (v18 = (int *)v16[11], *v18 > 0) )
        {
          --*v18;
          v19 = (_QWORD *)v16[8];
          v20 = (_BYTE *)(*v19)++;
          *v20 = v17;
          v21 = v17;
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v16 + 24LL))(v16, v17);
        }
        if ( v21 == -1 )
        {
          v14 = 4;
          v4 = 4;
          goto LABEL_37;
        }
        --v8;
      }
    }
    v22 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
    if ( (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, a2, v5) == v5 )
    {
      while ( v8 > 0 )
      {
        v23 = *(int *)(*a1 + 4);
        v24 = *(_QWORD **)((char *)a1 + v23 + 72);
        v25 = *((unsigned __int8 *)a1 + v23 + 88);
        if ( *(_QWORD *)v24[8] && (v26 = (int *)v24[11], *v26 > 0) )
        {
          --*v26;
          v27 = (_QWORD *)v24[8];
          v28 = (_BYTE *)(*v27)++;
          *v28 = v25;
          v29 = v25;
        }
        else
        {
          v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v24 + 24LL))(v24, v25);
        }
        if ( v29 == -1 )
        {
          v14 = 4;
          v4 = 4;
          goto LABEL_37;
        }
        --v8;
      }
      v14 = 4;
    }
    else
    {
      v14 = 4;
      v4 = 4;
    }
LABEL_37:
    *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = 0;
  }
  else
  {
    v14 = 4;
    v4 = 4;
  }
  v30 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v30 + 72) )
    v14 = 0;
  v31 = ((unsigned __int8)v4 | (unsigned __int8)(*((_BYTE *)a1 + v30 + 16) | v14)) & 0x17;
  *(_DWORD *)((char *)a1 + v30 + 16) = v31;
  v32 = *(_DWORD *)((_BYTE *)a1 + v30 + 20) & (unsigned int)v31;
  if ( (_DWORD)v32 )
  {
    if ( (v32 & 4) != 0 )
    {
      v35 = "ios_base::badbit set";
    }
    else
    {
      v35 = "ios_base::failbit set";
      if ( (v32 & 2) == 0 )
        v35 = "ios_base::eofbit set";
    }
    v36 = (__m128i *)sub_1E5DCC2E9D0((__int64)v37, 1);
    sub_1E5DCC2F1B0(v38, v35, v36);
    sub_1E5DD0BE040(v38, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCC35DC9LL);
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v30, v32) )
    sub_1E5DCC3B6B0(a1);
  v33 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  return a1;
}

