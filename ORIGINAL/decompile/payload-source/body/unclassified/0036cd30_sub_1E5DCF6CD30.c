// RVA 0x36cd30  size 1404 B  kind function
// class -
// symbol sub_1E5DCF6CD30  category unclassified
// body is Hex-Rays output, unmodified: 0036cd30.c
// RVA 0x36CD30  EA 0x1E5DCF6CD30  size 1404
// name sub_1E5DCF6CD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6CD30(_QWORD *a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rax
  unsigned __int64 v6; // r14
  unsigned int v8; // edi
  unsigned __int64 v10; // r9
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  signed int v15; // esi
  __int128 v16; // xmm0
  signed int v17; // r11d
  unsigned __int64 v18; // rcx
  unsigned int v19; // r15d
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned int i; // edi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rax
  signed int v28; // esi
  int v29; // ecx
  signed int v30; // r11d
  __int64 v31; // rcx
  unsigned int v32; // r15d
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned int j; // edi
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r9
  __int64 v38; // rcx
  unsigned int v39; // eax
  int v40; // eax
  __int64 v41; // r8
  unsigned __int64 v42; // rax
  signed int v43; // esi
  signed int v44; // r11d
  __int64 v45; // rcx
  unsigned int v46; // r15d
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdx
  unsigned int k; // edi
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // r9
  __int64 v52; // rcx
  signed int v53; // r11d
  unsigned __int64 v54; // rax
  unsigned int v55; // r15d
  int v56; // esi
  __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  unsigned int m; // edi
  unsigned __int64 v60; // r9
  __int64 v61; // rcx
  __int128 v63; // [rsp+30h] [rbp-41h] BYREF
  __m256i v64; // [rsp+40h] [rbp-31h] BYREF
  signed int v65; // [rsp+60h] [rbp-11h]
  int v66; // [rsp+64h] [rbp-Dh]
  unsigned int v67; // [rsp+68h] [rbp-9h] BYREF
  unsigned __int64 v68; // [rsp+70h] [rbp-1h]
  unsigned __int64 v69; // [rsp+78h] [rbp+7h]
  __m256i v70; // [rsp+80h] [rbp+Fh]
  __int64 v71; // [rsp+E0h] [rbp+6Fh] BYREF

  v4 = *((unsigned __int8 *)a4 + 8);
  v6 = *(_QWORD *)a3;
  v8 = *(_DWORD *)(a3 + 8);
  v10 = 0x1E5DCC00000uLL;
  switch ( v4 )
  {
    case 4LL:
      if ( (*((_BYTE *)a4 + 10) & 1) != 0 )
      {
        v11 = ((*((char *)a4 + 9) >> 31) & 0xFFFFFFE0) + 120;
        if ( v8 )
          v12 = (v11 << 16) | 0x3000;
        else
          v12 = (v11 << 8) | 0x30;
        v8 = (v12 | v8) + 0x2000000;
      }
      v13 = 0;
      v14 = v6;
      v15 = 0;
      do
      {
        ++v15;
        v14 >>= 4;
      }
      while ( v14 );
      v16 = *(_OWORD *)a4;
      v17 = a4[1];
      v18 = *a4;
      v19 = HIBYTE(v8);
      v64.m256i_i64[0] = v6;
      v64.m256i_i32[2] = v15;
      v63 = v16;
      v20 = v15 + HIBYTE(v8);
      *(_OWORD *)((char *)&v64.m256i_u64[1] + 4) = v16;
      if ( (unsigned int)v18 | (v17 + 1) )
      {
        if ( (*((_BYTE *)a4 + 9) & 0xF) == 4 )
        {
          v24 = v18;
          v25 = v18 - v20;
          if ( v24 <= v20 )
          {
            v25 = 0;
            v24 = v15 + v19;
          }
        }
        else
        {
          v25 = 0;
          v24 = v15 + v19;
          if ( v17 > v15 )
          {
            v24 = v19 + v17;
            v25 = (unsigned int)(v17 - v15);
          }
        }
        v69 = v25;
        v67 = v8;
        v68 = v24;
        v70 = v64;
        sub_1E5DCF6DC40((_DWORD)a1, a2, (_DWORD)a4, v24, v24, (__int64)&v67);
      }
      else
      {
        v21 = *(_QWORD *)(a2 + 8) + v20;
        if ( v21 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned __int64))(a2 + 24))(
            a2,
            v21,
            0,
            0x1E5DCC00000uLL);
        if ( v8 )
        {
          for ( i = v8 & 0xFFFFFF; i; i >>= 8 )
          {
            v23 = *(_QWORD *)(a2 + 8) + 1LL;
            if ( v23 > *(_QWORD *)(a2 + 16) )
              (*(void (__fastcall **)(__int64, unsigned __int64, __int64, unsigned __int64))(a2 + 24))(
                a2,
                v23,
                v13,
                v10);
            *(_BYTE *)(*(_QWORD *)a2 + (*(_QWORD *)(a2 + 8))++) = i;
          }
        }
        sub_1E5DCF67010(&v71, a2, v6, v15, BYTE9(v63) >> 7);
        *a1 = v71;
      }
      break;
    case 5LL:
      v26 = 0;
      v27 = v6;
      v28 = 0;
      do
      {
        ++v28;
        v27 >>= 3;
      }
      while ( v27 );
      if ( (*((_BYTE *)a4 + 10) & 1) != 0 && (int)a4[1] <= v28 && v6 )
      {
        v29 = 12288;
        if ( !v8 )
          v29 = 48;
        v8 = (v29 | v8) + 0x1000000;
      }
      v30 = a4[1];
      v31 = *a4;
      v32 = HIBYTE(v8);
      v33 = HIBYTE(v8) + v28;
      if ( (unsigned int)v31 | (v30 + 1) )
      {
        if ( (*((_BYTE *)a4 + 9) & 0xF) == 4 )
        {
          v37 = *a4;
          v38 = v31 - v33;
          if ( v37 <= v33 )
          {
            v38 = 0;
            v37 = v32 + v28;
          }
        }
        else
        {
          v38 = 0;
          v37 = v32 + v28;
          if ( v30 > v28 )
          {
            v37 = v32 + v30;
            v38 = (unsigned int)(v30 - v28);
          }
        }
        v66 = HIDWORD(v63);
        v64.m256i_i64[2] = v38;
        v64.m256i_i32[0] = v8;
        v64.m256i_i64[1] = v37;
        v64.m256i_i64[3] = v6;
        v65 = v28;
        sub_1E5DCF6E210((_DWORD)a1, a2, (_DWORD)a4, v37, v37, (__int64)&v64);
      }
      else
      {
        v34 = *(_QWORD *)(a2 + 8) + v33;
        if ( v34 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned __int64))(a2 + 24))(
            a2,
            v34,
            0,
            0x1E5DCC00000uLL);
        if ( v8 )
        {
          for ( j = v8 & 0xFFFFFF; j; j >>= 8 )
          {
            v36 = *(_QWORD *)(a2 + 8) + 1LL;
            if ( v36 > *(_QWORD *)(a2 + 16) )
              (*(void (__fastcall **)(__int64, unsigned __int64, __int64, unsigned __int64))(a2 + 24))(
                a2,
                v36,
                v26,
                v10);
            *(_BYTE *)(*(_QWORD *)a2 + (*(_QWORD *)(a2 + 8))++) = j;
          }
        }
        sub_1E5DCF66F10(&v71, a2, v6, v28);
        *a1 = v71;
      }
      break;
    case 6LL:
      if ( (*((_BYTE *)a4 + 10) & 1) != 0 )
      {
        v39 = ((*((char *)a4 + 9) >> 31) & 0xFFFFFFE0) + 98;
        if ( v8 )
          v40 = (v39 << 16) | 0x3000;
        else
          v40 = (v39 << 8) | 0x30;
        v8 = (v40 | v8) + 0x2000000;
      }
      v41 = 0;
      v42 = v6;
      v43 = 0;
      do
      {
        ++v43;
        v42 >>= 1;
      }
      while ( v42 );
      v44 = a4[1];
      v45 = *a4;
      v46 = HIBYTE(v8);
      v47 = v43 + HIBYTE(v8);
      if ( (unsigned int)v45 | (v44 + 1) )
      {
        if ( (*((_BYTE *)a4 + 9) & 0xF) == 4 )
        {
          v51 = *a4;
          v52 = v45 - v47;
          if ( v51 <= v47 )
          {
            v52 = 0;
            v51 = v43 + v46;
          }
        }
        else
        {
          v52 = 0;
          v51 = v43 + v46;
          if ( v44 > v43 )
          {
            v51 = v44 + v46;
            v52 = (unsigned int)(v44 - v43);
          }
        }
        v66 = HIDWORD(v63);
        v64.m256i_i64[2] = v52;
        v64.m256i_i32[0] = v8;
        v64.m256i_i64[1] = v51;
        v64.m256i_i64[3] = v6;
        v65 = v43;
        sub_1E5DCF6DF30((_DWORD)a1, a2, (_DWORD)a4, v51, v51, (__int64)&v64);
      }
      else
      {
        v48 = *(_QWORD *)(a2 + 8) + v47;
        if ( v48 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned __int64))(a2 + 24))(
            a2,
            v48,
            0,
            0x1E5DCC00000uLL);
        if ( v8 )
        {
          for ( k = v8 & 0xFFFFFF; k; k >>= 8 )
          {
            v50 = *(_QWORD *)(a2 + 8) + 1LL;
            if ( v50 > *(_QWORD *)(a2 + 16) )
              (*(void (__fastcall **)(__int64, unsigned __int64, __int64, unsigned __int64))(a2 + 24))(
                a2,
                v50,
                v41,
                v10);
            *(_BYTE *)(*(_QWORD *)a2 + (*(_QWORD *)(a2 + 8))++) = k;
          }
        }
        sub_1E5DCF66E10(&v71, a2, v6, v43);
        *a1 = v71;
      }
      break;
    case 7LL:
      sub_1E5DCF6B6B0((__int64)a1, a2, v6, (__int64)a4);
      break;
    default:
      v53 = a4[1];
      _BitScanReverse64(&v54, v6 | 1);
      v55 = HIBYTE(v8);
      v56 = byte_1E5DD1916F0[(int)v54] - (v6 < qword_1E5DD191730[byte_1E5DD1916F0[(int)v54]]);
      v57 = *a4;
      v58 = HIBYTE(v8) + v56;
      if ( (unsigned int)v57 | (v53 + 1) )
      {
        if ( (*((_BYTE *)a4 + 9) & 0xF) == 4 )
        {
          v60 = *a4;
          v61 = v57 - v58;
          if ( v60 <= v58 )
          {
            v61 = 0;
            v60 = v55 + v56;
          }
        }
        else
        {
          v61 = 0;
          v60 = v55 + v56;
          if ( v53 > v56 )
          {
            v60 = v53 + v55;
            v61 = (unsigned int)(v53 - v56);
          }
        }
        v66 = HIDWORD(v63);
        v64.m256i_i64[2] = v61;
        v64.m256i_i32[0] = v8;
        v64.m256i_i64[1] = v60;
        v64.m256i_i64[3] = v6;
        v65 = v56;
        sub_1E5DCF6E0A0((_DWORD)a1, a2, (_DWORD)a4, v60, v60, (__int64)&v64);
      }
      else
      {
        if ( *(_QWORD *)(a2 + 8) + v58 > *(_QWORD *)(a2 + 16) )
          (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
        if ( v8 )
        {
          for ( m = v8 & 0xFFFFFF; m; m >>= 8 )
          {
            if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
              (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
            *(_BYTE *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)a2) = m;
            ++*(_QWORD *)(a2 + 8);
          }
        }
        *a1 = sub_1E5DCF66400((__int64 *)&v63, a2, v6, v56)[1];
      }
      break;
  }
  return a1;
}

