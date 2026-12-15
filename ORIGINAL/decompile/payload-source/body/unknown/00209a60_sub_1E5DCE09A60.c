// RVA 0x209a60  size 632 B  kind function
// class -
// symbol sub_1E5DCE09A60  category unknown
// body is Hex-Rays output, unmodified: 00209a60.c
// RVA 0x209A60  EA 0x1E5DCE09A60  size 632
// name sub_1E5DCE09A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE09A60(int a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rsi
  float v5; // xmm2_4
  char v6; // bl
  __int64 result; // rax
  unsigned __int8 v8; // di
  __int64 v9; // rax
  float v10; // xmm6_4
  __int64 v11; // r8
  int v12; // ebp
  char v13; // r10
  int v14; // r15d
  char v15; // r9
  __int64 v16; // rbx
  float v17; // xmm2_4
  int v18; // r9d
  int v19; // ecx
  unsigned __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  float v21; // [rsp+38h] [rbp-50h]
  float v22; // [rsp+3Ch] [rbp-4Ch]
  __m128 v23; // [rsp+40h] [rbp-48h] BYREF
  float v24; // [rsp+98h] [rbp+10h] BYREF
  float v25; // [rsp+9Ch] [rbp+14h]
  char v26; // [rsp+A0h] [rbp+18h] BYREF

  v2 = qword_1E5DD3EA8C8;
  v20 = *(_QWORD *)a2;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v5 = *(float *)(qword_1E5DD3EA8C8 + 15744) + *(float *)(a2 + 4);
  v21 = *(float *)(qword_1E5DD3EA8C8 + 15744) + *(float *)a2;
  v22 = v5;
  v6 = sub_1E5DCDD66B0((__int64)&v20, a1, nullptr, 0);
  result = sub_1E5DCE08A90((float *)&v20, a1, (char *)&v24, &v26, 0);
  v8 = result;
  if ( v6 )
  {
    if ( v26 && LOBYTE(v24) )
      v9 = 27;
    else
      v9 = (LOBYTE(v24) != 0) + 25LL;
    v10 = *(float *)(qword_1E5DD3EA8C8 + 14576);
    v23 = *(__m128 *)(qword_1E5DD3EA8C8 + 16 * v9 + 14804);
    v23.m128_f32[3] = _mm_shuffle_ps(v23, v23, 255).m128_f32[0] * v10;
    v12 = sub_1E5DCDC7170(v23.m128_f32);
    v23 = *(__m128 *)(v11 + 14820);
    v23.m128_f32[3] = _mm_shuffle_ps(v23, v23, 255).m128_f32[0] * v10;
    v14 = sub_1E5DCDC7170(v23.m128_f32);
    if ( v15 || v13 )
    {
      v16 = *(_QWORD *)(v4 + 664);
      v17 = (float)(*(float *)(v2 + 15744) * 0.5) + 1.0;
      v24 = (float)((float)(*(float *)&v20 + v21) * 0.5) + 0.0;
      v25 = (float)((float)(*((float *)&v20 + 1) + v22) * 0.5) - 0.5;
      if ( (v12 & 0xFF000000) != 0 && v17 >= 0.5 )
      {
        sub_1E5DCDF8FB0(v16, (__int64)&v24, v17, 0, 48);
        sub_1E5DCDF8A20(v16, *(__int64 **)(v16 + 128), --*(_DWORD *)(v16 + 120), v12);
        *(_DWORD *)(v16 + 120) = 0;
      }
    }
    v18 = 3;
    if ( *(_BYTE *)(v4 + 185) )
      v18 = 1;
    sub_1E5DCDFF9B0(*(_QWORD *)(v4 + 664), v20, v14, v18, 1.0);
    v19 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v19
      && v19 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872)
      && *(_BYTE *)(qword_1E5DD3EA8C8 + 3664)
      && *(float *)(qword_1E5DD3EA8C8 + 14528) >= (float)(*(float *)(qword_1E5DD3EA8C8 + 108)
                                                        * *(float *)(qword_1E5DD3EA8C8 + 108)) )
    {
      sub_1E5DCDCAC70(v4);
    }
    return v8;
  }
  return result;
}

