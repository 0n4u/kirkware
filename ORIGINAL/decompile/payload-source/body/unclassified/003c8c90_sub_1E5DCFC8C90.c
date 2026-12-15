// RVA 0x3c8c90  size 381 B  kind function
// class -
// symbol sub_1E5DCFC8C90  category unclassified
// body is Hex-Rays output, unmodified: 003c8c90.c
// RVA 0x3C8C90  EA 0x1E5DCFC8C90  size 381
// name sub_1E5DCFC8C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFC8C90(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // r10
  int v6; // r11d
  __int64 v7; // r9
  unsigned int v8; // edx
  unsigned int v9; // eax
  char v10; // si
  unsigned __int8 *v11; // r8
  unsigned int v12; // edx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 *v16; // rdx
  unsigned __int8 *v17; // rsi
  int v19; // [rsp+40h] [rbp+8h] BYREF
  __int16 v20; // [rsp+44h] [rbp+Ch]

  v3 = *(_QWORD *)(a1 + 1256);
  v6 = a1;
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 128);
    if ( v7 )
    {
      if ( a3 )
      {
        v8 = *a3;
        v9 = a3[1];
        if ( v9 < *a3 )
        {
          v10 = *((_BYTE *)a3 + 16);
          v11 = *((unsigned __int8 **)a3 + 1);
          if ( (unsigned __int64)v11 >= *(_QWORD *)(v3 + 64) )
          {
            v12 = v8 - v9;
            v13 = 6 * v12 - 6;
            v14 = 10 * v12 - 10;
            if ( !v10 )
              v14 = v13;
            v15 = 10;
            v16 = &v11[v14];
            if ( !v10 )
              v15 = 6;
            if ( (unsigned __int64)v16 <= v7 + (unsigned __int64)*(unsigned int *)(v3 + 136) - v15 )
            {
              v17 = v11 + 6;
              *(_DWORD *)a2 = 4 * (v11[1] | (__int16)(*v11 << 8));
              *(_WORD *)(a2 + 4) = _byteswap_ushort(*((_WORD *)v11 + 1));
              *(_WORD *)(a2 + 6) = _byteswap_ushort(*((_WORD *)v11 + 2));
              if ( !*((_BYTE *)a3 + 16) )
              {
LABEL_14:
                ++a3[1];
                *((_QWORD *)a3 + 1) = v17;
                return 1;
              }
              v17 = v11 + 10;
              if ( (unsigned __int8)sub_1E5DCFCBF70(
                                      v6,
                                      v3,
                                      v11[9] | ((v11[8] | ((v11[7] | (v11[6] << 8)) << 8)) << 8),
                                      2,
                                      (__int64)&v19) )
              {
                *(_DWORD *)a2 += 4 * v19;
                *(_WORD *)(a2 + 6) += v20;
                goto LABEL_14;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

