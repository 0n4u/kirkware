// RVA 0x514f50  size 167 B  kind function
// class -
// symbol sub_1E5DD114F50  category unclassified
// body is Hex-Rays output, unmodified: 00514f50.c
// RVA 0x514F50  EA 0x1E5DD114F50  size 167
// name sub_1E5DD114F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114F50(_DWORD *a1, void *a2, size_t a3)
{
  int v5; // ebx
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF

  if ( (*a1 & 0xFFC07FFF) == 0x3C00200 )
  {
    v5 = sub_1E5DD12E470(a1 + 2, v7);
    if ( !v5 )
      memmove(a2, v7, a3);
    sub_1E5DD1016B0(v7, 0x10u);
    return sub_1E5DD0F9D70(v5);
  }
  else if ( (*a1 & 0x7FC00000) == 0x3800000 )
  {
    return sub_1E5DD114AE0(a1 + 2, a2, a3);
  }
  else
  {
    return 4294967159LL;
  }
}

