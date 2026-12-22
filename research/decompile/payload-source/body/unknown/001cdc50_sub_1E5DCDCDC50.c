// RVA 0x1cdc50  size 729 B  kind function
// class -
// symbol sub_1E5DCDCDC50  category unknown
// body is Hex-Rays output, unmodified: 001cdc50.c
// RVA 0x1CDC50  EA 0x1E5DCDCDC50  size 729
// name sub_1E5DCDCDC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDCDC50(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  float *result; // rax
  __int64 v6; // rsi
  float v7; // xmm8_4
  float v8; // xmm7_4
  float v9; // xmm6_4
  float v10; // xmm9_4
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // r10
  __m128 v14; // xmm0
  __int64 v15; // r10
  int v16; // r11d
  __m128 v17; // [rsp+20h] [rbp-68h] BYREF
  __m128 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF

  v3 = qword_1E5DD3EA8C8;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  *(_BYTE *)(qword_1E5DD3EA8C8 + 16302) = 1;
  v19 = *(_QWORD *)(v4 + 40);
  result = (float *)sub_1E5DCDD2910(a1, a2, a3);
  if ( *(_WORD *)(v4 + 194) != 1 )
  {
    *(_BYTE *)(v3 + 16302) = 0;
    *(_DWORD *)(v3 + 24544) = -8388609;
    return result;
  }
  v6 = *(_QWORD *)(v3 + 16456);
  v7 = *(float *)(v6 + 256);
  v8 = *(float *)(v6 + 260);
  v9 = v7 + *(float *)&v19;
  v10 = v8 + *((float *)&v19 + 1);
  v17.m128_u64[0] = __PAIR64__(LODWORD(v8), LODWORD(v7));
  v17.m128_f32[2] = v7 + *(float *)&v19;
  v17.m128_f32[3] = v8 + *((float *)&v19 + 1);
  sub_1E5DCDD6540(&v19);
  if ( !*(_WORD *)(v4 + 348) && !*(_BYTE *)(v4 + 354) || (*(_DWORD *)(v4 + 20) & 0x800000) != 0 )
  {
    v13 = qword_1E5DD3EA8C8;
    v14 = v17;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                           | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
    result = *(float **)(v13 + 16456);
    *(_DWORD *)(v13 + 18872) = 0;
    *(__m128 *)(v13 + 18884) = v14;
    *(_DWORD *)(v13 + 18880) = 0;
    *(__m128 *)(v13 + 18900) = v14;
    *(_QWORD *)(v13 + 18840) = 0;
    if ( v10 <= result[143] || result[145] <= v8 || v9 <= result[142] || result[144] <= v7 )
    {
      if ( !*(_BYTE *)(v13 + 24496) )
      {
LABEL_16:
        if ( (*(_DWORD *)(v4 + 20) & 0x800000) != 0 )
        {
          result = (float *)*(unsigned __int16 *)(v4 + 350);
          *(_WORD *)(v6 + 350) |= (unsigned __int16)result;
        }
        goto LABEL_18;
      }
    }
    else
    {
      *(_DWORD *)(v13 + 18880) = 512;
    }
    LOBYTE(v11) = 1;
    result = (float *)sub_1E5DCDD4650(&v17, &v17.m128_u16[4], v11);
    if ( (_BYTE)result )
      *(_DWORD *)(v15 + 18880) = v16;
    goto LABEL_16;
  }
  sub_1E5DCDD66B0(&v17, *(unsigned int *)(v4 + 128), 0, 0);
  result = (float *)sub_1E5DCDC8B00(&v17, *(_DWORD *)(v4 + 128), 1);
  if ( !*(_WORD *)(v4 + 348) && v4 == *(_QWORD *)(v3 + 19224) )
  {
    v12 = *(_DWORD *)(v3 + 19232);
    v18.m128_f32[0] = v17.m128_f32[0] - 2.0;
    v18.m128_f32[2] = v17.m128_f32[2] + 2.0;
    v18.m128_f32[1] = v17.m128_f32[1] - 2.0;
    v18.m128_f32[3] = v17.m128_f32[3] + 2.0;
    result = (float *)sub_1E5DCDC8B00(&v18, v12, 2);
  }
LABEL_18:
  *(_BYTE *)(v3 + 16302) = 0;
  *(_DWORD *)(v3 + 24544) = -8388609;
  if ( *(_QWORD *)(v3 + 16464) == v4 )
    *(_DWORD *)(v3 + 18880) |= 0x80u;
  return result;
}

