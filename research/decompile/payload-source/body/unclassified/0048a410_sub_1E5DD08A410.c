// RVA 0x48a410  size 131 B  kind function
// class -
// symbol sub_1E5DD08A410  category unclassified
// body is Hex-Rays output, unmodified: 0048a410.c
// RVA 0x48A410  EA 0x1E5DD08A410  size 131
// name sub_1E5DD08A410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD08A410(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned __int64 result; // rax

  if ( !a1 )
    return 0;
  if ( *(_DWORD *)a1 > 1u )
    return 0;
  v2 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)(v2 - 8) > 0x3F8 )
    return 0;
  if ( (v2 & 3) != 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFFFFFFFFFELL && v3 != -1 )
    return 0;
  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 > 0xF )
    return 0;
  if ( v3 == -1 )
    return -1;
  result = *(_QWORD *)(a1 + 16) + (unsigned int)sub_1E5DD08B880(v4) + (unsigned __int64)*(unsigned int *)(a1 + 4);
  if ( result > 0x7FFFFFFFFFFFFFFCLL )
    return 0;
  return result;
}

