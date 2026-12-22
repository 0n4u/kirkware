// RVA 0x36c2e0  size 856 B  kind function
// class -
// symbol sub_1E5DCF6C2E0  category unclassified
// body is Hex-Rays output, unmodified: 0036c2e0.c
// RVA 0x36C2E0  EA 0x1E5DCF6C2E0  size 856
// name sub_1E5DCF6C2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6C2E0(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned int *a4)
{
  int v4; // r10d
  unsigned __int64 v5; // rsi
  unsigned int v6; // edi
  unsigned int v9; // eax
  int v10; // eax
  __m128d v11; // xmm1
  int v12; // eax
  _QWORD *result; // rax
  int v14; // ecx
  signed int v15; // r8d
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // eax
  int v19; // r11d
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // r12d
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  unsigned int i; // esi
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r9
  double v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v32; // [rsp+38h] [rbp-40h]
  double v33; // [rsp+40h] [rbp-38h]
  unsigned __int64 v34; // [rsp+48h] [rbp-30h]
  __int64 v35; // [rsp+90h] [rbp+18h]

  v4 = (int)a4;
  v5 = HIDWORD(a3);
  v6 = a3;
  switch ( *((_BYTE *)a4 + 8) )
  {
    case 4:
      if ( (*((_BYTE *)a4 + 10) & 1) != 0 )
      {
        v9 = ((*((char *)a4 + 9) >> 31) & 0xFFFFFFE0) + 120;
        if ( HIDWORD(a3) )
          v10 = (v9 << 16) | 0x3000;
        else
          v10 = (v9 << 8) | 0x30;
        LODWORD(v5) = (v10 | HIDWORD(a3)) + 0x2000000;
      }
      v11 = *(__m128d *)a4;
      LODWORD(v31) = a3;
      _BitScanReverse((unsigned int *)&v12, a3 | 1);
      v32 = *(_QWORD *)&v11.m128d_f64[0];
      v33 = _mm_unpackhi_pd(v11, v11).m128d_f64[0];
      HIDWORD(v31) = v12 / 4 + 1;
      sub_1E5DCF6C880((_DWORD)a1, a2, HIDWORD(v31), v5, (__int64)a4, (__int64)&v31);
      result = a1;
      break;
    case 5:
      _BitScanReverse((unsigned int *)&v14, a3 | 1);
      v15 = ((unsigned __int64)(1431655766LL * v14) >> 32)
          + ((unsigned int)((unsigned __int64)(1431655766LL * v14) >> 32) >> 31)
          + 1;
      if ( (*((_BYTE *)a4 + 10) & 1) != 0 && (int)a4[1] <= v15 && v6 )
      {
        v16 = 12288;
        if ( !(_DWORD)v5 )
          v16 = 48;
        LODWORD(v5) = (v16 | v5) + 0x1000000;
      }
      sub_1E5DCF6CAF0((_DWORD)a1, a2, v15, v5, (__int64)a4, __SPAIR64__(v15, v6));
      result = a1;
      break;
    case 6:
      if ( (*((_BYTE *)a4 + 10) & 1) != 0 )
      {
        v17 = ((*((char *)a4 + 9) >> 31) & 0xFFFFFFE0) + 98;
        if ( HIDWORD(a3) )
          v18 = (v17 << 16) | 0x3000;
        else
          v18 = (v17 << 8) | 0x30;
        LODWORD(v5) = (v18 | HIDWORD(a3)) + 0x2000000;
      }
      _BitScanReverse((unsigned int *)&a3, a3 | 1);
      LODWORD(v35) = v6;
      HIDWORD(v35) = a3 + 1;
      sub_1E5DCF6C640((_DWORD)a1, a2, a3 + 1, v5, (__int64)a4, v35);
      result = a1;
      break;
    case 7:
      sub_1E5DCF6B6B0((__int64)a1, a2, a3, (__int64)a4);
      result = a1;
      break;
    default:
      v19 = a4[1];
      v20 = *a4;
      _BitScanReverse(&v21, a3 | 1);
      v22 = 0;
      v23 = BYTE3(v5);
      v24 = ((unsigned __int64)v6 + qword_1E5DD1917E0[v21]) >> 32;
      v25 = BYTE3(v5) + (unsigned int)v24;
      if ( (unsigned int)v20 | (v19 + 1) )
      {
        if ( (*((_BYTE *)a4 + 9) & 0xF) == 4 )
        {
          v29 = *a4;
          *(_QWORD *)&v30 = v20 - v25;
          if ( v29 <= v25 )
          {
            v30 = 0.0;
            v29 = v23 + (unsigned int)v24;
          }
        }
        else
        {
          v30 = 0.0;
          v29 = v23 + (unsigned int)v24;
          if ( v19 > (int)v24 )
          {
            v29 = v19 + v23;
            *(_QWORD *)&v30 = (unsigned int)(v19 - v24);
          }
        }
        v33 = v30;
        LODWORD(v31) = v5;
        v32 = v29;
        v34 = v6 | (v24 << 32);
        sub_1E5DCF6DDC0((_DWORD)a1, a2, v4, v29, v29, (__int64)&v31);
      }
      else
      {
        v26 = *(_QWORD *)(a2 + 8) + v25;
        if ( v26 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(a2 + 24))(a2, v26, 0);
        if ( (_DWORD)v5 )
        {
          for ( i = v5 & 0xFFFFFF; i; i >>= 8 )
          {
            v28 = *(_QWORD *)(a2 + 8) + 1LL;
            if ( v28 > *(_QWORD *)(a2 + 16) )
              (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(a2 + 24))(a2, v28, v22);
            *(_BYTE *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)a2) = i;
            ++*(_QWORD *)(a2 + 8);
          }
        }
        *a1 = sub_1E5DCF66330(&v31, a2, v6, v24)[1];
      }
      result = a1;
      break;
  }
  return result;
}

