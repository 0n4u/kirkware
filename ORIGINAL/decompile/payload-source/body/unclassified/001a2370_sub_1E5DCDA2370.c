// RVA 0x1a2370  size 137 B  kind function
// class -
// symbol sub_1E5DCDA2370  category unclassified
// body is Hex-Rays output, unmodified: 001a2370.c
// RVA 0x1A2370  EA 0x1E5DCDA2370  size 137
// name sub_1E5DCDA2370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCDA2370(__int64 a1)
{
  int v1; // edx
  int v2; // ecx

  v1 = sub_1E5DCDA2230(a1);
  if ( !byte_1E5DD76967B || qword_1E5DD76B590 == qword_1E5DD76B598 )
    goto LABEL_8;
  v2 = -1;
  if ( byte_1E5DD76967B )
    v2 = dword_1E5DD76A2F8;
  if ( v2 < 0
    || v2 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5))
    || *(float *)(416LL * v2 + qword_1E5DD76B590 + 324) <= 0.0 )
  {
LABEL_8:
    if ( v1 < 18 )
      return (float)18;
  }
  return (float)v1;
}

