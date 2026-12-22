// RVA 0x4eea80  size 126 B  kind function
// class -
// symbol sub_1E5DD0EEA80  category crt-stl
// body is Hex-Rays output, unmodified: 004eea80.c
// RVA 0x4EEA80  EA 0x1E5DD0EEA80  size 126
// name sub_1E5DD0EEA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0EEA80(int *a1, char a2)
{
  unsigned int v3; // edx
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  unsigned int v8; // eax
  char v9; // bp

  v3 = a2 & 0x1F;
  if ( !v3 )
    return 0;
  v4 = sub_1E5DD0EEBF0(v3);
  v5 = sub_1E5DD0EEBF0(63);
  v6 = *a1;
  v7 = v5;
  v8 = sub_1E5DD0EEC00();
  v9 = v4 & v6 & v7 | ~(_BYTE)v4 & v8;
  sub_1E5DD0EED90(v4 & v6 & v7 | ~v4 & v8);
  return (unsigned int)sub_1E5DD0EF9C0(v9 & 0x1F) != (v9 & 0x1F);
}

