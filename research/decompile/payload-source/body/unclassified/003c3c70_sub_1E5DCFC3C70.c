// RVA 0x3c3c70  size 704 B  kind function
// class -
// symbol sub_1E5DCFC3C70  category unclassified
// body is Hex-Rays output, unmodified: 003c3c70.c
// RVA 0x3C3C70  EA 0x1E5DCFC3C70  size 704
// name sub_1E5DCFC3C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3C70(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v3; // edx
  unsigned __int8 *v4; // r8
  unsigned int v5; // r13d
  unsigned int v6; // edi
  unsigned int i; // r12d
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edi

  if ( (unsigned __int64)(a1 + 8208) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v3 = a1[7] | ((a1[6] | ((a1[5] | (a1[4] << 8)) << 8)) << 8);
  if ( v3 > (unsigned int)*(_QWORD *)(a2 + 264) - (unsigned int)a1 || v3 < 0x2010 )
    sub_1E5DCF7DCF0(a2, 8);
  v4 = a1 + 8208;
  v5 = a1[8207] | ((a1[8206] | ((a1[8205] | (a1[8204] << 8)) << 8)) << 8);
  if ( v5 > ((unsigned int)*(_QWORD *)(a2 + 264) - ((_DWORD)a1 + 8208)) / 0xC )
    sub_1E5DCF7DCF0(a2, 8);
  v6 = 0;
  for ( i = 0; i < v5; v6 = v9 )
  {
    v8 = v4[3] | ((v4[2] | ((v4[1] | (*v4 << 8)) << 8)) << 8);
    v9 = v4[7] | ((v4[6] | ((v4[5] | (v4[4] << 8)) << 8)) << 8);
    if ( v8 > v9 )
      sub_1E5DCF7DCF0(a2, 8);
    if ( i && v8 <= v6 )
      sub_1E5DCF7DCF0(a2, 8);
    if ( *(int *)(a2 + 272) >= 1 )
    {
      v10 = *(_DWORD *)(a2 + 288);
      v11 = v9 - v8;
      if ( v9 - v8 > v10 || (v4[11] | ((v4[10] | (((v4[8] << 8) | (unsigned int)v4[9]) << 8)) << 8)) >= v10 - v11 )
        sub_1E5DCF7DCF0(a2, 16);
      v12 = v11 + 1;
      if ( (v8 & 0xFFFF0000) != 0 )
      {
        for ( ; v12; --v12 )
        {
          if ( ((unsigned __int8)(128 >> (BYTE2(v8) & 7)) & a1[((unsigned __int64)HIWORD(v8) >> 3) + 12]) == 0 )
            sub_1E5DCF7DCF0(a2, 8);
          if ( ((unsigned __int8)(128 >> (v8 & 7)) & a1[((unsigned __int64)(unsigned __int16)v8 >> 3) + 12]) == 0 )
            sub_1E5DCF7DCF0(a2, 8);
          ++v8;
        }
      }
      else
      {
        if ( (v9 & 0xFFFF0000) != 0 )
          sub_1E5DCF7DCF0(a2, 8);
        for ( ; v12; --v12 )
        {
          if ( ((unsigned __int8)(128 >> (v8 & 7)) & a1[((unsigned __int64)(unsigned __int16)v8 >> 3) + 12]) != 0 )
            sub_1E5DCF7DCF0(a2, 8);
          ++v8;
        }
      }
    }
    v4 += 12;
    ++i;
  }
  return 0;
}

