// RVA 0x2367a0  size 587 B  kind function
// class -
// symbol sub_1E5DCE367A0  category unclassified
// body is Hex-Rays output, unmodified: 002367a0.c
// RVA 0x2367A0  EA 0x1E5DCE367A0  size 587
// name sub_1E5DCE367A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE367A0(_DWORD **a1, __int64 *a2, __int64 a3, int a4)
{
  __int64 v6; // r9
  __int64 v8; // rdx
  __int64 v9; // rax
  __m128 v10; // xmm8
  __m128 v11; // xmm7
  __int64 v12; // rbx
  unsigned int v13; // edx
  unsigned int v14; // edi
  float v15; // xmm0_4
  unsigned int v16; // ebx
  char v17; // al
  int v18; // r8d
  __int64 result; // rax
  float v20; // [rsp+30h] [rbp-88h] BYREF
  float v21; // [rsp+34h] [rbp-84h]
  float v22; // [rsp+38h] [rbp-80h]
  float v23; // [rsp+3Ch] [rbp-7Ch]
  _OWORD v24[2]; // [rsp+40h] [rbp-78h] BYREF
  char v25; // [rsp+60h] [rbp-58h]
  __int64 v26; // [rsp+C8h] [rbp+10h] BYREF
  char v27; // [rsp+D0h] [rbp+18h] BYREF

  v6 = *a2;
  v25 = 0;
  memset(v24, 0, sizeof(v24));
  sub_1E5DCC2B4F0((int)v24, 32, (int)"%p", v6);
  v8 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = *(_QWORD *)(v8 + 16456);
  *(_QWORD *)(v9 + 256) = *(_QWORD *)a3;
  *(_BYTE *)(v9 + 321) = 1;
  v10 = (__m128)*(unsigned int *)(a3 + 8);
  v11 = (__m128)*(unsigned int *)(a3 + 12);
  v10.m128_f32[0] = v10.m128_f32[0] - *(float *)a3;
  v11.m128_f32[0] = v11.m128_f32[0] - *(float *)(a3 + 4);
  *(_BYTE *)(*(_QWORD *)(v8 + 16456) + 184LL) = 1;
  v12 = *(_QWORD *)(v8 + 16456);
  if ( *(_BYTE *)(v12 + 187) )
  {
    v13 = -1;
  }
  else if ( v10.m128_f32[0] == 0.0 || v11.m128_f32[0] == 0.0 )
  {
    v13 = 0;
  }
  else
  {
    v14 = sub_1E5DCDC6740(
            (unsigned __int8 *)v24,
            0,
            *(_DWORD *)(*(_QWORD *)(v12 + 248) + 4LL * *(int *)(v12 + 240) - 4));
    if ( *(_DWORD *)(*(_QWORD *)v12 + 16528LL) == v14 )
      sub_1E5DCDDE8A0(v14, 11, (__int64)v24);
    sub_1E5DCDD6DA0(&v26, _mm_unpacklo_ps(v10, v11).m128_u64[0], 0.0, 0.0);
    v15 = *(float *)(v12 + 256);
    v21 = *(float *)(v12 + 260);
    v20 = v15;
    v23 = v21 + *((float *)&v26 + 1);
    v22 = v15 + *(float *)&v26;
    sub_1E5DCDD6540((float *)&v26, -1.0);
    if ( sub_1E5DCDD66B0((__int64)&v20, v14, nullptr, 0) )
    {
      v16 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16596);
      v17 = sub_1E5DCE08A90(&v20, v14, &v27, (char *)&v26, a4);
      v13 = -1;
      if ( v17 )
        v13 = v16;
    }
    else
    {
      v13 = -1;
    }
  }
  v18 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
  if ( !v18 )
    return v13;
  result = v13;
  if ( v18 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
    **a1 = v18;
  return result;
}

