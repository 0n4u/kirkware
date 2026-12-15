// RVA 0x46cd50  size 674 B  kind function
// class -
// symbol sub_1E5DD06CD50  category unclassified
// body is Hex-Rays output, unmodified: 0046cd50.c
// RVA 0x46CD50  EA 0x1E5DD06CD50  size 674
// name sub_1E5DD06CD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD06CD50(__int64 a1, __m128i *a2)
{
  bool v2; // zf
  __m128i v4; // xmm1
  __int64 v5; // r13
  unsigned __int8 v6; // r9
  int v7; // ebx
  __int64 v8; // r12
  __int64 v9; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // r10d
  unsigned __int32 v12; // r11d
  unsigned int v13; // r14d
  unsigned int v14; // r8d
  _BYTE *v15; // rcx
  __int128 *v16; // rax
  __int64 v17; // rdx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  unsigned __int64 v26; // r10
  unsigned int v27; // r15d
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rbx
  unsigned int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rdx
  int v35; // [rsp+20h] [rbp-478h]
  int v36; // [rsp+24h] [rbp-474h]
  __m128i v37; // [rsp+28h] [rbp-470h]
  unsigned __int64 v38; // [rsp+28h] [rbp-470h]
  __m128i v39; // [rsp+38h] [rbp-460h] BYREF
  _BYTE v40[1024]; // [rsp+50h] [rbp-448h] BYREF

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 44) == 2;
    v4 = *a2;
    v5 = 1;
    v6 = a2->m128i_i64[1];
    v7 = _mm_cvtsi128_si32(*a2);
    v35 = a2->m128i_i64[1];
    v37 = *a2;
    v39 = *a2;
    v36 = v7;
    if ( v2 && (v7 || v6 >= 2u) )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v5 = 0;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 8);
      sub_1E5DD06DFD0(a1, &v39, v8);
      v4.m128i_i32[1] = v37.m128i_i32[1];
      v6 = v35;
    }
    v9 = 0;
    if ( !v7 && !v6 )
      v9 = 2;
    v10 = *(_DWORD *)(a1 + 32);
    v11 = *(_DWORD *)(a1 + 28);
    v12 = v4.m128i_u32[1];
    v13 = v9 + v11 * v6 + v4.m128i_i32[1] * v10;
    if ( v13 % v10 )
      v14 = v13 - 1;
    else
      v14 = v13 + v10 - 1;
    v15 = v40;
    v16 = (__int128 *)(((unsigned __int64)v14 << 10) + *(_QWORD *)(*(_QWORD *)a1 + 8LL));
    v17 = 8;
    do
    {
      v15 += 128;
      v18 = *v16;
      v19 = v16[1];
      v16 += 8;
      *((_OWORD *)v15 - 8) = v18;
      v20 = *(v16 - 6);
      *((_OWORD *)v15 - 7) = v19;
      v21 = *(v16 - 5);
      *((_OWORD *)v15 - 6) = v20;
      v22 = *(v16 - 4);
      *((_OWORD *)v15 - 5) = v21;
      v23 = *(v16 - 3);
      *((_OWORD *)v15 - 4) = v22;
      v24 = *(v16 - 2);
      *((_OWORD *)v15 - 3) = v23;
      v25 = *(v16 - 1);
      *((_OWORD *)v15 - 2) = v24;
      *((_OWORD *)v15 - 1) = v25;
      --v17;
    }
    while ( v17 );
    if ( (unsigned int)v9 < v11 )
    {
      v26 = v12;
      v38 = v12;
      do
      {
        v27 = v13 - 1;
        if ( v13 % *(_DWORD *)(a1 + 32) != 1 )
          v27 = v14;
        if ( v5 )
          v28 = *(_QWORD *)(v8 + 8 * v9);
        else
          v28 = *(_QWORD *)(((unsigned __int64)v27 << 10) + *(_QWORD *)(*(_QWORD *)a1 + 8LL));
        v29 = HIDWORD(v28) % *(unsigned int *)(a1 + 36);
        if ( !v7 && !v6 )
          v29 = v26;
        v30 = *(_QWORD *)a1;
        v39.m128i_i32[3] = v9;
        v31 = *(_QWORD *)(v30 + 8);
        v32 = sub_1E5DD06A3E0(a1, (__int64)&v39, v28, v29 == v26);
        v33 = v31 + ((unsigned __int64)v13 << 10);
        v34 = v31 + ((v29 * *(unsigned int *)(a1 + 32) + v32) << 10);
        v7 = v36;
        if ( v36 )
          sub_1E5DD06D7E0(v40, v34, v33);
        else
          sub_1E5DD06D000(v40, v34, v33);
        v6 = v35;
        v14 = v27 + 1;
        v26 = v38;
        v9 = (unsigned int)(v9 + 1);
        ++v13;
      }
      while ( (unsigned int)v9 < *(_DWORD *)(a1 + 28) );
    }
  }
}

