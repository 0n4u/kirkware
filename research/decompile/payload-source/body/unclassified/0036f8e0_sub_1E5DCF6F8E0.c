// RVA 0x36f8e0  size 565 B  kind function
// class -
// symbol sub_1E5DCF6F8E0  category unclassified
// body is Hex-Rays output, unmodified: 0036f8e0.c
// RVA 0x36F8E0  EA 0x1E5DCF6F8E0  size 565
// name sub_1E5DCF6F8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCF6F8E0(_QWORD **a1, unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  unsigned __int8 v3; // bl
  __int64 v4; // rdi
  unsigned int v7; // ecx
  unsigned int v8; // edx
  __int64 v9; // r9
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  int v12; // edx
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rdx
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v22; // [rsp+0h] [rbp-68h]
  int v23; // [rsp+8h] [rbp-60h]
  int v24; // [rsp+Ch] [rbp-5Ch]
  int v25; // [rsp+10h] [rbp-58h]
  __m128i si128; // [rsp+18h] [rbp-50h]
  int v27; // [rsp+28h] [rbp-40h]
  __m128i v28; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+40h] [rbp-28h]
  __m128i v30; // [rsp+48h] [rbp-20h]
  int v31; // [rsp+58h] [rbp-10h]

  v2 = a2[1];
  v3 = a2[2];
  v4 = 0;
  v7 = *a2;
  v8 = a2[3];
  v29 = 0;
  v31 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192610);
  v27 = 7;
  v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD192600);
  v22 = 0x400000;
  v23 = 128;
  v24 = 2048;
  v25 = 0x10000;
  v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1925F0);
  v9 = byte_1E5DD1915E0[(unsigned __int64)v7 >> 3];
  v10 = v8 & 0x3F | ((v3 & 0x3F | ((v2 & 0x3F | ((v7 & si128.m128i_i32[v9]) << 6)) << 6)) << 6);
  v11 = ((v8 >> 2) | v3 & 0xC0) >> 2;
  v12 = 0;
  v13 = v10 >> v28.m128i_i32[v9];
  v14 = (v13 < *((_DWORD *)&v22 + v9) ? 0x40 : 0) | ((v2 & 0xC0 | v11) >> 2);
  v15 = 0;
  if ( (v13 & 0xFFFFF800) == 0xD800 )
    v12 = 128;
  v16 = v12 | v14;
  v17 = 1;
  if ( v13 > 0x10FFFF )
    v15 = 256;
  v18 = ((v15 | v16) ^ 0x2A) >> v30.m128i_i32[v9];
  LOBYTE(v4) = (_BYTE)v9 == 0;
  v19 = v9 + v4;
  if ( v18 )
    v13 = -1;
  if ( v13 < 0x1100
    || (v13 - 4448 <= 0x11C8 || v13 >= 0x232B)
    && (v13 - 11904 > 0x764F || v13 == 12351)
    && v13 - 44032 > 0x2BA3
    && v13 - 63744 > 0x1FF
    && v13 - 65040 > 9
    && v13 - 65072 > 0x3F
    && v13 - 65280 > 0x60
    && v13 - 65504 > 6
    && v13 - 0x20000 > 0xFFFD
    && v13 - 196608 > 0xFFFD
    && v13 - 127744 > 0x34F
    && v13 - 129280 > 0xFF )
  {
    v20 = 1;
  }
  else
  {
    v20 = 2;
  }
  **a1 += v20;
  if ( !v18 )
    v17 = v19;
  return &a2[v17];
}

