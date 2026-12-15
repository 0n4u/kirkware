// RVA 0x4f20  size 650 B  kind function
// class -
// symbol sub_1E5DCC04F20  category unclassified
// body is Hex-Rays output, unmodified: 00004f20.c
// RVA 0x4F20  EA 0x1E5DCC04F20  size 650
// name sub_1E5DCC04F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC04F20()
{
  _QWORD *v0; // rax
  _OWORD v2[31]; // [rsp+20h] [rbp-E0h] BYREF
  int v3; // [rsp+210h] [rbp+110h]
  int v4; // [rsp+214h] [rbp+114h]
  _BYTE v5[8]; // [rsp+218h] [rbp+118h] BYREF

  v2[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191350);
  v2[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191360);
  v2[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191370);
  v2[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191380);
  v2[4] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191390);
  v2[5] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1913A0);
  v2[6] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1913B0);
  v2[7] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1913C0);
  v2[8] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1913D0);
  v2[9] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1913E0);
  v2[10] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1913F0);
  v2[11] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191400);
  v2[12] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191410);
  v2[13] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191420);
  v2[14] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191430);
  v2[15] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191440);
  v2[16] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191450);
  v2[17] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191460);
  v2[18] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191470);
  v2[19] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191480);
  v2[20] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191490);
  v2[21] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1914A0);
  v2[22] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1914B0);
  v2[23] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1914C0);
  v2[24] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1914D0);
  v2[25] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1914E0);
  v2[26] = _mm_load_si128((const __m128i *)&xmmword_1E5DD1914F0);
  v2[27] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191500);
  v2[28] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191510);
  v2[29] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191520);
  v2[30] = _mm_load_si128((const __m128i *)&xmmword_1E5DD191530);
  v3 = 100;
  v4 = 62;
  v0 = (_QWORD *)sub_1E5DD09BEE4(24);
  *v0 = v0;
  v0[1] = v0;
  qword_1E5DD3E3DA8 = (__int64)v0;
  qword_1E5DD3E3DB8 = 0;
  xmmword_1E5DD3E3DC0 = 0;
  qword_1E5DD3E3DD0 = 7;
  qword_1E5DD3E3DD8 = 8;
  dword_1E5DD3E3DA0 = 1065353216;
  sub_1E5DCF61C00(&qword_1E5DD3E3DB8, 16, v0);
  sub_1E5DCF617F0(&dword_1E5DD3E3DA0, v2, v5);
  return sub_1E5DD09C278(sub_1E5DD18E230);
}

