// RVA 0x3cb7e0  size 257 B  kind function
// class -
// symbol sub_1E5DCFCB7E0  category unclassified
// body is Hex-Rays output, unmodified: 003cb7e0.c
// RVA 0x3CB7E0  EA 0x1E5DCFCB7E0  size 257
// name sub_1E5DCFCB7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB7E0(unsigned __int8 *a1, unsigned int a2)
{
  int v2; // r11d
  unsigned int v5; // r9d
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ebx
  char v11; // r10
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // edi
  char v15; // cl
  int v16; // eax

  v2 = 0;
  v5 = 0;
  v6 = 0;
  if ( (a2 & 0xFFFFFFFC) != 0 )
  {
    v7 = (((a2 & 0xFFFFFFFC) - 1) >> 2) + 1;
    v8 = v7;
    v6 = 4 * v7;
    do
    {
      v9 = *a1;
      a1 += 4;
      v5 += *(a1 - 1) | ((*(a1 - 2) | ((*(a1 - 3) | (v9 << 8)) << 8)) << 8);
      --v8;
    }
    while ( v8 );
  }
  v10 = 0;
  v11 = 24;
  if ( v6 >= a2 )
    return v5;
  if ( a2 - v6 < 2 )
    goto LABEL_9;
  v12 = ((a2 - v6 - 2) >> 1) + 1;
  v13 = v12;
  v14 = v6 + 2 * v12;
  do
  {
    v15 = v11 - 8;
    v2 += *a1 << v11;
    v11 -= 16;
    v16 = a1[1];
    a1 += 2;
    v10 += v16 << v15;
    --v13;
  }
  while ( v13 );
  if ( v14 < a2 )
LABEL_9:
    v5 += *a1 << v11;
  return v5 + v10 + v2;
}

