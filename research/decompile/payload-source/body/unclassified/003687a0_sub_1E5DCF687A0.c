// RVA 0x3687a0  size 337 B  kind function
// class -
// symbol sub_1E5DCF687A0  category unclassified
// body is Hex-Rays output, unmodified: 003687a0.c
// RVA 0x3687A0  EA 0x1E5DCF687A0  size 337
// name sub_1E5DCF687A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF687A0(int a1)
{
  unsigned int v1; // r10d
  unsigned __int64 v2; // r9
  int v3; // r11d
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // r10d
  int v7; // r8d
  unsigned int i; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rax
  unsigned int v13; // r9d
  __int64 v14; // rcx

  v1 = (631305 * a1 - 261663) >> 21;
  v2 = qword_1E5DD191950[31 - v1];
  v3 = a1 + ((int)(-1741647 * v1) >> 19);
  v4 = ((v2 - (v2 >> 25)) >> (40 - (unsigned __int8)v3)) + 1;
  if ( (unsigned int)(a1 - 2) <= 1 )
    v4 = (v2 - (v2 >> 25)) >> (40 - (unsigned __int8)v3);
  v5 = (unsigned int)((v2 + (v2 >> 24)) >> (40 - (unsigned __int8)v3)) / 0xA;
  if ( 10 * v5 < v4 )
  {
    v13 = ((unsigned int)(v2 >> (39 - (unsigned __int8)v3)) + 1) >> 1;
    if ( a1 == -35 )
    {
      v14 = v13 - 1;
      if ( (v13 & 1) == 0 )
        v14 = v13;
    }
    else
    {
      v14 = v13;
      if ( v13 < v4 )
        v14 = v13 + 1;
    }
    return v14 | ((unsigned __int64)v1 << 32);
  }
  else
  {
    v6 = v1 + 1;
    v7 = 0;
    for ( i = ((-1030792151 * v5) >> 2) | (v5 << 30); i <= 0x28F5C28; i = ((-1030792151 * i) >> 2) | (i << 30) )
    {
      v5 = i;
      v7 += 2;
    }
    v9 = ((-858993459 * v5) >> 1) | (v5 << 31);
    v10 = v7 | 1;
    if ( (unsigned int)v9 > 0x19999999 )
      v10 = v7;
    v11 = (unsigned __int64)(v6 + v10) << 32;
    if ( (unsigned int)v9 > 0x19999999 )
      v9 = v5;
    return v9 | v11;
  }
}

