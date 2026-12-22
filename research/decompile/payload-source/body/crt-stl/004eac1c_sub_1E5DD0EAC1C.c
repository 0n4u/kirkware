// RVA 0x4eac1c  size 101 B  kind function
// class -
// symbol sub_1E5DD0EAC1C  category crt-stl
// body is Hex-Rays output, unmodified: 004eac1c.c
// RVA 0x4EAC1C  EA 0x1E5DD0EAC1C  size 101
// name sub_1E5DD0EAC1C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EAC1C(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( !a2 || !a1 )
    return 0;
  v3 = *a1;
  if ( *a1 != a2 )
  {
    *a1 = a2;
    sub_1E5DD0EA878(a2);
    if ( v3 )
    {
      sub_1E5DD0EAB04(v3);
      if ( !*(_DWORD *)(v3 + 16) && (wchar_t **)v3 != &off_1E5DD2F92A0 )
        sub_1E5DD0EA904((char *)v3);
    }
  }
  return a2;
}

