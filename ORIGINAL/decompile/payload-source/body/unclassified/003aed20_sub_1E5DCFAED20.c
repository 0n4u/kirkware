// RVA 0x3aed20  size 361 B  kind function
// class -
// symbol sub_1E5DCFAED20  category unclassified
// body is Hex-Rays output, unmodified: 003aed20.c
// RVA 0x3AED20  EA 0x1E5DCFAED20  size 361
// name sub_1E5DCFAED20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAED20(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdx
  int v6; // edi
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int128 v10; // xmm1
  __m128i v11; // xmm0
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int epi16; // r8d
  __int16 v18; // ax
  __m128i v19; // [rsp+30h] [rbp-18h]

  v3 = *a2;
  v5 = *(_QWORD *)(*a2 + 232);
  v6 = *(unsigned __int16 *)(v5 + 128);
  if ( a3 >= *(_DWORD *)(v3 + 16) )
    return 6;
  if ( a3 )
    v8 = a3 - 1;
  else
    v8 = *(_DWORD *)(v3 + 248);
  v9 = *(_QWORD *)(v5 + 64);
  v10 = *(_OWORD *)(v9 + 48LL * v8 + 32);
  v19 = *(__m128i *)(v9 + 48LL * v8);
  v11 = *(__m128i *)(v9 + 48LL * v8 + 16);
  v12 = *(_QWORD *)(v9 + 48LL * v8 + 32);
  v13 = *(_QWORD *)(v9 + 48LL * v8 + 16);
  *(_DWORD *)(a1 + 104) = WORD1(v13);
  *(_DWORD *)(a1 + 108) = (unsigned __int16)v13;
  *(_DWORD *)(a1 + 112) = DWORD2(v10);
  sub_1E5DCF7C4A0((_QWORD *)a1, v12);
  v14 = v6 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 2;
      if ( v16 )
      {
        if ( v16 == 4 )
        {
          *(_BYTE *)(a1 + 130) = 2;
          *(_WORD *)(a1 + 128) = 256;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 130) = 4;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 130) = 3;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 130) = 1;
  }
  *(_DWORD *)(a1 + 96) = 1651078259;
  epi16 = (__int16)_mm_extract_epi16(v11, 2);
  *(_DWORD *)(a1 + 144) = epi16;
  v18 = _mm_extract_epi16(v11, 4);
  *(_DWORD *)(a1 + 56) = epi16 << 6;
  *(_DWORD *)(a1 + 148) = v18;
  *(_DWORD *)(a1 + 60) = v18 << 6;
  *(_DWORD *)(a1 + 64) = _mm_extract_epi16(v19, 7) << 6;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a1 + 108) << 6;
  *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 104) << 6;
  sub_1E5DCF7DB80((_DWORD *)(a1 + 48), *(unsigned __int16 *)(*(_QWORD *)(v3 + 232) + 10LL) << 6);
  return 0;
}

