// RVA 0x4acc80  size 844 B  kind function
// class -
// symbol sub_1E5DD0ACC80  category unclassified
// body is Hex-Rays output, unmodified: 004acc80.c
// RVA 0x4ACC80  EA 0x1E5DD0ACC80  size 844
// name sub_1E5DD0ACC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ACC80(__int64 a1, char a2, int a3, size_t *a4, __int64 *a5, size_t *a6)
{
  __int64 *v10; // r14
  __int64 v11; // rax
  __int64 v12; // r13
  const void *v13; // rdx
  _QWORD *v14; // rbx
  const void *v15; // rdx
  __int64 *v16; // rdi
  __int64 *v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rax
  const void *v20; // rdx
  void *v21; // rcx
  __int128 v24; // [rsp+30h] [rbp-49h] BYREF
  __int128 v25; // [rsp+40h] [rbp-39h]
  __int64 v26; // [rsp+58h] [rbp-21h]
  __int64 *v27; // [rsp+60h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-11h] BYREF
  __m128i si128; // [rsp+78h] [rbp-1h]

  v26 = a1;
  v27 = a5;
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 15;
  *(_BYTE *)(a1 + 8) = 0;
  v10 = (__int64 *)(a1 + 40);
  *(_QWORD *)&v24 = a1 + 40;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  v11 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v11 = v11;
  *(_QWORD *)(v11 + 8) = v11;
  *(_QWORD *)(v11 + 16) = v11;
  *(_WORD *)(v11 + 24) = 257;
  *v10 = v11;
  v12 = a1 + 56;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  *(_QWORD *)(v12 + 24) = 15;
  *(_BYTE *)v12 = 0;
  *(_OWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 15;
  *(_BYTE *)(a1 + 88) = 0;
  *(_BYTE *)a1 = a2;
  *(_DWORD *)(a1 + 4) = a3;
  if ( (size_t *)(a1 + 8) != a4 )
  {
    v13 = a4;
    if ( a4[3] > 0xF )
      v13 = (const void *)*a4;
    sub_1E5DCC2A700(a1 + 8, v13, a4[2]);
  }
  if ( v10 != a5 )
  {
    v14 = (_QWORD *)*v10;
    sub_1E5DCD0B010((__int64)v10, (__int64)v10, *(_QWORD *)(*v10 + 8));
    v14[1] = v14;
    *v14 = v14;
    v14[2] = v14;
    v10[1] = 0;
    sub_1E5DD0A70D0(v10, a5);
  }
  if ( (size_t *)v12 != a6 )
  {
    v15 = a6;
    if ( a6[3] > 0xF )
      v15 = (const void *)*a6;
    sub_1E5DCC2A700(v12, v15, a6[2]);
  }
  v28 = 0;
  *(_QWORD *)&v28 = sub_1E5DD09BEE4(32);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v28, "Sec-WebSocket-Protocol");
  v16 = (__int64 *)*a5;
  v17 = *(__int64 **)(*a5 + 8);
  *(_QWORD *)&v25 = v17;
  DWORD2(v25) = 0;
  while ( !*((_BYTE *)v17 + 25) )
  {
    *(_QWORD *)&v25 = v17;
    if ( sub_1E5DD0A6A20((__int64)a5, (__int64)(v17 + 4), (unsigned __int8 *)&v28) )
    {
      DWORD2(v25) = 0;
      v17 = (__int64 *)v17[2];
    }
    else
    {
      DWORD2(v25) = 1;
      v16 = v17;
      v17 = (__int64 *)*v17;
    }
  }
  if ( *((_BYTE *)v16 + 25) || sub_1E5DD0A6A20((__int64)a5, (__int64)&v28, (unsigned __int8 *)v16 + 32) )
  {
    if ( a5[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v18 = *a5;
    v19 = sub_1E5DD09BEE4(96);
    *(_QWORD *)(v19 + 48) = 0;
    *(_QWORD *)(v19 + 56) = 0;
    *(_OWORD *)(v19 + 32) = v28;
    *(__m128i *)(v19 + 48) = si128;
    si128.m128i_i64[0] = 0;
    si128.m128i_i64[1] = 15;
    LOBYTE(v28) = 0;
    *(_OWORD *)(v19 + 64) = 0;
    *(_QWORD *)(v19 + 80) = 0;
    *(_QWORD *)(v19 + 88) = 15;
    *(_BYTE *)(v19 + 64) = 0;
    *(_QWORD *)v19 = v18;
    *(_QWORD *)(v19 + 8) = v18;
    *(_QWORD *)(v19 + 16) = v18;
    *(_WORD *)(v19 + 24) = 0;
    v24 = v25;
    v16 = (__int64 *)sub_1E5DCC2E560(a5, (__int64)&v24, v19);
  }
  if ( (__int64 *)(a1 + 88) != v16 + 8 )
  {
    v20 = v16 + 8;
    if ( (unsigned __int64)v16[11] > 0xF )
      v20 = (const void *)v16[8];
    sub_1E5DCC2A700(a1 + 88, v20, v16[10]);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v28;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v21 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v21, si128.m128i_i64[1] + 40);
    }
    operator_delete(v21);
  }
  sub_1E5DCD0B010((__int64)a5, (__int64)a5, *(_QWORD *)(*a5 + 8));
  operator_delete((LPVOID)*a5);
  return a1;
}

