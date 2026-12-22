// RVA 0x257e30  size 977 B  kind function
// class -
// symbol sub_1E5DCE57E30  category unknown
// body is Hex-Rays output, unmodified: 00257e30.c
// RVA 0x257E30  EA 0x1E5DCE57E30  size 977
// name sub_1E5DCE57E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCE57E30(unsigned __int64 a1, unsigned int *a2, float *a3)
{
  unsigned int *v3; // rsi
  float v4; // xmm8_4
  float v5; // xmm0_4
  __int64 v6; // r15
  int v7; // r14d
  __int64 v8; // rcx
  signed int v9; // ebp
  int v10; // edi
  __int64 v11; // r9
  __int128 v12; // xmm7
  __int64 v13; // rbx
  __int64 v14; // r13
  char v15; // cl
  float *v16; // rax
  int v17; // esi
  float v18; // xmm6_4
  __int64 v19; // rcx
  __int128 v20; // xmm0
  int v21; // edx
  __int64 i; // r8
  int v23; // eax
  __int64 v24; // rax
  float *v25; // rax
  float v27[4]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v28; // [rsp+110h] [rbp+8h] BYREF
  unsigned int *v29; // [rsp+118h] [rbp+10h]
  unsigned __int8 v30[8]; // [rsp+120h] [rbp+18h] BYREF
  float v31; // [rsp+128h] [rbp+20h] BYREF

  v29 = a2;
  v28 = a1;
  v3 = a2;
  v4 = *a3 - *(float *)&qword_1E5DD769F8C;
  v5 = sub_1E5DD1670F0(a1);
  v6 = qword_1E5DD769E88;
  v7 = 0;
  if ( (int)v5 > 0 )
    v7 = (int)v5;
  v8 = xmmword_1E5DD769E90 - qword_1E5DD769E88;
  LODWORD(v28) = v7;
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    if ( (int)(-1431655765 * (v8 >> 3) - 1) < v7 )
      v7 = -1431655765 * (v8 >> 3) - 1;
    LODWORD(v28) = v7;
  }
  v9 = 0;
  if ( v7 >= 0 )
  {
    v8 = 0xAAAAAAAAAAAAAAABuLL * (v8 >> 3);
    if ( v7 < (int)v8 )
    {
      if ( v8 <= (unsigned __int64)v7 )
        sub_1E5DCCD2C60();
      v10 = 0;
      v11 = *(_QWORD *)(qword_1E5DD769E88 + 24LL * v7);
      v12 = 0;
      if ( 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(qword_1E5DD769E88 + 24LL * v7 + 8) - v11) >> 2) )
      {
        v13 = 0;
        v14 = qword_1E5DD3EA8C8;
        while ( 1 )
        {
          v15 = *(_BYTE *)(v11 + 12 * v13);
          if ( v15 == 9 )
          {
            v16 = sub_1E5DCDFF070(
                    *(_QWORD *)(v14 + 15736),
                    &v31,
                    *(float *)(v14 + 15744),
                    3.4028235e38,
                    -1.0,
                    " ",
                    0,
                    nullptr);
            v17 = qword_1E5DD769ED4;
            v20 = v12;
            v18 = (float)(int)qword_1E5DD769ED4 * *v16;
            *(float *)&v20 = (float)(sub_1E5DD1670F0(v19) + 1.0) * v18;
            if ( (float)((float)((float)(*(float *)&v20 - *(float *)&v12) * 0.5)
                       + (float)(*(float *)&v12 + *(float *)&dword_1E5DD769EE0)) > v4 )
              goto LABEL_30;
            ++v10;
            v12 = v20;
            v9 += v17 - v9 % v17;
            ++v13;
          }
          else
          {
            if ( (v15 & 0xFE) == 0xFC )
            {
              v21 = 6;
            }
            else if ( (v15 & 0xFC) == 0xF8 )
            {
              v21 = 5;
            }
            else if ( (v15 & 0xF8) == 0xF0 )
            {
              v21 = 4;
            }
            else if ( (v15 & 0xF0) == 0xE0 )
            {
              v21 = 3;
            }
            else
            {
              v21 = ((v15 & 0xE0) == 0xC0) + 1;
            }
            for ( i = 0; i < 6; ++i )
            {
              v23 = v21--;
              if ( v23 <= 0 )
                break;
              v24 = v13;
              ++v10;
              ++v13;
              v30[i] = *(_BYTE *)(v11 + 12 * v24);
            }
            v30[i] = 0;
            v25 = sub_1E5DCDFF070(
                    *(_QWORD *)(v14 + 15736),
                    v27,
                    *(float *)(v14 + 15744),
                    3.4028235e38,
                    -1.0,
                    v30,
                    0,
                    nullptr);
            if ( (float)((float)(*(float *)&v12 + *(float *)&dword_1E5DD769EE0) + (float)(*v25 * 0.5)) > v4 )
            {
LABEL_30:
              v7 = v28;
              v3 = v29;
              break;
            }
            *(float *)&v12 = *(float *)&v12 + *v25;
            ++v9;
          }
          v11 = *(_QWORD *)(v6 + 24LL * v7);
          v8 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(v6 + 24LL * v7 + 8) - v11) >> 2);
          if ( v10 >= (unsigned __int64)v8 )
            goto LABEL_30;
        }
      }
    }
  }
  v28 = __PAIR64__(v9, v7);
  sub_1E5DCE576D0(v8, v3, (unsigned int *)&v28);
  return v3;
}

