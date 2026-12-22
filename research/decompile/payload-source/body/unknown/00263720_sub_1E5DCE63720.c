// RVA 0x263720  size 639 B  kind function
// class -
// symbol sub_1E5DCE63720  category unknown
// body is Hex-Rays output, unmodified: 00263720.c
// RVA 0x263720  EA 0x1E5DCE63720  size 639
// name sub_1E5DCE63720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCE63720(__int64 a1, int *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  __int128 v5; // xmm7
  __int64 v6; // rdi
  float v7; // xmm11_4
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r10
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r14
  char v15; // dl
  _BYTE *v16; // r8
  float v17; // xmm6_4
  __int128 v18; // xmm0
  int v19; // ecx
  __int64 i; // rdx
  int v21; // eax
  __int64 v23; // [rsp+D0h] [rbp+8h] BYREF
  float v24; // [rsp+D8h] [rbp+10h] BYREF

  v23 = a1;
  v2 = qword_1E5DD3EA8C8;
  v4 = qword_1E5DD769E88;
  v5 = 0;
  v6 = 3LL * *a2;
  v7 = *sub_1E5DCDFF070(
          *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
          (float *)&v23,
          *(float *)(qword_1E5DD3EA8C8 + 15744),
          3.4028235e38,
          -1.0,
          " ",
          0,
          nullptr);
  v9 = sub_1E5DCE58740(v8, a2);
  v10 = *(_QWORD *)(v4 + 8 * v6 + 8);
  v11 = *(_QWORD *)(v4 + 8 * v6);
  v12 = 0;
  v13 = 0xAAAAAAAAAAAAAAABuLL * ((v10 - v11) >> 2);
  if ( !v13 )
    return 0.0;
  v14 = v9;
  do
  {
    if ( v12 >= v14 )
      break;
    v15 = *(_BYTE *)(v11 + 12 * v12);
    v16 = (_BYTE *)(v11 + 12 * v12);
    if ( v15 == 9 )
    {
      v17 = (float)(int)qword_1E5DD769ED4 * v7;
      *(float *)&v5 = (float)(*(float *)&v5 + 1.0) / v17;
      v18 = v5;
      *(float *)&v18 = sub_1E5DD1670F0(v13);
      v5 = v18;
      ++v12;
      *(float *)&v5 = (float)(*(float *)&v18 + 1.0) * v17;
    }
    else
    {
      if ( (v15 & 0xFE) == 0xFC )
      {
        v19 = 6;
      }
      else if ( (v15 & 0xFC) == 0xF8 )
      {
        v19 = 5;
      }
      else if ( (v15 & 0xF8) == 0xF0 )
      {
        v19 = 4;
      }
      else
      {
        v19 = (v15 & 0xF0) == 0xE0 ? 3 : ((v15 & 0xE0) == 0xC0) + 1;
      }
      for ( i = 0; i < 6; ++i )
      {
        v21 = v19--;
        if ( v21 <= 0 )
          break;
        if ( v12 >= (int)(-1431655765 * ((v10 - v11) >> 2)) )
          break;
        ++v12;
        *((_BYTE *)&v23 + i) = *v16;
        v16 += 12;
      }
      *((_BYTE *)&v23 + i) = 0;
      *(float *)&v5 = *(float *)&v5
                    + *sub_1E5DCDFF070(
                         *(_QWORD *)(v2 + 15736),
                         &v24,
                         *(float *)(v2 + 15744),
                         3.4028235e38,
                         -1.0,
                         (unsigned __int8 *)&v23,
                         0,
                         nullptr);
    }
    v10 = *(_QWORD *)(v4 + 8 * v6 + 8);
    v11 = *(_QWORD *)(v4 + 8 * v6);
  }
  while ( v12 < 0xAAAAAAAAAAAAAAABuLL * ((v10 - v11) >> 2) );
  return *(double *)&v5;
}

