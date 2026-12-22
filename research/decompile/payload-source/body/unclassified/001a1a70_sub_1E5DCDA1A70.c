// RVA 0x1a1a70  size 54 B  kind function
// class -
// symbol sub_1E5DCDA1A70  category unclassified
// body is Hex-Rays output, unmodified: 001a1a70.c
// RVA 0x1A1A70  EA 0x1E5DCDA1A70  size 54
// name sub_1E5DCDA1A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA1A70(_BYTE *a1)
{
  _BYTE *v1; // rdx
  size_t v2; // r8

  byte_1E5DD7693EA = 1;
  v1 = byte_1E5DD243C45;
  v2 = -1;
  if ( a1 )
    v1 = a1;
  do
    ++v2;
  while ( v1[v2] );
  return sub_1E5DCC2A700((__int64)&qword_1E5DD2FA968, v1, v2);
}

