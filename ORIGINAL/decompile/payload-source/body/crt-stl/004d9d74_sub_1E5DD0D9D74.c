// RVA 0x4d9d74  size 48 B  kind function
// class -
// symbol sub_1E5DD0D9D74  category crt-stl
// body is Hex-Rays output, unmodified: 004d9d74.c
// RVA 0x4D9D74  EA 0x1E5DD0D9D74  size 48
// name sub_1E5DD0D9D74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D9D74(_DWORD *a1)
{
  __int64 v1; // rcx

  if ( a1 )
  {
    *a1 = dword_1E5DD3E6324;
    return 0;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v1);
    return 22;
  }
}

