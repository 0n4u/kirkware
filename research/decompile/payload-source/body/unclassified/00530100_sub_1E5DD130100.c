// RVA 0x530100  size 176 B  kind function
// class -
// symbol sub_1E5DD130100  category unclassified
// body is Hex-Rays output, unmodified: 00530100.c
// RVA 0x530100  EA 0x1E5DD130100  size 176
// name sub_1E5DD130100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130100(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rcx

  v6 = sub_1E5DD10B1F0(a3);
  v7 = *a1;
  v8 = v6;
  if ( !v6 )
    v8 = 1;
  if ( v7 >= a2 && v7 - a2 >= v8 )
  {
    v9 = v7 - v8;
    *a1 = v9;
    result = sub_1E5DD10B530(a3, v9, v8);
    if ( (_DWORD)result )
      return result;
    if ( *(_WORD *)(a3 + 8) != 1 )
      return sub_1E5DD130030(a1, a2, v8, 2);
    v11 = *a1;
    if ( *(char *)*a1 >= 0 )
      return sub_1E5DD130030(a1, a2, v8, 2);
    if ( (__int64)(v11 - a2) >= 1 )
    {
      ++v8;
      *a1 = v11 - 1;
      *(_BYTE *)(v11 - 1) = 0;
      return sub_1E5DD130030(a1, a2, v8, 2);
    }
  }
  return 4294967188LL;
}

