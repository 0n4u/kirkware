// RVA 0x365f20  size 1039 B  kind function
// class -
// symbol sub_1E5DCF65F20  category unclassified
// body is Hex-Rays output, unmodified: 00365f20.c
// RVA 0x365F20  EA 0x1E5DCF65F20  size 1039
// name sub_1E5DCF65F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF65F20(__int64 *a1, __m128i *a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r12
  unsigned __int8 *v5; // rdi
  unsigned __int64 v6; // r15
  int v7; // ecx
  unsigned __int8 v8; // r8
  unsigned int v9; // r14d
  unsigned __int64 v10; // rax
  __int64 v11; // r9
  unsigned __int8 v12; // dl
  int v13; // esi
  int v14; // esi
  unsigned int v15; // r14d
  int v16; // edx
  unsigned int v17; // esi
  bool v18; // cf
  unsigned int v19; // r14d
  int v20; // eax
  int v21; // r14d
  int v22; // r14d
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v26; // rax
  signed __int64 v27; // r12
  unsigned __int8 *v28; // r14
  int v29; // ecx
  unsigned __int8 v30; // r8
  unsigned int v31; // r15d
  unsigned __int64 v32; // rax
  __int64 v33; // r9
  unsigned __int8 v34; // dl
  int v35; // esi
  int v36; // esi
  unsigned int v37; // r15d
  int v38; // edx
  unsigned int v39; // r15d
  int v40; // eax
  int v41; // r15d
  int v42; // r15d
  __int64 v43; // r13
  __int64 v44; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // xmm1_8
  __m128i v49; // [rsp+20h] [rbp-49h]
  __int64 v50; // [rsp+30h] [rbp-39h]
  __int64 v51; // [rsp+38h] [rbp-31h]
  int v52; // [rsp+40h] [rbp-29h]
  int v53; // [rsp+44h] [rbp-25h]
  int v54; // [rsp+48h] [rbp-21h]
  __int64 v55; // [rsp+50h] [rbp-19h]
  __m128i si128; // [rsp+58h] [rbp-11h]
  int v57; // [rsp+68h] [rbp-1h]
  __m128i v58; // [rsp+70h] [rbp+7h]
  int v59; // [rsp+80h] [rbp+17h]
  __int64 v60; // [rsp+88h] [rbp+1Fh]
  int v61; // [rsp+90h] [rbp+27h] BYREF
  __int16 v62; // [rsp+94h] [rbp+2Bh]
  char v63; // [rsp+96h] [rbp+2Dh]

  result = *a1;
  v3 = a1[1];
  v55 = result;
  v5 = (unsigned __int8 *)result;
  if ( v3 >= 4 )
  {
    v6 = result + v3 - 3;
    if ( result < v6 )
    {
      do
      {
        v7 = *v5;
        v8 = v5[1];
        v9 = v5[3];
        v10 = (unsigned __int64)*v5 >> 3;
        v52 = 128;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192610);
        v59 = 0;
        v11 = byte_1E5DD1915E0[v10];
        v12 = v5[2];
        v57 = 7;
        v13 = v7 & si128.m128i_i32[v11];
        LODWORD(v50) = 0;
        v51 = 0x400000;
        v53 = 2048;
        v14 = v12 & 0x3F | ((v8 & 0x3F | (v13 << 6)) << 6);
        v54 = 0x10000;
        LODWORD(v10) = v9 & 0x3F;
        v15 = v12 & 0xC0 | (v9 >> 2);
        v16 = 0;
        v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192600);
        v17 = ((unsigned int)v10 | (v14 << 6)) >> v58.m128i_i32[v11];
        v18 = v17 < *((_DWORD *)&v51 + v11);
        v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1925F0);
        v19 = (v18 ? 0x40 : 0) | ((v8 & 0xC0 | (v15 >> 2)) >> 2);
        if ( (v17 & 0xFFFFF800) == 0xD800 )
          v16 = 128;
        v20 = 0;
        v21 = v16 | v19;
        if ( v17 > 0x10FFFF )
          v20 = 256;
        v22 = ((v20 | v21) ^ 0x2A) >> v49.m128i_i32[v11];
        v23 = ((_BYTE)v11 == 0) + v11;
        v24 = v23;
        if ( v22 )
          v24 = 1;
        v60 = v24;
        if ( v22 )
          v17 = -1;
        if ( v17 < 0x20 || v17 == 127 || v17 == 34 || v17 == 92 || !(unsigned __int8)sub_1E5DCF73230(v17) )
        {
          v26 = v60;
          goto LABEL_52;
        }
        result = 1;
        if ( !v22 )
          result = v23;
        v5 += result;
        if ( !v5 )
          return result;
      }
      while ( (unsigned __int64)v5 < v6 );
      result = v55;
    }
  }
  v27 = result + v3 - (_QWORD)v5;
  if ( v27 )
  {
    v61 = 0;
    v62 = 0;
    v63 = 0;
    if ( v5 != &v5[v27] )
      memmove(&v61, v5, v27);
    v28 = (unsigned __int8 *)&v61;
    while ( 1 )
    {
      v29 = *v28;
      v30 = v28[1];
      v31 = v28[3];
      v32 = (unsigned __int64)*v28 >> 3;
      v52 = 128;
      v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192610);
      v59 = 0;
      v33 = byte_1E5DD1915E0[v32];
      v34 = v28[2];
      LODWORD(v50) = 7;
      v35 = v29 & v49.m128i_i32[v33];
      v57 = 0;
      v51 = 0x400000;
      v53 = 2048;
      v36 = v34 & 0x3F | ((v30 & 0x3F | (v35 << 6)) << 6);
      v54 = 0x10000;
      LODWORD(v32) = v31 & 0x3F;
      v37 = v34 & 0xC0 | (v31 >> 2);
      v38 = 0;
      v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192600);
      v17 = ((unsigned int)v32 | (v36 << 6)) >> v58.m128i_i32[v33];
      v18 = v17 < *((_DWORD *)&v51 + v33);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1925F0);
      v39 = (v18 ? 0x40 : 0) | ((v30 & 0xC0 | (v37 >> 2)) >> 2);
      if ( (v17 & 0xFFFFF800) == 0xD800 )
        v38 = 128;
      v40 = 0;
      v41 = v38 | v39;
      if ( v17 > 0x10FFFF )
        v40 = 256;
      v42 = ((v40 | v41) ^ 0x2A) >> si128.m128i_i32[v33];
      v43 = ((_BYTE)v33 == 0) + v33;
      v44 = v43;
      if ( v42 )
        v44 = 1;
      v55 = v44;
      if ( v42 )
        v17 = -1;
      if ( v17 < 0x20 || v17 == 127 || v17 == 34 || v17 == 92 || !(unsigned __int8)sub_1E5DCF73230(v17) )
        break;
      v46 = 1;
      if ( !v42 )
        v46 = v43;
      result = (__int64)&v28[v46];
      if ( result )
      {
        v47 = result - (_QWORD)v28;
        v28 = (unsigned __int8 *)result;
        v5 += v47;
        result -= (__int64)&v61;
        if ( result < v27 )
          continue;
      }
      return result;
    }
    v26 = v55;
LABEL_52:
    result = (__int64)&v5[v26];
    v49.m128i_i64[0] = (__int64)v5;
    v49.m128i_i64[1] = result;
    LODWORD(v50) = v17;
    v48 = v50;
    *a2 = v49;
    a2[1].m128i_i64[0] = v48;
  }
  return result;
}

