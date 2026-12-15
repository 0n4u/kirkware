// RVA 0x371520  size 148 B  kind function
// class -
// symbol sub_1E5DCF71520  category unclassified
// body is Hex-Rays output, unmodified: 00371520.c
// RVA 0x371520  EA 0x1E5DCF71520  size 148
// name sub_1E5DCF71520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF71520(__int64 *a1, __int64 *a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // r9d
  int v7; // r8d
  bool v8; // cc
  __int64 result; // rax
  __int64 v10; // rax
  int v11; // r10d
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r11
  __int64 v15; // rbx
  unsigned int v16; // r8d

  v4 = *((_DWORD *)a1 + 2);
  v5 = v4 + *((_DWORD *)a1 + 42);
  v6 = *((_DWORD *)a2 + 2);
  v7 = v6 + *((_DWORD *)a2 + 42);
  v8 = v5 <= v7;
  if ( v5 != v7 )
  {
LABEL_2:
    result = 0xFFFFFFFFLL;
    if ( !v8 )
      return 1;
    return result;
  }
  v10 = (unsigned int)(v4 - 1);
  v11 = 0;
  v12 = (unsigned int)(v6 - 1);
  v13 = v4 - v6;
  if ( v13 >= 0 )
    v11 = v13;
  if ( (int)v10 < v11 )
  {
LABEL_11:
    v8 = (int)v10 <= (int)v12;
    if ( (_DWORD)v10 == (_DWORD)v12 )
      return 0;
    goto LABEL_2;
  }
  v14 = *a1;
  v15 = *a2;
  while ( 1 )
  {
    v16 = *(_DWORD *)(v14 + 4 * v10);
    if ( v16 != *(_DWORD *)(v15 + 4 * v12) )
      break;
    v10 = (unsigned int)(v10 - 1);
    v12 = (unsigned int)(v12 - 1);
    if ( (int)v10 < v11 )
      goto LABEL_11;
  }
  result = 0xFFFFFFFFLL;
  if ( v16 > *(_DWORD *)(v15 + 4 * v12) )
    return 1;
  return result;
}

