// RVA 0x4efa70  size 100 B  kind function
// class -
// symbol sub_1E5DD0EFA70  category crt-stl
// body is Hex-Rays output, unmodified: 004efa70.c
// RVA 0x4EFA70  EA 0x1E5DD0EFA70  size 100
// name sub_1E5DD0EFA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DD0EFA70()
{
  char v0; // al
  char v1; // r9
  int v2; // r8d
  int v3; // ecx
  int v4; // edx
  int result; // eax

  v0 = sub_1E5DD0E43D0();
  v1 = v0;
  if ( (v0 & 0x3F) == 0 )
    return 0;
  v2 = (16 * (v0 & 1)) | 8;
  if ( (v0 & 4) == 0 )
    v2 = 16 * (v0 & 1);
  v3 = v2 | 4;
  if ( (v0 & 8) == 0 )
    v3 = v2;
  v4 = v3 | 2;
  if ( (v0 & 0x10) == 0 )
    v4 = v3;
  result = v4 | 1;
  if ( (v1 & 0x20) == 0 )
    result = v4;
  if ( (v1 & 2) != 0 )
    return result | 0x80000;
  return result;
}

