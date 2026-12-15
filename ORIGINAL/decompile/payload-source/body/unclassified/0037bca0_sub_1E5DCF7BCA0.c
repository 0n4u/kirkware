// RVA 0x37bca0  size 184 B  kind function
// class -
// symbol sub_1E5DCF7BCA0  category unclassified
// body is Hex-Rays output, unmodified: 0037bca0.c
// RVA 0x37BCA0  EA 0x1E5DCF7BCA0  size 184
// name sub_1E5DCF7BCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF7BCA0(int a1, int a2, int a3, int a4)
{
  int v4; // r11d
  int v5; // r10d
  int v6; // ebx
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  int v14; // edx

  v4 = a1 + a3;
  v5 = -a1;
  v6 = a2 + a4;
  if ( a1 > 0 )
    v5 = a1;
  v7 = -a2;
  if ( a2 > 0 )
    v7 = a2;
  if ( v5 <= v7 )
    v8 = v7 + ((3 * v5) >> 3);
  else
    v8 = v5 + ((3 * v7) >> 3);
  v9 = -a3;
  if ( a3 > 0 )
    v9 = a3;
  v10 = -a4;
  if ( a4 > 0 )
    v10 = a4;
  if ( v9 <= v10 )
    v11 = v10 + ((3 * v9) >> 3);
  else
    v11 = v9 + ((3 * v10) >> 3);
  v12 = -v4;
  if ( v4 > 0 )
    v12 = v4;
  v13 = -v6;
  if ( v6 > 0 )
    v13 = v6;
  if ( v12 <= v13 )
    v14 = v13 + ((3 * v12) >> 3);
  else
    v14 = v12 + ((3 * v13) >> 3);
  return v8 + v11 - v14 < v14 >> 4;
}

