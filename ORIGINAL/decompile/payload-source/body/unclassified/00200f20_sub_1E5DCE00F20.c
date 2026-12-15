// RVA 0x200f20  size 482 B  kind function
// class -
// symbol sub_1E5DCE00F20  category unclassified
// body is Hex-Rays output, unmodified: 00200f20.c
// RVA 0x200F20  EA 0x1E5DCE00F20  size 482
// name sub_1E5DCE00F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE00F20(__int64 a1, int a2, __int64 a3, int a4)
{
  _QWORD *v5; // r14
  unsigned int v8; // ebx
  int v9; // ecx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __m128i v13; // xmm1
  int v14; // r10d
  int v15; // r8d
  unsigned __int64 v16; // rcx
  __m128i v17; // xmm1
  _DWORD v19[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int64 v21; // [rsp+58h] [rbp-20h]

  v5 = (_QWORD *)(a1 + 24);
  if ( (unsigned int)sub_1E5DCF77A60(a2, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), *(_DWORD *)(a3 + 16), a1 + 24)
    || (unsigned int)sub_1E5DCF79A70(*v5, 1970170211) )
  {
    return 0;
  }
  v8 = *(_DWORD *)(a3 + 76) | a4;
  *(_DWORD *)(a1 + 32) = v8;
  v9 = 0;
  if ( (v8 & 0x200) == 0 )
    v9 = 8;
  if ( (v8 & 1) != 0 )
    v9 |= 2u;
  if ( (v8 & 2) != 0 )
    v9 |= 0x8000u;
  if ( (v8 & 4) != 0 )
    v9 |= 0x20u;
  if ( (v8 & 8) != 0 )
  {
    v9 |= 0x10000u;
  }
  else if ( (v8 & 0x10) != 0 )
  {
    v9 |= 0x20000u;
  }
  *(_DWORD *)(a1 + 36) = v9;
  *(_DWORD *)(a1 + 40) = (v8 >> 6) & 2;
  if ( (v8 & 0x100) != 0 )
    *(_DWORD *)(a1 + 36) = v9 | 0x100000;
  v19[1] = 0;
  v20 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v10 = (int)*(float *)(a3 + 20);
  v11 = *v5;
  v19[0] = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v19[2] = v10 << 6;
  sub_1E5DCF798A0(v11, v19);
  v12 = *(_QWORD *)(*v5 + 128LL);
  v13 = *(__m128i *)(v12 + 24);
  v14 = *(_DWORD *)(v12 + 48);
  v21 = *(_QWORD *)(v12 + 40);
  v15 = v21;
  v16 = HIDWORD(v21);
  v17 = _mm_srli_si128(v13, 8);
  *(_DWORD *)a1 = v10;
  *(float *)(a1 + 4) = (float)((int)((v17.m128i_i32[1] + 63) & 0xFFFFFFC0) / 64);
  *(float *)(a1 + 8) = (float)((int)((v15 + 63) & 0xFFFFFFC0) / 64);
  *(float *)(a1 + 12) = (float)((int)((v16 + 63) & 0xFFFFFFC0) / 64);
  *(float *)(a1 + 16) = (float)((int)((v16 - v17.m128i_i32[1] + v15 + 63) & 0xFFFFFFC0) / 64);
  *(float *)(a1 + 20) = (float)((int)((v14 + 63) & 0xFFFFFFC0) / 64);
  return 1;
}

