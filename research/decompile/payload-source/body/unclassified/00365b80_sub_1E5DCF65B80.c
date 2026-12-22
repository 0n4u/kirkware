// RVA 0x365b80  size 923 B  kind function
// class -
// symbol sub_1E5DCF65B80  category unclassified
// body is Hex-Rays output, unmodified: 00365b80.c
// RVA 0x365B80  EA 0x1E5DCF65B80  size 923
// name sub_1E5DCF65B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF65B80(unsigned __int8 **a1, __m128i *a2)
{
  __m128i v2; // xmm6
  unsigned __int64 v3; // r15
  unsigned __int8 *v4; // r12
  unsigned __int8 *v5; // rbx
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned __int8 v9; // r8
  unsigned int v10; // edi
  __int64 v11; // r10
  unsigned __int8 v12; // dl
  int v13; // r9d
  __int32 v14; // ecx
  unsigned int v15; // r9d
  unsigned int v16; // edi
  int v17; // edx
  bool v18; // cf
  int v19; // edi
  int v20; // eax
  int v21; // edi
  int v22; // edi
  __int64 result; // rax
  signed __int64 v24; // r15
  unsigned __int8 *v25; // rdi
  int v26; // ecx
  unsigned __int8 v27; // r8
  unsigned int v28; // esi
  unsigned __int64 v29; // rax
  __int64 v30; // r10
  unsigned __int8 v31; // dl
  int v32; // r9d
  __int32 v33; // ecx
  unsigned int v34; // r9d
  unsigned int v35; // esi
  int v36; // edx
  unsigned int v37; // esi
  int v38; // eax
  int v39; // esi
  int v40; // esi
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // [rsp+28h] [rbp-69h]
  int v44; // [rsp+30h] [rbp-61h]
  int v45; // [rsp+34h] [rbp-5Dh]
  int v46; // [rsp+38h] [rbp-59h]
  __m128i v47; // [rsp+40h] [rbp-51h]
  int v48; // [rsp+50h] [rbp-41h]
  __m128i v49; // [rsp+58h] [rbp-39h]
  int v50; // [rsp+68h] [rbp-29h]
  __m128i si128; // [rsp+70h] [rbp-21h]
  int v52; // [rsp+80h] [rbp-11h]
  _QWORD *v53; // [rsp+98h] [rbp+7h]
  int v54; // [rsp+A0h] [rbp+Fh] BYREF
  __int16 v55; // [rsp+A4h] [rbp+13h]
  char v56; // [rsp+A6h] [rbp+15h]

  v2 = *a2;
  v3 = (unsigned __int64)a1[1];
  v4 = *a1;
  v53 = (_QWORD *)a2[1].m128i_i64[0];
  v5 = v4;
  v6 = (_QWORD *)_mm_srli_si128(v2, 8).m128i_u64[0];
  if ( v3 < 4 || (v7 = (unsigned __int64)&v4[v3 - 3], (unsigned __int64)v4 >= v7) )
  {
LABEL_12:
    result = (__int64)&v4[v3];
    v24 = &v4[v3] - v5;
    if ( !v24 )
      return result;
    v54 = 0;
    v55 = 0;
    v56 = 0;
    if ( v5 != (unsigned __int8 *)result )
      memmove(&v54, v5, v24);
    v25 = (unsigned __int8 *)&v54;
    while ( 1 )
    {
      v26 = *v25;
      v27 = v25[1];
      v28 = v25[3];
      v29 = (unsigned __int64)*v25 >> 3;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192610);
      v52 = 7;
      v30 = byte_1E5DD1915E0[v29];
      v31 = v25[2];
      v50 = 0;
      v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192600);
      v32 = v26 & si128.m128i_i32[v30];
      v43 = 0x400000;
      v33 = v49.m128i_i32[v30];
      v44 = 128;
      v45 = 2048;
      v46 = 0x10000;
      v48 = 0;
      v34 = (v28 & 0x3F | ((v31 & 0x3F | ((v27 & 0x3F | (v32 << 6)) << 6)) << 6)) >> v33;
      v35 = (v31 & 0xC0 | (v28 >> 2)) >> 2;
      v36 = 0;
      v18 = v34 < *((_DWORD *)&v43 + v30);
      v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1925F0);
      v37 = (v18 ? 0x40 : 0) | ((v27 & 0xC0 | v35) >> 2);
      v38 = 0;
      if ( (v34 & 0xFFFFF800) == 0xD800 )
        v36 = 128;
      v39 = v36 | v37;
      if ( v34 > 0x10FFFF )
        v38 = 256;
      v40 = ((v38 | v39) ^ 0x2A) >> v47.m128i_i32[v30];
      if ( !*v6 )
        break;
      --*v6;
      v41 = 1;
      if ( !v40 )
        v41 = v30 + ((_BYTE)v30 == 0);
      result = (__int64)&v25[v41];
      if ( result )
      {
        v42 = result - (_QWORD)v25;
        v25 = (unsigned __int8 *)result;
        v5 += v42;
        result -= (__int64)&v54;
        if ( result < v24 )
          continue;
      }
      return result;
    }
  }
  else
  {
    while ( 1 )
    {
      v8 = *v5;
      v9 = v5[1];
      v10 = v5[3];
      v44 = 128;
      v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192610);
      v48 = 7;
      v11 = byte_1E5DD1915E0[(unsigned __int64)v8 >> 3];
      v12 = v5[2];
      v50 = 0;
      v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192600);
      v13 = v8 & v47.m128i_i32[v11];
      v43 = 0x400000;
      v14 = v49.m128i_i32[v11];
      v45 = 2048;
      v46 = 0x10000;
      v52 = 0;
      v15 = (v10 & 0x3F | ((v12 & 0x3F | ((v9 & 0x3F | (v13 << 6)) << 6)) << 6)) >> v14;
      v16 = v9 & 0xC0 | ((v12 & 0xC0 | (v10 >> 2)) >> 2);
      v17 = 0;
      v18 = v15 < *((_DWORD *)&v43 + v11);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1925F0);
      v19 = (v18 ? 0x40 : 0) | (v16 >> 2);
      if ( (v15 & 0xFFFFF800) == 0xD800 )
        v17 = 128;
      v20 = 0;
      v21 = v17 | v19;
      if ( v15 > 0x10FFFF )
        v20 = 256;
      v22 = ((v20 | v21) ^ 0x2A) >> si128.m128i_i32[v11];
      if ( !*v6 )
        break;
      --*v6;
      result = 1;
      if ( !v22 )
        result = v11 + ((_BYTE)v11 == 0);
      v5 += result;
      if ( !v5 )
        return result;
      if ( (unsigned __int64)v5 >= v7 )
        goto LABEL_12;
    }
  }
  result = (__int64)v53;
  *v53 = &v5[-v2.m128i_i64[0]];
  return result;
}

