// RVA 0x386890  size 471 B  kind function
// class -
// symbol sub_1E5DCF86890  category unclassified
// body is Hex-Rays output, unmodified: 00386890.c
// RVA 0x386890  EA 0x1E5DCF86890  size 471
// name sub_1E5DCF86890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF86890(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  __int64 v8; // rdi
  __int16 v9; // bx
  __int16 v10; // bp
  int v11; // r12d
  void (__fastcall *v13)(__int64, int *, int *); // r9
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  int v17; // ebx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-58h] BYREF
  int v20; // [rsp+24h] [rbp-54h] BYREF
  __m128i si128; // [rsp+28h] [rbp-50h] BYREF

  v4 = *(_QWORD *)(a2 + 120);
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 56LL);
  v7 = *(_WORD *)(a2 + 104);
  v8 = *(_QWORD *)(a1 + 8);
  v20 = 0;
  v19 = 0;
  v9 = *(_WORD *)(v6 + 12);
  v10 = *(_WORD *)(v8 + 728);
  v11 = v7 << 16;
  si128 = _mm_load_si128(xmmword_1E5DD197000);
  if ( !v7 )
    return 185;
  v13 = *((void (__fastcall **)(__int64, int *, int *))*(&off_1E5DD1947A0 + *(int *)(*(_QWORD *)a3 + 4LL)) + 5);
  if ( v13 )
  {
    v13(a3, &v19, &v20);
    if ( v9 == v10 && (v20 <= 0 || v20 == *(_DWORD *)(v8 + 732))
      || (v14 = sub_1E5DCF86670(a1, a2, v20),
          v15 = sub_1E5DCF77760(v14, *(_DWORD *)(v6 + 16)),
          *(_DWORD *)(v8 + 732) = v20,
          *(_WORD *)(v8 + 728) = *(_WORD *)(v6 + 12),
          *(_DWORD *)(v8 + 740) = (__int16)((unsigned int)(v15 + 0x8000) >> 16),
          v9 == v10) )
    {
      v16 = v19;
      if ( v19 <= 0 || v19 == *(_DWORD *)(v8 + 736) )
        goto LABEL_13;
    }
    else
    {
      v16 = v19;
    }
    v17 = sub_1E5DCF86670(a1, a2, v16);
    v18 = sub_1E5DCF77760(v17, *(_DWORD *)(v6 + 20));
    *(_DWORD *)(v8 + 736) = v19;
    *(_WORD *)(v8 + 728) = *(_WORD *)(v6 + 12);
    *(_DWORD *)(v8 + 744) = (__int16)((unsigned int)(v18 + 0x8000) >> 16);
    *(_DWORD *)(v8 + 748) = sub_1E5DCF753E0(v11 - v17 - 0x80000, v11);
LABEL_13:
    sub_1E5DCF78080((unsigned __int16 *)(v4 + 152), *(_DWORD *)(v8 + 740), *(_DWORD *)(v8 + 744));
    si128.m128i_i32[3] = *(_DWORD *)(v8 + 748);
    sub_1E5DCF78810(v4 + 152, si128.m128i_i32);
    return 0;
  }
  return 7;
}

