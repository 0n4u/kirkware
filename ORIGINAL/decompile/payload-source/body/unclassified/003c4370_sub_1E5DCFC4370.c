// RVA 0x3c4370  size 195 B  kind function
// class -
// symbol sub_1E5DCFC4370  category unclassified
// body is Hex-Rays output, unmodified: 003c4370.c
// RVA 0x3C4370  EA 0x1E5DCFC4370  size 195
// name sub_1E5DCFC4370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4370(__int64 a1, int *a2)
{
  unsigned __int8 *v2; // r8
  __int64 result; // rax
  unsigned __int8 *v4; // r11
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // r9
  unsigned __int8 *v12; // r9
  int v13; // eax

  v2 = *(unsigned __int8 **)(a1 + 24);
  result = 0;
  v4 = v2 + 20;
  v6 = v2[15] | ((v2[14] | ((v2[13] | (v2[12] << 8)) << 8)) << 8);
  v7 = v2[19] | ((v2[18] | ((v2[17] | (v2[16] << 8)) << 8)) << 8);
  if ( *a2 == -1 )
    return 0;
  v8 = *a2 + 1;
  v9 = v2[15] | ((v2[14] | ((v2[13] | (v2[12] << 8)) << 8)) << 8);
  if ( v8 >= v6 )
    v9 = v8;
  v10 = v9 - v6;
  v11 = 2 * (v9 - v6) - 1LL;
  if ( v10 < v7 )
  {
    v12 = &v4[v11];
    do
    {
      v13 = v12[1];
      v12 += 2;
      result = *v12 | (unsigned int)(v13 << 8);
      if ( (_DWORD)result )
        break;
      if ( v9 == -1 )
        return 0;
      ++v9;
      ++v10;
    }
    while ( v10 < v7 );
  }
  *a2 = v9;
  return result;
}

