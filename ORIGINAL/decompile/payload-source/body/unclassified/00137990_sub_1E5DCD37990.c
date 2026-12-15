// RVA 0x137990  size 798 B  kind function
// class -
// symbol sub_1E5DCD37990  category unclassified
// body is Hex-Rays output, unmodified: 00137990.c
// RVA 0x137990  EA 0x1E5DCD37990  size 798
// name sub_1E5DCD37990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD37990(__int64 a1, __int64 a2)
{
  char *v2; // rax
  char v5; // cl
  char *v6; // rax
  char v7; // cl
  int v8; // edi
  int v9; // ebp
  unsigned __int64 v10; // rbp
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // edi
  __int64 v15; // rdi
  int v17; // eax
  int v18; // ecx

  v2 = *(char **)(a1 + 192);
  if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v2 = *(char **)(a1 + 192);
  }
  v5 = *v2;
  v6 = v2 + 1;
  *(_QWORD *)(a1 + 192) = v6;
  if ( v5 != 66 )
    return 0;
  if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v6 = *(char **)(a1 + 192);
  }
  v7 = *v6;
  *(_QWORD *)(a1 + 192) = v6 + 1;
  if ( v7 != 77 )
    return 0;
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  v8 = sub_1E5DCD2F1F0(a1);
  *(_DWORD *)(a2 + 4) = v8 + ((unsigned int)sub_1E5DCD2F1F0(a1) << 16);
  v9 = sub_1E5DCD2F1F0(a1);
  v10 = ((unsigned int)sub_1E5DCD2F1F0(a1) << 16) + v9;
  *(_DWORD *)(a2 + 32) = 14;
  *(_DWORD *)(a2 + 8) = v10;
  *(_QWORD *)(a2 + 20) = 0;
  *(_QWORD *)(a2 + 12) = 0;
  if ( *(int *)(a2 + 4) < 0 )
    return 0;
  if ( (unsigned int)v10 <= 0x38 && (v11 = 0x100010000001000LL, _bittest64(&v11, v10)) || (_DWORD)v10 == 108 )
  {
    if ( (_DWORD)v10 == 12 )
    {
      *(_DWORD *)a1 = sub_1E5DCD2F1F0(a1);
      v12 = sub_1E5DCD2F1F0(a1);
      goto LABEL_15;
    }
  }
  else if ( (_DWORD)v10 != 124 )
  {
    return 0;
  }
  *(_DWORD *)a1 = sub_1E5DCD2F2A0(a1);
  v12 = sub_1E5DCD2F2A0(a1);
LABEL_15:
  *(_DWORD *)(a1 + 4) = v12;
  if ( (unsigned int)sub_1E5DCD2F1F0(a1) == 1 )
  {
    *(_DWORD *)a2 = sub_1E5DCD2F1F0(a1);
    if ( (_DWORD)v10 == 12 )
      return 1;
    v13 = sub_1E5DCD2F2A0(a1);
    v14 = v13;
    if ( (v13 <= 0 || v13 == 3) && (v13 != 3 || *(_DWORD *)a2 == 16 || *(_DWORD *)a2 == 32) )
    {
      sub_1E5DCD2F2A0(a1);
      sub_1E5DCD2F2A0(a1);
      sub_1E5DCD2F2A0(a1);
      sub_1E5DCD2F2A0(a1);
      sub_1E5DCD2F2A0(a1);
      if ( (_DWORD)v10 != 40 )
      {
        if ( (_DWORD)v10 != 56 )
        {
          if ( (((_DWORD)v10 - 108) & 0xFFFFFFEF) == 0 )
          {
            *(_DWORD *)(a2 + 12) = sub_1E5DCD2F2A0(a1);
            *(_DWORD *)(a2 + 16) = sub_1E5DCD2F2A0(a1);
            *(_DWORD *)(a2 + 20) = sub_1E5DCD2F2A0(a1);
            *(_DWORD *)(a2 + 24) = sub_1E5DCD2F2A0(a1);
            if ( v14 != 3 )
              sub_1E5DCD37920((_DWORD *)a2, v14);
            sub_1E5DCD2F2A0(a1);
            v15 = 12;
            do
            {
              sub_1E5DCD2F1F0(a1);
              sub_1E5DCD2F1F0(a1);
              --v15;
            }
            while ( v15 );
            if ( (_DWORD)v10 == 124 )
            {
              sub_1E5DCD2F2A0(a1);
              sub_1E5DCD2F2A0(a1);
              sub_1E5DCD2F2A0(a1);
              sub_1E5DCD2F2A0(a1);
              return 1;
            }
            return 1;
          }
          return 0;
        }
        sub_1E5DCD2F2A0(a1);
        sub_1E5DCD2F2A0(a1);
        sub_1E5DCD2F2A0(a1);
        sub_1E5DCD2F2A0(a1);
      }
      if ( *(_DWORD *)a2 != 16 && *(_DWORD *)a2 != 32 )
        return 1;
      if ( !v14 )
      {
        sub_1E5DCD37920((_DWORD *)a2, 0);
        return 1;
      }
      if ( v14 == 3 )
      {
        *(_DWORD *)(a2 + 12) = sub_1E5DCD2F2A0(a1);
        *(_DWORD *)(a2 + 16) = sub_1E5DCD2F2A0(a1);
        v17 = sub_1E5DCD2F2A0(a1);
        *(_DWORD *)(a2 + 32) += 12;
        v18 = *(_DWORD *)(a2 + 16);
        *(_DWORD *)(a2 + 20) = v17;
        if ( *(_DWORD *)(a2 + 12) != v18 || v18 != v17 )
          return 1;
      }
    }
  }
  return 0;
}

