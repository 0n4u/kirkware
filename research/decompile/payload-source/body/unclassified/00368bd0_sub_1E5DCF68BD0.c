// RVA 0x368bd0  size 639 B  kind function
// class -
// symbol sub_1E5DCF68BD0  category unclassified
// body is Hex-Rays output, unmodified: 00368bd0.c
// RVA 0x368BD0  EA 0x1E5DCF68BD0  size 639
// name sub_1E5DCF68BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
unsigned __int64 __fastcall sub_1E5DCF68BD0(double a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax
  int v3; // edx
  int v4; // r8d
  bool v6; // bl
  unsigned int v7; // r13d
  unsigned int v8; // ebp
  unsigned __int64 v9; // r12
  int v10; // edi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  int v13; // r9d
  unsigned __int64 v14; // r10
  unsigned int v15; // r11d
  unsigned int v16; // r11d
  unsigned int v17; // r8d
  bool v18; // cl
  unsigned int i; // eax
  unsigned int v20; // ecx
  int v21; // eax
  __int64 v22; // [rsp+58h] [rbp+10h]

  v1 = _mm_cvtsi128_si32(*(__m128i *)&a1);
  v2 = v1 >> 23;
  v3 = v1 & 0x7FFFFF;
  if ( (_BYTE)v2 )
  {
    v4 = (unsigned __int8)v2 - 150;
    if ( !v3 )
      return sub_1E5DCF687A0(v4);
    v3 |= 0x800000u;
  }
  else
  {
    if ( !v3 )
      return 0;
    v4 = -149;
  }
  v6 = (v3 & 1) == 0;
  v7 = 2 * v3;
  v8 = (315653 * v4) >> 20;
  v9 = qword_1E5DD191A48[1 - v8];
  v10 = v4 + ((int)(1741647 * (1 - v8)) >> 19);
  v11 = v9 >> (63 - ((unsigned __int8)v4 + (unsigned __int8)((int)(1741647 * (1 - v8)) >> 19)));
  v12 = (((unsigned __int64)(((2 * v3) | 1u) << (v4 + ((int)(1741647 * (1 - v8)) >> 19))) << 32) * (unsigned __int128)v9) >> 64;
  v13 = 0;
  v14 = (1374389535 * HIDWORD(v12)) >> 37;
  v15 = HIDWORD(v12) % 0x64;
  if ( HIDWORD(v12) % 0x64 >= (unsigned int)v11 )
  {
    if ( v15 > (unsigned int)v11 )
      goto LABEL_12;
    v18 = 0;
    if ( !(unsigned int)((v9 * (v7 - 1)) >> (32 - (unsigned __int8)v10)) )
      v18 = v6;
    if ( !(((v9 * (v7 - 1)) >> (64 - (unsigned __int8)v10)) & 1 | v18) )
      goto LABEL_12;
  }
  else if ( !v15 && (_DWORD)v12 == 0 && !v6 )
  {
    LODWORD(v14) = v14 - 1;
    v15 = 100;
LABEL_12:
    v16 = v15 - ((unsigned int)v11 >> 1) + 5;
    v17 = ((6554 * v16) >> 16) + 10 * v14;
    if ( (unsigned __int16)(6554 * v16) < 0x199Au )
    {
      if ( (((v9 * v7) >> (64 - (unsigned __int8)v10)) & 1) != ((v16 & 1) == 0)
        || (LOBYTE(v13) = (unsigned int)((v9 * v7) >> (32 - (unsigned __int8)v10)) == 0, (v13 & v17) != 0) )
      {
        --v17;
      }
    }
    return v17 | ((unsigned __int64)v8 << 32);
  }
  for ( i = ((unsigned int)(-1030792151 * v14) >> 2) | ((_DWORD)v14 << 30);
        i <= 0x28F5C28;
        i = ((-1030792151 * i) >> 2) | (i << 30) )
  {
    LODWORD(v14) = i;
    v13 += 2;
  }
  v20 = ((unsigned int)(-858993459 * v14) >> 1) | ((_DWORD)v14 << 31);
  if ( v20 <= 0x19999999 )
    LODWORD(v14) = ((unsigned int)(-858993459 * v14) >> 1) | ((_DWORD)v14 << 31);
  v21 = v13 | 1;
  LODWORD(v22) = v14;
  if ( v20 > 0x19999999 )
    v21 = v13;
  HIDWORD(v22) = v8 + v21 + 1;
  return v22;
}

