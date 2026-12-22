// RVA 0x445270  size 170 B  kind function
// class -
// symbol sub_1E5DD045270  category unclassified
// body is Hex-Rays output, unmodified: 00445270.c
// RVA 0x445270  EA 0x1E5DD045270  size 170
// name sub_1E5DD045270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD045270(__int64 a1, _BYTE *a2)
{
  int v2; // r8d
  _BYTE *v3; // rax
  __int64 (__fastcall *v4)(__int64, _BYTE *); // rax
  _BYTE *v6; // rbx
  int v7; // eax
  int v8; // eax

  v2 = 0;
  if ( a1 )
  {
    if ( *a2 == 35 )
    {
      v2 = 1;
      v3 = a2 + 1;
      while ( *v3 != 32 )
      {
        if ( v3[1] == 32 )
        {
          ++v2;
          break;
        }
        v3 += 2;
        v2 += 2;
        if ( v3 - a2 >= 15 )
          break;
      }
    }
    v4 = *(__int64 (__fastcall **)(__int64, _BYTE *))(a1 + 288);
    if ( v4 )
      return v4(a1, &a2[v2]);
  }
  v6 = &a2[v2];
  v7 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(v7, (int)"libpng warning: %s", v6);
  v8 = sub_1E5DD0CBFC0(2);
  return sub_1E5DCDC43C0(v8, (int)"\n");
}

