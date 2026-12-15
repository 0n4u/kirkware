// RVA 0x562df0  size 159 B  kind function
// class -
// symbol sub_1E5DD162DF0  category unclassified
// body is Hex-Rays output, unmodified: 00562df0.c
// RVA 0x562DF0  EA 0x1E5DD162DF0  size 159
// name sub_1E5DD162DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162DF0(char **a1, __int64 a2, __int64 a3)
{
  char *v4; // rcx
  int v8; // edx
  int v9; // eax

  v4 = *a1;
  if ( a2 - (__int64)v4 < 1 )
    return 4294958368LL;
  v8 = (unsigned __int8)*v4;
  if ( (((_BYTE)v8 - 2) & 0x7F) != 0 )
    return 4294958366LL;
  *(_DWORD *)a3 = v8;
  ++*a1;
  v9 = sub_1E5DD11E5D0(a1, a2, (_QWORD *)(a3 + 8));
  if ( v9 )
    return (unsigned int)(v9 - 8832);
  *(_QWORD *)(a3 + 16) = *a1;
  *a1 += *(_QWORD *)(a3 + 8);
  return 0;
}

