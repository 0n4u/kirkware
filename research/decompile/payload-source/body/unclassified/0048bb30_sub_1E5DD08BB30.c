// RVA 0x48bb30  size 127 B  kind function
// class -
// symbol sub_1E5DD08BB30  category unclassified
// body is Hex-Rays output, unmodified: 0048bb30.c
// RVA 0x48BB30  EA 0x1E5DD08BB30  size 127
// name sub_1E5DD08BB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08BB30(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 result; // rax

  if ( *(_DWORD *)a1 || *(_DWORD *)a2 )
    return 8;
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 > 0xF )
    return 11;
  v3 = *(_DWORD *)(a2 + 16);
  if ( v3 > 0xF )
    return 11;
  if ( v2 != v3 )
    return 9;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == -1 )
    return 0;
  v5 = *(_QWORD *)(a2 + 8);
  if ( v5 == -1 )
    return 0;
  if ( (unsigned __int64)(v4 - 4) > 0x3FFFFFFFCLL
    || (v4 & 3) != 0
    || (unsigned __int64)(v5 - 4) > 0x3FFFFFFFCLL
    || (v5 & 3) != 0 )
  {
    return 11;
  }
  result = 0;
  if ( v4 != v5 )
    return 9;
  return result;
}

