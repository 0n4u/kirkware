// RVA 0x3ac280  size 207 B  kind function
// class -
// symbol sub_1E5DCFAC280  category unclassified
// body is Hex-Rays output, unmodified: 003ac280.c
// RVA 0x3AC280  EA 0x1E5DCFAC280  size 207
// name sub_1E5DCFAC280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC280(__int64 a1, int *a2)
{
  unsigned __int16 *v2; // rsi
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  int v5; // r15d
  int v6; // r14d
  unsigned int v7; // r10d
  unsigned int v8; // eax
  unsigned int v9; // edi

  v2 = *(unsigned __int16 **)(a1 + 24);
  v3 = 0;
  v4 = 0;
  v5 = *v2;
  v6 = v2[2];
  v7 = v2[1] - v5 + 1;
  if ( (int)(((unsigned int)(*a2 + 1) >> 8) - v6) >= 0 )
    v3 = ((unsigned int)(*a2 + 1) >> 8) - v6;
  v8 = 0;
  if ( (unsigned __int8)(*(_BYTE *)a2 + 1) - v5 >= 0 )
    v8 = (unsigned __int8)(*(_BYTE *)a2 + 1) - v5;
  v9 = v2[3] - v6 + 1;
  if ( v3 < v9 )
  {
    while ( v8 >= v7 )
    {
LABEL_9:
      ++v3;
      v8 = 0;
      if ( v3 >= v9 )
        goto LABEL_10;
    }
    while ( 1 )
    {
      v4 = *(unsigned __int16 *)(*((_QWORD *)v2 + 2) + 2LL * (v3 * v7 + v8));
      if ( v4 != 0xFFFF )
        break;
      if ( ++v8 >= v7 )
        goto LABEL_9;
    }
  }
LABEL_10:
  *a2 = (v5 + v8) | ((v6 + v3) << 8);
  return v4;
}

