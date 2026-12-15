// RVA 0x38de30  size 100 B  kind function
// class -
// symbol sub_1E5DCF8DE30  category unclassified
// body is Hex-Rays output, unmodified: 0038de30.c
// RVA 0x38DE30  EA 0x1E5DCF8DE30  size 100
// name sub_1E5DCF8DE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8DE30(int a1, int a2)
{
  int v4; // r10d
  int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 result; // rax

  v4 = -a1;
  if ( a1 > 0 )
    v4 = a1;
  v5 = -a2;
  if ( a2 > 0 )
    v5 = a2;
  v6 = v5 * HIWORD(v4);
  v7 = v6 << 16;
  v8 = HIWORD(v6);
  v7 += 0x2000;
  v9 = v7 + v5 * (unsigned __int16)v4;
  v10 = v8 + 1;
  if ( v9 >= v7 )
    v10 = v8;
  result = (v9 >> 14) | (v10 << 18);
  if ( (a2 ^ a1) < 0 )
    return (unsigned int)-(int)result;
  return result;
}

