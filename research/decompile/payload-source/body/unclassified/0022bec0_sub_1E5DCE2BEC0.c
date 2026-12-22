// RVA 0x22bec0  size 764 B  kind function
// class -
// symbol sub_1E5DCE2BEC0  category unclassified
// body is Hex-Rays output, unmodified: 0022bec0.c
// RVA 0x22BEC0  EA 0x1E5DCE2BEC0  size 764
// name sub_1E5DCE2BEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE2BEC0(__int64 *a1, __int64 a2)
{
  unsigned int v2; // r15d
  int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  bool v9; // al
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  char v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // r8
  unsigned int v16; // r9d
  int *v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  unsigned int v20; // r8d
  int *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // r8
  unsigned int v25; // r9d
  int *v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  int v29; // r14d
  int v30; // r14d
  __int64 v31; // rcx
  char *v33; // rbx
  __m128i *v34; // rax
  _BYTE v35[16]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v36[6]; // [rsp+40h] [rbp-58h] BYREF

  v2 = (unsigned __int8)a2;
  v4 = 0;
  v6 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = *a1;
  v8 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v8 + 16) )
  {
    v9 = 0;
  }
  else
  {
    v10 = *(__int64 *)((char *)a1 + v8 + 80);
    if ( !v10 || (__int64 *)v10 == a1 )
    {
      v9 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v10);
      v7 = *a1;
      v9 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
    }
  }
  if ( v9 )
  {
    v11 = *(int *)(v7 + 4);
    a2 = *(__int64 *)((char *)a1 + v11 + 40);
    v12 = 0;
    if ( a2 > 1 )
      v12 = a2 - 1;
    v13 = 4;
    if ( (*(_DWORD *)((_BYTE *)a1 + v11 + 24) & 0x1C0) == 0x40 )
    {
LABEL_21:
      v19 = *(_QWORD **)((char *)a1 + *(int *)(*a1 + 4) + 72);
      v20 = v2;
      if ( *(_QWORD *)v19[8] && (v21 = (int *)v19[11], *v21 > 0) )
      {
        --*v21;
        v22 = (_QWORD *)v19[8];
        a2 = (*v22)++;
        *(_BYTE *)a2 = v2;
      }
      else
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v19 + 24LL))(v19, v2);
      }
      if ( v20 == -1 )
        v4 = 4;
      while ( !v4 && v12 > 0 )
      {
        v23 = *(int *)(*a1 + 4);
        v24 = *(_QWORD **)((char *)a1 + v23 + 72);
        v25 = *((unsigned __int8 *)a1 + v23 + 88);
        if ( *(_QWORD *)v24[8] && (v26 = (int *)v24[11], *v26 > 0) )
        {
          --*v26;
          v27 = (_QWORD *)v24[8];
          a2 = (*v27)++;
          *(_BYTE *)a2 = v25;
          --v12;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*v24 + 24LL))(v24, v25) == -1 )
            v4 = 4;
          --v12;
        }
      }
    }
    else
    {
      while ( !v4 )
      {
        if ( v12 <= 0 )
          goto LABEL_21;
        v14 = *(int *)(*a1 + 4);
        v15 = *(_QWORD **)((char *)a1 + v14 + 72);
        v16 = *((unsigned __int8 *)a1 + v14 + 88);
        if ( *(_QWORD *)v15[8] && (v17 = (int *)v15[11], *v17 > 0) )
        {
          --*v17;
          v18 = (_QWORD *)v15[8];
          a2 = (*v18)++;
          *(_BYTE *)a2 = v16;
          --v12;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*v15 + 24LL))(v15, v16) == -1 )
            v4 = 4;
          --v12;
        }
      }
    }
  }
  else
  {
    v13 = 4;
  }
  *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 40) = 0;
  v28 = *(int *)(*a1 + 4);
  if ( *(__int64 *)((char *)a1 + v28 + 72) )
    v13 = 0;
  v29 = ((unsigned __int8)v4 | (unsigned __int8)(*((_BYTE *)a1 + v28 + 16) | v13)) & 0x17;
  *(_DWORD *)((char *)a1 + v28 + 16) = v29;
  v30 = *(_DWORD *)((_BYTE *)a1 + v28 + 20) & v29;
  if ( v30 )
  {
    if ( (v30 & 4) != 0 )
    {
      v33 = "ios_base::badbit set";
    }
    else
    {
      v33 = "ios_base::failbit set";
      if ( (v30 & 2) == 0 )
        v33 = "ios_base::eofbit set";
    }
    v34 = (__m128i *)sub_1E5DCC2E9D0((__int64)v35, 1);
    sub_1E5DCC2F1B0(v36, v33, v34);
    sub_1E5DD0BE040(v36, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DCE2C1BBLL);
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v28, a2) )
    sub_1E5DCC3B6B0(a1);
  v31 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v31 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  return a1;
}

