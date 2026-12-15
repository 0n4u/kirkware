// RVA 0x3c4040  size 328 B  kind function
// class -
// symbol sub_1E5DCFC4040  category unclassified
// body is Hex-Rays output, unmodified: 003c4040.c
// RVA 0x3C4040  EA 0x1E5DCFC4040  size 328
// name sub_1E5DCFC4040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4040(__int64 *a1, unsigned int *a2)
{
  unsigned int v2; // esi
  unsigned __int8 *v3; // rbp
  unsigned int v5; // r9d
  int v6; // edi
  unsigned int v8; // eax
  __int64 v9; // r14
  unsigned __int8 *v10; // rdx
  unsigned int v11; // r8d
  int v12; // r10d
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // r11d
  unsigned int v17; // ebx
  unsigned int v18; // r10d

  v2 = 0;
  v3 = (unsigned __int8 *)(a1[3] + 8208);
  v5 = 0;
  v6 = *(unsigned __int8 *)(a1[3] + 8207)
     | ((*(unsigned __int8 *)(a1[3] + 8206)
       | ((*(unsigned __int8 *)(a1[3] + 8205) | (*(unsigned __int8 *)(a1[3] + 8204) << 8)) << 8)) << 8);
  if ( *a2 == -1 )
    return 0;
  v8 = *a2 + 1;
  if ( v6 )
  {
    v9 = *a1;
    do
    {
      v10 = v3 + 8;
      v11 = v8;
      v12 = v3[9];
      v13 = v3[4] << 8;
      v14 = v3[3];
      v15 = (v3[2] | (((*v3 << 8) | v3[1]) << 8)) << 8;
      v3 += 12;
      v8 = v14 | v15;
      v16 = v8;
      v17 = *(v10 - 1) | ((*(v10 - 2) | ((*(v10 - 3) | v13) << 8)) << 8);
      v18 = *(v3 - 1) | ((*(v3 - 2) | (((*v10 << 8) | v12) << 8)) << 8);
      if ( v11 >= v8 )
        v8 = v11;
      if ( v8 <= v17 )
      {
        while ( v18 <= v16 - v8 - 1 )
        {
          v5 = v8 + v18 - v16;
          if ( v5 )
          {
            if ( v5 >= *(_DWORD *)(v9 + 16) )
            {
              v5 = 0;
              break;
            }
            v2 = v8;
            goto LABEL_18;
          }
          if ( v8 == -1 )
            goto LABEL_18;
          if ( ++v8 > v17 )
            break;
        }
      }
      --v6;
    }
    while ( v6 );
  }
LABEL_18:
  *a2 = v2;
  return v5;
}

