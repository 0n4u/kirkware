// RVA 0x36bca0  size 796 B  kind function
// class -
// symbol sub_1E5DCF6BCA0  category unclassified
// body is Hex-Rays output, unmodified: 0036bca0.c
// RVA 0x36BCA0  EA 0x1E5DCF6BCA0  size 796
// name sub_1E5DCF6BCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 *__fastcall sub_1E5DCF6BCA0(__int64 *a1, __int64 a2, double a3, __int128 *a4, __int64 a5)
{
  __m128i v6; // xmm6
  char v9; // di
  unsigned __int64 v10; // rdx
  int v11; // r8d
  char v12; // si
  int v13; // esi
  char v14; // al
  void *v15; // rcx
  unsigned __int64 v16; // rdx
  int v18; // edi
  int v19; // eax
  __int128 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  int v23; // [rsp+4Ch] [rbp-B4h]
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v26)(); // [rsp+68h] [rbp-98h]
  _BYTE v27[512]; // [rsp+70h] [rbp-90h] BYREF

  v6 = *(__m128i *)&a3;
  v9 = (*((_BYTE *)a4 + 9) >> 4) & 7;
  if ( (unsigned int)sub_1E5DD0C5870() )
  {
    v12 = 1;
    v6 = (__m128i)_mm_xor_ps(*(__m128 *)&a3, (__m128)xmmword_1E5DD284080);
  }
  else
  {
    v12 = v9;
    if ( v9 == 1 )
      v12 = 0;
  }
  if ( (_mm_cvtsi128_si32(v6) & 0x7F800000) == 0x7F800000 )
  {
    v20 = *a4;
    LOBYTE(v11) = 0;
    sub_1E5DCF6D690((_DWORD)a1, a2, v11, (unsigned int)&v20, v12);
    return a1;
  }
  if ( (*((_BYTE *)a4 + 9) & 0xF) == 4 && v12 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    v13 = 539700480 >> (8 * v12);
    v10 = *(_QWORD *)(a2 + 8) + 1LL;
    if ( v10 > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    *(_BYTE *)(*(_QWORD *)a2 + (*(_QWORD *)(a2 + 8))++) = v13;
    v12 = 0;
    if ( *(_DWORD *)a4 )
      --*(_DWORD *)a4;
  }
  *((_QWORD *)&v24 + 1) = 0;
  v26 = sub_1E5DCF73010;
  *(_QWORD *)&v24 = v27;
  v25 = 500;
  v14 = *((_BYTE *)a4 + 8);
  if ( v14 == 4 )
  {
    if ( v12 )
    {
      v27[0] = 539700480 >> (8 * v12);
      *((_QWORD *)&v24 + 1) = 1;
    }
    v20 = *a4;
    sub_1E5DCF66B10(*(float *)v6.m128i_i32, (__int64)&v20, (__int64)&v24);
    v20 = v24;
    sub_1E5DCF6B5C0(a1, a2, (__int64 *)&v20, (unsigned int *)a4);
    v15 = (void *)v24;
    if ( (_BYTE *)v24 != v27 )
    {
      if ( v25 < 0x1000
        || (v16 = v25 + 39, v15 = *(void **)(v24 - 8), (unsigned __int64)(v24 - (_QWORD)v15 - 8) <= 0x1F) )
      {
LABEL_21:
        operator_delete(v15);
        return a1;
      }
LABEL_36:
      sub_1E5DD0C1FF4(v15, v16);
    }
  }
  else
  {
    v18 = *((_DWORD *)a4 + 1);
    if ( v18 < 0 && v14 )
      v18 = 6;
    if ( v14 == 1 )
    {
      if ( v18 == 0x7FFFFFFF )
        sub_1E5DCF73D10("number is too big", v10);
      ++v18;
    }
    else if ( v14 != 2 && !v18 )
    {
      v18 = 1;
    }
    *(_QWORD *)&v20 = sub_1E5DCF73B80(a4);
    *(_WORD *)((char *)&v20 + 5) = __PAIR16__(BYTE6(v20), v12) | 0x200;
    v19 = sub_1E5DCF664F0(*(float *)v6.m128i_i32, v18, v20, (__int64)&v24);
    LODWORD(v20) = v18;
    v21 = v24;
    v22 = DWORD2(v24);
    v23 = v19;
    sub_1E5DCF65410(a1, a2, (__int64)&v21, (unsigned int *)a4, v20, a5);
    v15 = (void *)v24;
    if ( (_BYTE *)v24 != v27 )
    {
      if ( v25 < 0x1000 )
        goto LABEL_21;
      v16 = v25 + 39;
      v15 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v15 - 8) <= 0x1F )
        goto LABEL_21;
      goto LABEL_36;
    }
  }
  return a1;
}

