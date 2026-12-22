// RVA 0x51f9b0  size 171 B  kind function
// class -
// symbol sub_1E5DD11F9B0  category unclassified
// body is Hex-Rays output, unmodified: 0051f9b0.c
// RVA 0x51F9B0  EA 0x1E5DD11F9B0  size 171
// name sub_1E5DD11F9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11F9B0(char *a1, void *a2, size_t a3)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rbx
  char v8; // r8
  char v9; // al
  char v10; // dl
  unsigned __int64 v11; // r9
  char v12; // al

  memset(a2, 0, a3);
  v6 = 0;
  v7 = 2 * a3;
  if ( !v7 )
    return 0;
  while ( 1 )
  {
    v8 = *a1;
    if ( (unsigned __int8)(*a1 - 48) > 9u )
      break;
    v9 = v8 - 48;
LABEL_8:
    v10 = v9;
    v11 = v6 >> 1;
    v12 = 16 * v9;
    if ( (v6 & 1) == 0 )
      v10 = v12;
    ++v6;
    *((_BYTE *)a2 + v11) |= v10;
    ++a1;
    if ( v6 >= v7 )
      return 0;
  }
  if ( (unsigned __int8)(v8 - 65) <= 5u )
  {
    v9 = v8 - 55;
    goto LABEL_8;
  }
  if ( (unsigned __int8)(v8 - 97) <= 5u )
  {
    v9 = v8 - 87;
    goto LABEL_8;
  }
  return 4294962688LL;
}

