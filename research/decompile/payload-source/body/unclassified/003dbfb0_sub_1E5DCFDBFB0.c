// RVA 0x3dbfb0  size 263 B  kind function
// class -
// symbol sub_1E5DCFDBFB0  category unclassified
// body is Hex-Rays output, unmodified: 003dbfb0.c
// RVA 0x3DBFB0  EA 0x1E5DCFDBFB0  size 263
// name sub_1E5DCFDBFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDBFB0(__int64 a1, __int64 a2, __m128i *a3, __int64 *a4)
{
  __int64 v4; // r13
  __m128i *v5; // r15
  __int64 *v6; // r14
  __m128i v7; // xmm1
  int v8; // ebx
  int v9; // eax
  int v10; // edi
  int v11; // esi
  int v12; // ebp
  int v13; // ebx
  int v14; // eax
  int v15; // edx
  __int64 v17; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+28h] [rbp-60h] BYREF
  __int128 v19; // [rsp+38h] [rbp-50h] BYREF
  __m128i v20; // [rsp+48h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a2 + 232);
  v5 = a3;
  if ( !a3 )
  {
    v5 = &si128;
    si128 = _mm_load_si128(xmmword_1E5DD197000);
  }
  if ( !a4 )
    v17 = 0;
  v6 = &v17;
  v7 = *v5;
  if ( a4 )
    v6 = a4;
  v19 = *(_OWORD *)(v4 + 48);
  v20 = v7;
  sub_1E5DCF77270(v20.m128i_i32, (int *)&v19);
  v8 = sub_1E5DCF77760(v5->m128i_i32[1], *(_DWORD *)(v4 + 68));
  v9 = sub_1E5DCF77760(v5->m128i_i32[0], *(_DWORD *)(v4 + 64));
  v10 = *(_DWORD *)(v4 + 68);
  v11 = v5->m128i_i32[3];
  v12 = v9 + v8 + *(_DWORD *)v6;
  v13 = sub_1E5DCF77760(v5->m128i_i32[2], *(_DWORD *)(v4 + 64));
  v14 = sub_1E5DCF77760(v11, v10);
  v15 = *((_DWORD *)v6 + 1);
  *(_DWORD *)(v4 + 64) = v12;
  *(_DWORD *)(v4 + 68) = v13 + v14 + v15;
  *(_OWORD *)(v4 + 48) = v19;
  return 0;
}

