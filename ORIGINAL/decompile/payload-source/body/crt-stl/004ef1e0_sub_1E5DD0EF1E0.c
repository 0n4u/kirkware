// RVA 0x4ef1e0  size 111 B  kind function
// class -
// symbol sub_1E5DD0EF1E0  category crt-stl
// body is Hex-Rays output, unmodified: 004ef1e0.c
// RVA 0x4EF1E0  EA 0x1E5DD0EF1E0  size 111
// name sub_1E5DD0EF1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EF1E0(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r8d
  __int64 v4; // rcx

  v3 = a3 & 0xFFF7FFFF;
  if ( (v3 & a2 & 0xFCF0FCE0) != 0 )
  {
    if ( a1 )
      *a1 = sub_1E5DD0EFAE0(0, 0);
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 22;
  }
  else
  {
    if ( a1 )
      *a1 = sub_1E5DD0EFAE0(a2, v3);
    else
      sub_1E5DD0EFAE0(a2, v3);
    return 0;
  }
}

