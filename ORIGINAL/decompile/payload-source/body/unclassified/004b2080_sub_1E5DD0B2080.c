// RVA 0x4b2080  size 445 B  kind function
// class -
// symbol sub_1E5DD0B2080  category unclassified
// body is Hex-Rays output, unmodified: 004b2080.c
// RVA 0x4B2080  EA 0x1E5DD0B2080  size 445
// name sub_1E5DD0B2080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2080(char a1, signed int a2, int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  __int16 v7; // ax
  unsigned int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-68h] BYREF
  __int128 v21; // [rsp+28h] [rbp-60h] BYREF
  __int128 v22; // [rsp+38h] [rbp-50h]

  v4 = 0;
  v7 = 17;
  v21 = (unsigned __int64)a3;
  if ( a1 )
    v7 = 769;
  v8 = 1;
  v9 = *a4;
  LODWORD(v10) = -1;
  WORD4(v21) = v7;
  v13 = 0;
  v22 = 0;
  if ( v9 )
  {
    v10 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
    v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 48LL))(*a4);
    v13 = v14;
    if ( (_DWORD)v10 == -1 )
    {
      if ( !v14 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 32LL))(*a4);
        if ( v18 == 1 )
          return 4;
        if ( v18 == 2 )
          return 5;
      }
    }
    else
    {
      *(_QWORD *)&v22 = v10;
      WORD4(v22) = 768;
      v8 = 2;
    }
  }
  v20 = v13;
  v15 = sub_1E5DD0AB0B0(&v21, v8, a2, &v20);
  if ( v15 < 0 )
    return 3;
  if ( !v15 )
  {
    v16 = *a4;
    v4 = 2;
    if ( !*a4 || (_DWORD)v10 != -1 || v13 )
      return v4;
    goto LABEL_11;
  }
  if ( (_DWORD)v10 != -1 && (WORD5(v22) & 0x300) != 0 || v13 && v20 )
  {
    v16 = *a4;
LABEL_11:
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    if ( v17 == 1 )
    {
      return 4;
    }
    else if ( v17 == 2 )
    {
      return 5;
    }
    return v4;
  }
  if ( a3 != -1 )
  {
    if ( !a1 )
    {
      if ( (BYTE10(v21) & 0x10) != 0 )
        return 2 * (BYTE10(v21) & 1u) + 1;
      goto LABEL_28;
    }
    if ( (WORD5(v21) & 0x300) == 0 )
    {
LABEL_28:
      if ( (BYTE10(v21) & 1) == 0 && (BYTE10(v21) & 2) == 0 && (BYTE10(v21) & 4) == 0 )
        return v4;
      return 3;
    }
  }
  return v4;
}

