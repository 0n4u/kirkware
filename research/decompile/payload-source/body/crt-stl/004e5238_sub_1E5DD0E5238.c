// RVA 0x4e5238  size 504 B  kind function
// class -
// symbol sub_1E5DD0E5238  category crt-stl
// body is Hex-Rays output, unmodified: 004e5238.c
// RVA 0x4E5238  EA 0x1E5DD0E5238  size 504
// name sub_1E5DD0E5238
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E5238(_WORD *a1, char *a2, unsigned __int64 a3, __int64 a4)
{
  _WORD *v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // r8d
  char *i; // r9
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  char *v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v6 = a1;
  v7 = 0;
  if ( a1 )
  {
    if ( !a3 )
      return 0;
    *a1 = 0;
  }
  if ( !a2 )
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a4);
    return -1;
  }
  if ( !*(_BYTE *)(a4 + 40) )
  {
    sub_1E5DD0C5130(a4);
    a2 = v16;
  }
  v9 = *(_QWORD *)(a4 + 24);
  v10 = *(unsigned int *)(v9 + 12);
  if ( (_DWORD)v10 == 65001 )
  {
    v15 = 0;
    return sub_1E5DD0E1D20(v6, &v16, a3, &v15, a4);
  }
  v11 = *(_QWORD *)(v9 + 312);
  if ( !v6 )
  {
    v7 = -1;
    if ( !v11 )
    {
      do
        ++v7;
      while ( a2[v7] );
      return v7;
    }
    v12 = (int)sub_1E5DD0E6484(v10, 9, a2);
    if ( !(_DWORD)v12 )
    {
      *(_BYTE *)(a4 + 48) = 1;
      *(_DWORD *)(a4 + 44) = 42;
      return v7;
    }
    return v12 - 1;
  }
  if ( !v11 )
  {
    if ( a3 )
    {
      do
      {
        *v6 = (unsigned __int8)a2[v7];
        if ( !a2[v7] )
          break;
        ++v7;
        ++v6;
      }
      while ( v7 < a3 );
    }
    return v7;
  }
  v7 = -1;
  v12 = (int)sub_1E5DD0E6484(v10, 9, a2);
  if ( (_DWORD)v12 )
    return v12 - 1;
  if ( GetLastError() != 122 )
    goto LABEL_19;
  v13 = a3;
  for ( i = v16; v13; ++i )
  {
    --v13;
    if ( !*i )
      break;
    if ( *(__int16 *)(**(_QWORD **)(a4 + 24) + 2LL * (unsigned __int8)*i) < 0 && !*++i )
      goto LABEL_19;
  }
  result = (int)sub_1E5DD0E6484(*(unsigned int *)(*(_QWORD *)(a4 + 24) + 12LL), 1, v16);
  if ( !(_DWORD)result )
  {
LABEL_19:
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 42;
    *v6 = 0;
    return v7;
  }
  return result;
}

