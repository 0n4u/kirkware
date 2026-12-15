// RVA 0x448000  size 332 B  kind function
// class -
// symbol sub_1E5DD048000  category unclassified
// body is Hex-Rays output, unmodified: 00448000.c
// RVA 0x448000  EA 0x1E5DD048000  size 332
// name sub_1E5DD048000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD048000(int a1, int a2, int a3, unsigned int a4, unsigned __int8 *a5)
{
  unsigned int v9; // edi
  unsigned __int8 *v10; // rbx
  unsigned int v11; // esi
  int v12; // edx
  unsigned int v13; // r8d

  v9 = 0;
  v10 = a5 + 132;
  v11 = a5[131] + ((a5[130] + ((a5[129] + (a5[128] << 8)) << 8)) << 8);
  if ( !v11 )
    return 1;
  while ( 1 )
  {
    v12 = v10[3] + ((v10[2] + ((v10[1] + (*v10 << 8)) << 8)) << 8);
    v13 = v10[7] + ((v10[6] + ((v10[5] + (v10[4] << 8)) << 8)) << 8);
    if ( v13 > a4 || v10[11] + ((v10[10] + ((v10[9] + (v10[8] << 8)) << 8)) << 8) > a4 - v13 )
      break;
    if ( (v10[7] & 3) != 0 )
      sub_1E5DD048150(a1, 0, a3, v12, (__int64)"ICC profile tag start not a multiple of 4");
    ++v9;
    v10 += 12;
    if ( v9 >= v11 )
      return 1;
  }
  return sub_1E5DD048150(a1, a2, a3, v12, (__int64)"ICC profile tag outside profile");
}

