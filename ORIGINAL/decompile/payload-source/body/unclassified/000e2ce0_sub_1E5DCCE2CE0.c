// RVA 0xe2ce0  size 318 B  kind function
// class -
// symbol sub_1E5DCCE2CE0  category unclassified
// body is Hex-Rays output, unmodified: 000e2ce0.c
// RVA 0xE2CE0  EA 0x1E5DCCE2CE0  size 318
// name sub_1E5DCCE2CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2CE0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int128 v3; // xmm1
  __int128 v4; // xmm2
  unsigned __int64 v5; // rbx
  __m128i si128; // xmm3
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  void *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]
  __int128 v14; // [rsp+50h] [rbp-28h]
  __m128i v15; // [rsp+60h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_QWORD *)(v1 + 256);
  v3 = *(_OWORD *)(v1 + 152);
  v12 = v3;
  v4 = *(_OWORD *)(v1 + 168);
  v13 = v4;
  *(_BYTE *)(v1 + 152) = 0;
  *(_QWORD *)(v1 + 168) = 0;
  v5 = 15;
  *(_QWORD *)(v1 + 176) = 15;
  v14 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v15 = si128;
  LOBYTE(v14) = 0;
  v7 = *(_QWORD *)(v2 + 8);
  if ( v7 == *(_QWORD *)(v2 + 16) )
  {
    sub_1E5DCD09E10(v2, v7, &v12);
    v8 = v15.m128i_u64[1];
    v5 = *((_QWORD *)&v13 + 1);
  }
  else
  {
    *(_OWORD *)v7 = v3;
    *(_OWORD *)(v7 + 16) = v4;
    LOBYTE(v12) = 0;
    *(_OWORD *)(v7 + 32) = v14;
    *(__m128i *)(v7 + 48) = si128;
    v8 = 15;
    LOBYTE(v14) = 0;
    *(_QWORD *)(v2 + 8) += 64LL;
  }
  if ( v8 > 0xF )
  {
    v9 = (void *)v14;
    if ( v8 + 1 >= 0x1000 )
    {
      v9 = *(void **)(v14 - 8);
      if ( (unsigned __int64)(v14 - (_QWORD)v9 - 8) > 0x1F )
        goto LABEL_13;
    }
    operator_delete(v9);
  }
  if ( v5 > 0xF )
  {
    v10 = (void *)v12;
    if ( v5 + 1 < 0x1000 || (v10 = *(void **)(v12 - 8), (unsigned __int64)(v12 - (_QWORD)v10 - 8) <= 0x1F) )
    {
      operator_delete(v10);
      return 0;
    }
LABEL_13:
    invalid_parameter_noinfo_noreturn();
  }
  return 0;
}

