// RVA 0x4c83b4  size 69 B  kind function
// class -
// symbol sub_1E5DD0C83B4  category unknown
// body is Hex-Rays output, unmodified: 004c83b4.c
// RVA 0x4C83B4  EA 0x1E5DD0C83B4  size 69
// name sub_1E5DD0C83B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C83B4(_BYTE *a1, _QWORD *a2)
{
  char v2; // r8
  __int64 v3; // r9
  char v5; // cl

  v2 = 0;
  v3 = 0;
  while ( *a1 == byte_1E5DD1F6018[v3] || *a1 == byte_1E5DD1F6018[v3 + 4] )
  {
    ++v3;
    v5 = *(_BYTE *)(*a2)++;
    *a1 = v5;
    if ( v3 == 4 )
      return 1;
  }
  return v2;
}

