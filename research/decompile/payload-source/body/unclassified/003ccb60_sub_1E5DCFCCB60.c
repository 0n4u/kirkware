// RVA 0x3ccb60  size 198 B  kind function
// class -
// symbol sub_1E5DCFCCB60  category unclassified
// body is Hex-Rays output, unmodified: 003ccb60.c
// RVA 0x3CCB60  EA 0x1E5DCFCCB60  size 198
// name sub_1E5DCFCCB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFCCB60(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 i; // rbx
  int v6; // r8d
  unsigned int v7; // r10d
  unsigned int v8; // r9d
  unsigned int v9; // r11d

  v3 = *(_DWORD *)(a2 + 8);
  for ( i = 0; (unsigned int)i < v3; i = (unsigned int)(i + 4) )
  {
    v6 = *(unsigned __int8 *)(i + a3 + 3);
    if ( (_BYTE)v6 )
    {
      v8 = *(unsigned __int8 *)(i + a3);
      v7 = *(unsigned __int8 *)(i + a3 + 1);
      v9 = *(unsigned __int8 *)(i + a3 + 2);
      if ( (_BYTE)v6 != 0xFF )
      {
        v8 = (v8 * v6 + 128 + ((v8 * v6 + 128) >> 8)) >> 8;
        v7 = (v7 * v6 + 128 + ((v7 * v6 + 128) >> 8)) >> 8;
        v9 = (v9 * v6 + 128 + ((v9 * v6 + 128) >> 8)) >> 8;
      }
    }
    else
    {
      LOBYTE(v7) = 0;
      LOBYTE(v8) = 0;
      LOBYTE(v9) = 0;
    }
    *(_BYTE *)(i + a3) = v9;
    *(_BYTE *)(i + a3 + 3) = v6;
    *(_BYTE *)(i + a3 + 2) = v8;
    *(_BYTE *)(i + a3 + 1) = v7;
  }
}

