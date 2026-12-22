// RVA 0x52dbd0  size 170 B  kind function
// class -
// symbol sub_1E5DD12DBD0  category unclassified
// body is Hex-Rays output, unmodified: 0052dbd0.c
// RVA 0x52DBD0  EA 0x1E5DD12DBD0  size 170
// name sub_1E5DD12DBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12DBD0(__int64 a1, int a2, const void *a3, size_t a4)
{
  if ( a4 - 7 > 6 )
    return 4294967283LL;
  *(_DWORD *)(a1 + 68) = a2;
  *(_DWORD *)(a1 + 64) = 15 - (unsigned __int8)a4;
  *(_OWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a1 + 64) - 1;
  memmove((void *)(a1 + 17), a3, a4);
  memset((void *)(a1 + a4 + 17), 0, *(unsigned int *)(a1 + 64));
  *(_BYTE *)(a1 + 31) = 1;
  memmove((void *)(a1 + 1), a3, a4);
  *(_DWORD *)(a1 + 168) |= 1u;
  return sub_1E5DD12D830(a1);
}

