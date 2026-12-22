// RVA 0x3b3a40  size 129 B  kind function
// class -
// symbol sub_1E5DCFB3A40  category unclassified
// body is Hex-Rays output, unmodified: 003b3a40.c
// RVA 0x3B3A40  EA 0x1E5DCFB3A40  size 129
// name sub_1E5DCFB3A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3A40(__int64 a1)
{
  unsigned __int16 *v1; // rbx
  __int64 result; // rax
  __int64 v3; // r9

  v1 = *(unsigned __int16 **)(a1 + 40);
  if ( !v1 )
    return 3;
  if ( !*(_BYTE *)(a1 + 92) )
  {
    ++*v1;
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(unsigned __int16 *)(v3 + 24) + (unsigned int)*(unsigned __int16 *)(v3 + 96) + 1 > *(_DWORD *)(v3 + 12) )
  {
    result = sub_1E5DCF75E70(v3, 0, 1);
    if ( (_DWORD)result )
      return result;
  }
  else
  {
    result = 0;
  }
  if ( *v1 )
    *(_WORD *)(*((_QWORD *)v1 + 3) + 2LL * *v1 - 2) = v1[1] - 1;
  ++*v1;
  return result;
}

