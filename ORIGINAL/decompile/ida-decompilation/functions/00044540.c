// RVA 0x44540  EA 0x1E5DCC44540  size 981
// name sub_1E5DCC44540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC44540(char *a1, __int128 *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // rax
  __int128 *v7; // rbp
  __int128 *v8; // rdi
  __int128 *v9; // r15
  __int128 *v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rsi
  unsigned __int64 v13; // xmm6_8
  __int128 v14; // xmm7
  __int64 v15; // rdx
  __int128 v16; // xmm8
  float v17; // xmm2_4
  __int64 v18; // r10
  signed __int64 v19; // rsi
  __int64 v20; // r11
  __int64 v21; // r14
  _OWORD *v22; // r15
  __int64 v23; // xmm3_8
  __int128 v24; // xmm4
  __int64 v25; // r9
  __int64 v26; // rdx
  __int128 i; // xmm5
  __int64 v28; // rax
  __int64 v29; // rax
  float v30; // xmm2_4
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rbp
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  int v37; // [rsp+20h] [rbp-A8h]
  __int128 *v38; // [rsp+30h] [rbp-98h] BYREF
  __int128 *v39; // [rsp+38h] [rbp-90h]
  _OWORD v40[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v41; // [rsp+60h] [rbp-68h]

  result = (char *)a2 - a1;
  v7 = a2;
  v8 = (__int128 *)a1;
  if ( (char *)a2 - a1 < 1320 )
  {
LABEL_7:
    if ( v8 != v7 )
    {
      v11 = (__int64)v8 + 40;
      if ( (__int128 *)((char *)v8 + 40) != v7 )
      {
        v12 = 40;
        do
        {
          v13 = *(_QWORD *)(v11 + 32);
          v14 = *(_OWORD *)v11;
          v15 = v11;
          v16 = *(_OWORD *)(v11 + 16);
          v17 = _mm_shuffle_ps((__m128)v13, (__m128)v13, 85).m128_f32[0];
          if ( v17 <= *((float *)v8 + 9) )
          {
            result = (__int64)v8 + v12 - 40;
            if ( v17 > *(float *)((char *)v8 + v12 - 4) )
            {
              do
              {
                *(_OWORD *)v15 = *(_OWORD *)result;
                *(_OWORD *)(v15 + 16) = *(_OWORD *)(result + 16);
                *(_QWORD *)(v15 + 32) = *(_QWORD *)(result + 32);
                v15 = result;
                result -= 40;
              }
              while ( v17 > *(float *)(result + 36) );
            }
            *(_OWORD *)v15 = v14;
            *(_OWORD *)(v15 + 16) = v16;
            *(_QWORD *)(v15 + 32) = v13;
          }
          else
          {
            result = sub_1E5DD16B4D0((char *)v8 + 40, v8, v12);
            *v8 = v14;
            v8[1] = v16;
            *((_QWORD *)v8 + 4) = v13;
          }
          v11 += 40;
          v12 += 40;
        }
        while ( (__int128 *)v11 != v7 );
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      sub_1E5DCC45FC0(&v38, v8, v7, a4);
      v9 = v38;
      v10 = v39;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * (((char *)v38 - (char *)v8) >> 3)) >= (__int64)(0xCCCCCCCCCCCCCCCDuLL
                                                                                           * (((char *)v7 - (char *)v39) >> 3)) )
      {
        sub_1E5DCC44540(v39, v7, a3, a4);
        v7 = v9;
      }
      else
      {
        sub_1E5DCC44540(v8, v38, a3, a4);
        v8 = v10;
      }
      result = (char *)v7 - (char *)v8;
      if ( (char *)v7 - (char *)v8 < 1320 )
        goto LABEL_7;
    }
    v18 = (char *)v7 - (char *)v8;
    v19 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v7 - (char *)v8) >> 3);
    v20 = v19 >> 1;
    if ( v19 >> 1 > 0 )
    {
      v21 = (v19 - 1) >> 1;
      v22 = (__int128 *)((char *)v8 + 40 * v20);
      do
      {
        v23 = *((_QWORD *)v22 - 1);
        v22 = (_OWORD *)((char *)v22 - 40);
        v24 = *v22;
        --v20;
        v41 = v23;
        v25 = v20;
        v26 = v20;
        for ( i = v22[1]; v26 < v21; *((_QWORD *)v8 + v28 + 4) = *((_QWORD *)v8 + 5 * v26 + 4) )
        {
          v28 = 5 * v25;
          v26 = 2 * v26 + (*((float *)&v8[5 * v26 + 7] + 1) <= *((float *)&v8[5 * v26 + 4] + 3)) + 1LL;
          v25 = v26;
          *(__int128 *)((char *)v8 + 8 * v28) = *(__int128 *)((char *)v8 + 40 * v26);
          *(__int128 *)((char *)v8 + 8 * v28 + 16) = *(__int128 *)((char *)v8 + 40 * v26 + 16);
        }
        if ( v25 == v21 && (v19 & 1) == 0 )
        {
          v29 = 5 * v25;
          v25 = v19 - 1;
          *(__int128 *)((char *)v8 + 8 * v29) = *(__int128 *)((char *)v8 + 8 * (((char *)v7 - (char *)v8) >> 3) - 40);
          *(__int128 *)((char *)v8 + 8 * v29 + 16) = *(__int128 *)((char *)v8 + 8 * (((char *)v7 - (char *)v8) >> 3)
                                                                              - 24);
          *((_QWORD *)v8 + v29 + 4) = *((_QWORD *)v8 + (((char *)v7 - (char *)v8) >> 3) - 1);
        }
        if ( v20 < v25 )
        {
          v30 = *((float *)&v41 + 1);
          do
          {
            v31 = (v25 - 1) >> 1;
            if ( *((float *)v8 + 10 * v31 + 9) <= v30 )
              break;
            v32 = 5 * v25;
            v25 = (v25 - 1) >> 1;
            *(__int128 *)((char *)v8 + 8 * v32) = *(__int128 *)((char *)v8 + 40 * v31);
            *(__int128 *)((char *)v8 + 8 * v32 + 16) = *(__int128 *)((char *)v8 + 40 * v31 + 16);
            *((_QWORD *)v8 + v32 + 4) = *((_QWORD *)v8 + 5 * v31 + 4);
          }
          while ( v20 < v31 );
        }
        result = 5 * v25;
        *(__int128 *)((char *)v8 + 8 * result) = v24;
        *(__int128 *)((char *)v8 + 8 * result + 16) = i;
        *((_QWORD *)v8 + result + 4) = v23;
      }
      while ( v20 > 0 );
    }
    if ( v19 >= 2 )
    {
      v33 = (__int64)v7 - 40;
      do
      {
        v34 = v33;
        if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * (v18 >> 3)) >= 2 )
        {
          v35 = *(_OWORD *)(v33 + 16);
          v40[0] = *(_OWORD *)v33;
          v41 = *(_QWORD *)(v33 + 32);
          v36 = *v8;
          LOBYTE(v37) = a4;
          v40[1] = v35;
          *(_OWORD *)v33 = v36;
          *(_OWORD *)(v33 + 16) = v8[1];
          *(_QWORD *)(v33 + 32) = *((_QWORD *)v8 + 4);
          result = sub_1E5DCC49390(v8, 0, 0xCCCCCCCCCCCCCCCDuLL * ((v33 - (__int64)v8) >> 3), v40, v37);
        }
        v33 -= 40;
        v18 = v34 - (_QWORD)v8;
      }
      while ( v34 - (__int64)v8 >= 80 );
    }
  }
  return result;
}

