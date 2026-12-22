// RVA 0x35e7b0  size 393 B  kind function
// class -
// symbol sub_1E5DCF5E7B0  category unclassified
// body is Hex-Rays output, unmodified: 0035e7b0.c
// RVA 0x35E7B0  EA 0x1E5DCF5E7B0  size 393
// name sub_1E5DCF5E7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5E7B0(__int64 a1, __int64 a2, unsigned int a3)
{
  _BYTE *v6; // rdx
  size_t v7; // r8
  __int64 v8; // rax
  void *v9; // rcx
  LPVOID v11; // [rsp+30h] [rbp-49h] BYREF
  __int128 v12; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-21h] BYREF
  int v15; // [rsp+70h] [rbp-9h] BYREF
  __int128 v16; // [rsp+78h] [rbp-1h]
  __m128i v17; // [rsp+88h] [rbp+Fh]
  __int128 v18; // [rsp+98h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+A8h] [rbp+2Fh]

  v11 = nullptr;
  sub_1E5DCFE5B20(**(_QWORD **)(a1 + 72), 4194332, &v11);
  sub_1E5DCF62460(v13, v11);
  sub_1E5DCFE2000(v11);
  v6 = (_BYTE *)(*(_QWORD *)(a1 + 72) + 32LL);
  v18 = 0;
  si128 = 0;
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] );
  std::string::string(&v18, v6, v7);
  v15 = sub_1E5DCF61F00(a3);
  v16 = v18;
  v17 = si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v18) = 0;
  v12 = 0;
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v12 = *(_OWORD *)(a1 + 72);
  sub_1E5DCF63720(a2, (unsigned int)&v12, a1 + 288, a1 + 320, (__int64)v13, (__int64)&v15);
  if ( v17.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v16;
    if ( (unsigned __int64)(v17.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v16 - 8);
      if ( (unsigned __int64)(v16 - (_QWORD)v9 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v9, v17.m128i_i64[1] + 40);
    }
    operator_delete(v9);
  }
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v16) = 0;
  sub_1E5DCD08140(v14);
  return a2;
}

