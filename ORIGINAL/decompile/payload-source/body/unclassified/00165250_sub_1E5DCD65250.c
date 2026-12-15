// RVA 0x165250  size 228 B  kind function
// class -
// symbol sub_1E5DCD65250  category unclassified
// body is Hex-Rays output, unmodified: 00165250.c
// RVA 0x165250  EA 0x1E5DCD65250  size 228
// name sub_1E5DCD65250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCD65250(unsigned int *a1)
{
  unsigned int v1; // r8d
  unsigned int *result; // rax
  bool v3; // zf
  int v4; // edx
  int v5; // ecx
  int v6; // edx
  int v7; // r8d

  v1 = *a1;
  result = a1;
  if ( (*a1 & 0x80000000) != 0 )
    v1 = 5;
  v3 = a1[1] == 0;
  *a1 = v1;
  if ( v3 )
  {
    if ( v1 > 5 )
    {
      v4 = 0x4000000;
      if ( v1 == 6 )
        v4 = 0x2000000;
    }
    else
    {
      v4 = 1 << (2 * v1 + 14);
    }
    a1[1] = v4;
  }
  if ( (a1[2] & 0x80000000) != 0 )
    a1[2] = 3;
  if ( (a1[3] & 0x80000000) != 0 )
    a1[3] = 0;
  if ( (a1[4] & 0x80000000) != 0 )
    a1[4] = 2;
  v5 = a1[5];
  if ( v5 < 0 )
  {
    v5 = v1 >= 5;
    result[5] = v5;
  }
  v6 = result[6];
  if ( v6 < 0 )
  {
    v6 = 64;
    if ( v1 < 7 )
      v6 = 32;
    result[6] = v6;
  }
  v7 = result[7];
  if ( v7 < 0 )
  {
    v7 = v5 != 0;
    result[7] = v7;
  }
  if ( (result[8] & 0x80000000) != 0 )
    result[8] = 4;
  if ( !result[9] )
    result[9] = ((v6 >> 1) + 16) >> (v7 == 0);
  if ( (result[11] & 0x80000000) != 0 )
    result[11] = 1;
  return result;
}

