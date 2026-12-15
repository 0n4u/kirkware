// RVA 0x191b60  size 571 B  kind function
// class -
// symbol sub_1E5DCD91B60  category unknown
// body is Hex-Rays output, unmodified: 00191b60.c
// RVA 0x191B60  EA 0x1E5DCD91B60  size 571
// name sub_1E5DCD91B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD91B60(__int64 a1, int *a2, int *a3, unsigned __int64 *a4, __int64 a5, __int64 a6)
{
  int v7; // r13d
  int v8; // kr04_4
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  __int64 v12; // r11
  __int64 v13; // rdi
  unsigned __int64 v14; // r9
  int v15; // eax
  int v16; // ebp
  __int128 v17; // xmm0
  unsigned __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  int v20; // [rsp+38h] [rbp-60h]
  unsigned __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  int v22; // [rsp+48h] [rbp-50h]
  __int128 v23; // [rsp+50h] [rbp-48h] BYREF

  v7 = *(_DWORD *)(a6 + 8);
  v8 = (-61 - v7 > 0) + 307 + 78913 * (-61 - v7) / 0x40000;
  v9 = _mm_srli_si128(xmmword_1E5DD26D470[v8 / 8], 8).m128i_u64[0];
  v10 = (unsigned int)*(_OWORD *)&xmmword_1E5DD26D470[v8 / 8];
  v11 = HIDWORD(xmmword_1E5DD26D470[v8 / 8].m128i_i64[0]);
  v12 = (unsigned int)*(_QWORD *)a6;
  v13 = HIDWORD(*(_QWORD *)a6);
  v14 = *a4;
  v15 = v9 + *(_DWORD *)(a5 + 8) + 64;
  v21 = (((unsigned int)*(_QWORD *)a5 * v11) >> 32)
      + ((unsigned __int64)(HIDWORD(*(_QWORD *)a5) * v10) >> 32)
      + HIDWORD(*(_QWORD *)a5) * v11
      + (((unsigned int)*(_QWORD *)a5 * (unsigned int)v11
        + (unsigned int)(HIDWORD(*(_QWORD *)a5) * *(_OWORD *)&xmmword_1E5DD26D470[v8 / 8])
        + (((unsigned __int64)(unsigned int)*(_QWORD *)a5 * v10) >> 32)
        + 0x80000000) >> 32);
  v22 = v15;
  DWORD2(v23) = v9 + *((_DWORD *)a4 + 2) + 64;
  *(_QWORD *)&v23 = ((v11 * (unsigned int)v14) >> 32)
                  + ((unsigned __int64)(v10 * HIDWORD(v14)) >> 32)
                  + v11 * HIDWORD(v14)
                  + (((unsigned int)(v11 * v14)
                    + (unsigned int)(v10 * HIDWORD(v14))
                    + ((v10 * (unsigned __int64)(unsigned int)v14) >> 32)
                    + 0x80000000) >> 32)
                  + 1;
  v19 = ((unsigned __int64)(v10 * v13) >> 32)
      + v11 * v13
      + (((unsigned int)(v11 * v12) + (unsigned int)(v10 * v13) + ((unsigned __int64)(v10 * v12) >> 32) + 0x80000000) >> 32)
      + ((v11 * (unsigned int)v12) >> 32)
      - 1;
  v20 = v9 + v7 + 64;
  v16 = -HIDWORD(v9);
  v17 = v23;
  *a3 = v16;
  v23 = v17;
  return sub_1E5DCD918D0(a1, a2, a3, &v23, &v21, (__int64)&v19);
}

