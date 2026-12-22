// RVA 0x4c0f40  size 779 B  kind function
// class -
// symbol sub_1E5DD0C0F40  category unclassified
// body is Hex-Rays output, unmodified: 004c0f40.c
// RVA 0x4C0F40  EA 0x1E5DD0C0F40  size 779
// name sub_1E5DD0C0F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0F40(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r13d
  int v8; // edi
  _DWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  _BYTE *v15; // rdx
  _BYTE *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rbx
  __m128i v20; // xmm6
  __int32 v21; // r9d
  __int32 v22; // ecx
  __int64 v23; // rdx
  __m128i v24; // xmm6
  __int64 v25; // r8
  __int64 result; // rax
  __int128 v27; // [rsp+30h] [rbp-108h] BYREF
  __int32 v28; // [rsp+40h] [rbp-F8h]
  int v29; // [rsp+44h] [rbp-F4h]
  int v30; // [rsp+48h] [rbp-F0h]
  int *v31; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE *v32; // [rsp+58h] [rbp-E0h]
  __int64 *v33; // [rsp+60h] [rbp-D8h]
  __int64 v34; // [rsp+68h] [rbp-D0h]
  __int64 v35; // [rsp+70h] [rbp-C8h]
  _QWORD *v36; // [rsp+78h] [rbp-C0h]
  _QWORD *v37; // [rsp+80h] [rbp-B8h]
  int *v38; // [rsp+88h] [rbp-B0h]
  _BYTE *v39; // [rsp+90h] [rbp-A8h]
  __int128 v40; // [rsp+A0h] [rbp-98h] BYREF
  __m128i v41; // [rsp+B0h] [rbp-88h]
  int v42; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE *v43; // [rsp+C8h] [rbp-70h]
  __int128 v44; // [rsp+D0h] [rbp-68h]

  v4 = a4;
  v36 = a1;
  v33 = a1;
  v30 = a4;
  v34 = sub_1E5DD0BD788(a1, a2, a3, a4);
  v8 = sub_1E5DD0BE630(a3, (_QWORD *)a2);
  v9 = (_DWORD *)(a2 + 72);
  v35 = a2 + 72;
  if ( *(_DWORD *)(a2 + 72) )
  {
    if ( *(_DWORD *)(sub_1E5DD0BE3E4() + 120) != -2 )
      sub_1E5DD0CEBC4(v11, v10);
    v8 = *v9 - 2;
  }
  else if ( *(_DWORD *)(sub_1E5DD0BE3E4() + 120) != -2 )
  {
    v8 = *(_DWORD *)(sub_1E5DD0BE3E4() + 120);
    *(_DWORD *)(sub_1E5DD0BE3E4() + 120) = -2;
  }
  v12 = sub_1E5DD0BE3E4();
  ++*(_DWORD *)(v12 + 48);
  v13 = (_QWORD *)(a2 + 8);
  v37 = v13;
  v14 = *v13;
  v15 = nullptr;
  v43 = nullptr;
  v44 = 0;
  if ( *(_DWORD *)(a3 + 8) )
  {
    v16 = (_BYTE *)(v14 + *(int *)(a3 + 8));
    v17 = *v16 & 0xF;
    v15 = &v16[-byte_1E5DD1F40A0[v17]];
    v42 = *((_DWORD *)v15 - 1) >> byte_1E5DD1F40A0[v17 + 16];
    v43 = v15;
  }
  else
  {
    v42 = 0;
  }
  *(_QWORD *)&v27 = &v42;
  *((_QWORD *)&v27 + 1) = v15;
  v31 = &v42;
  v32 = v15;
  sub_1E5DD0C14F4((unsigned int)&v42, v8, v4, (unsigned int)&v27, (__int64)&v31);
  while ( 1 )
  {
    v38 = &v42;
    v39 = v43;
    v18 = *((_QWORD *)&v27 + 1);
    if ( *((_QWORD *)&v27 + 1) < (unsigned __int64)v43 || *((_QWORD *)&v27 + 1) <= (unsigned __int64)v32 )
      break;
    sub_1E5DD0C1454(v27, (char *)&v27 + 8);
    *((_QWORD *)&v27 + 1) = v18;
    v19 = v27;
    v41 = *(__m128i *)(v27 + 16);
    v20 = v41;
    v40 = v27;
    sub_1E5DD0C1454(v27, (char *)&v27 + 8);
    *((_QWORD *)&v27 + 1) = v18 - *(unsigned int *)(v19 + 16);
    v8 = sub_1E5DD0C15C4((unsigned int)&v31, v4, (unsigned int)&v40, v8, (__int64)&v27);
    v29 = v8;
    v28 = 0;
    v21 = 0;
    v22 = v20.m128i_i32[1];
    if ( v20.m128i_i32[1] )
      v21 = v20.m128i_i32[2];
    v28 = v21;
    if ( v21 )
    {
      *v9 = v8 + 2;
      if ( (unsigned int)(v20.m128i_i32[1] - 1) <= 1 )
      {
        v23 = *v33;
        v24 = _mm_srli_si128(v20, 12);
        if ( v22 == 2 )
          v25 = *(_QWORD *)((unsigned int)_mm_cvtsi128_si32(v24) + v23);
        else
          v25 = v23 + (unsigned int)_mm_cvtsi128_si32(v24);
        sub_1E5DD0C1BA0(*v13 + v21, v23, v25, 259);
      }
      else
      {
        sub_1E5DD0C1B00(*v13 + v21, a1, 259);
      }
      sub_1E5DD0BD7B0(v34);
    }
  }
  result = sub_1E5DD0BE3E4();
  if ( *(int *)(result + 48) > 0 )
  {
    result = sub_1E5DD0BE3E4();
    --*(_DWORD *)(result + 48);
  }
  return result;
}

