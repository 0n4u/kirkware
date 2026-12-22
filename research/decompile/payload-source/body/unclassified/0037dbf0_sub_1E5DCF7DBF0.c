// RVA 0x37dbf0  size 247 B  kind function
// class -
// symbol sub_1E5DCF7DBF0  category unclassified
// body is Hex-Rays output, unmodified: 0037dbf0.c
// RVA 0x37DBF0  EA 0x1E5DCF7DBF0  size 247
// name sub_1E5DCF7DBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7DBF0(int *a1)
{
  int v1; // edx
  int v3; // eax
  int v4; // r9d
  int v5; // r8d
  int v6; // ecx
  int v7; // r9d
  int *v8; // rsi
  int i; // ecx
  int v10; // ebx
  int v11; // r10d
  int v12; // r11d
  __int64 result; // rax

  v1 = *a1;
  v3 = a1[1];
  v4 = -*a1;
  if ( v3 <= *a1 )
  {
    if ( v3 >= v4 )
    {
      v5 = 0;
    }
    else
    {
      v5 = -5898240;
      v6 = -v3;
      v3 = v1;
      v1 = v6;
    }
  }
  else if ( v3 <= v4 )
  {
    v5 = -11796480;
    v1 = -*a1;
    if ( v3 > 0 )
      v5 = 11796480;
    v3 = -v3;
  }
  else
  {
    v1 = a1[1];
    v5 = 5898240;
    v3 = -*a1;
  }
  v7 = 1;
  v8 = (int *)&unk_1E5DD192790;
  for ( i = 1; i < 23; ++i )
  {
    v10 = *v8;
    v11 = (v7 + v3) >> i;
    v12 = (v7 + v1) >> i;
    ++v8;
    if ( v3 <= 0 )
    {
      v3 += v12;
      v1 -= v11;
      v5 -= v10;
    }
    else
    {
      v3 -= v12;
      v1 += v11;
      v5 += v10;
    }
    v7 *= 2;
  }
  *a1 = v1;
  if ( v5 < 0 )
    result = -((8 - v5) & 0xFFFFFFF0);
  else
    result = (v5 + 8) & 0xFFFFFFF0;
  a1[1] = result;
  return result;
}

