// RVA 0x45f6e0  size 157 B  kind function
// class -
// symbol sub_1E5DD05F6E0  category unclassified
// body is Hex-Rays output, unmodified: 0045f6e0.c
// RVA 0x45F6E0  EA 0x1E5DD05F6E0  size 157
// name sub_1E5DD05F6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F6E0(__int64 a1, _QWORD *a2, const void *a3, size_t a4, __int64 a5)
{
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  memmove((void *)(a1 + 64), a3, a4);
  if ( (unsigned int)sub_1E5DD05F780(a1, (unsigned int)&v9, (int)a1 + 64, a4, a5) || v9 != 64 )
  {
    if ( a2 )
      *a2 = 0;
    memset((void *)a1, 0, a4 + 64);
    return 0xFFFFFFFFLL;
  }
  else
  {
    if ( a2 )
      *a2 = a4 + 64;
    return 0;
  }
}

