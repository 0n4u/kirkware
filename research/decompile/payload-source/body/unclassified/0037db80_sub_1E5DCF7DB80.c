// RVA 0x37db80  size 107 B  kind function
// class -
// symbol sub_1E5DCF7DB80  category unclassified
// body is Hex-Rays output, unmodified: 0037db80.c
// RVA 0x37DB80  EA 0x1E5DCF7DB80  size 107
// name sub_1E5DCF7DB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7DB80(_DWORD *a1, int a2)
{
  int v2; // eax
  int v3; // r9d
  int v4; // r8d
  int v6; // ecx
  int v7; // kr00_4
  __int64 result; // rax

  v2 = a1[3];
  v3 = a2;
  v4 = a1[1];
  if ( v2 >= 0 )
  {
    if ( v2 > 0 )
      v4 -= v2;
  }
  else
  {
    if ( v4 >= v2 )
      v2 = a1[1];
    v4 = v2;
  }
  if ( !a2 )
    v3 = 12 * v4 / 10;
  v6 = a1[2];
  v7 = a1[4];
  a1[7] = v3;
  a1[5] = v6 - v7 / 2;
  result = (unsigned int)((v3 - v4) / 2);
  a1[6] = result;
  return result;
}

