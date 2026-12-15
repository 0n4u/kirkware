// RVA 0x1d70e0  size 1140 B  kind function
// class -
// symbol sub_1E5DCDD70E0  category unknown
// body is Hex-Rays output, unmodified: 001d70e0.c
// RVA 0x1D70E0  EA 0x1E5DCDD70E0  size 1140
// name sub_1E5DCDD70E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD70E0()
{
  __int64 v0; // r10
  __int64 v1; // r11
  __int64 v2; // rdi
  __int64 v3; // rbx
  float v4; // xmm1_4
  float v5; // xmm8_4
  float v6; // xmm7_4
  float v7; // xmm2_4
  float v8; // xmm9_4
  float v9; // xmm9_4
  float v10; // xmm6_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  __int64 result; // rax
  int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rsi
  __int128 v18; // xmm10
  int v19; // eax
  float *v20; // rax
  int v21; // ebp
  int v22; // edx
  bool v23; // cl
  bool v24; // r8
  int v25; // ecx
  __int64 v26; // rbx
  float v27; // xmm6_4
  float v28; // xmm9_4
  __int128 v29; // [rsp+30h] [rbp-78h] BYREF
  float v30; // [rsp+B0h] [rbp+8h] BYREF
  float v31; // [rsp+B4h] [rbp+Ch]
  float v32; // [rsp+B8h] [rbp+10h] BYREF
  float v33; // [rsp+BCh] [rbp+14h]

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19144);
  v3 = 56LL * *(int *)(qword_1E5DD3EA8C8 + 19136);
  if ( *(_BYTE *)(v1 + 321) )
  {
    *(_BYTE *)(v1 + 321) = 0;
    v4 = fmaxf(*(float *)(v1 + 284), *(float *)(v1 + 260));
    *(float *)(v1 + 280) = fmaxf(*(float *)(v1 + 280), *(float *)(v1 + 256));
    *(float *)(v1 + 284) = v4;
  }
  v5 = *(float *)(v3 + v2 - 48);
  v6 = *(float *)(v3 + v2 - 52);
  v7 = *(float *)(v1 + 280);
  v8 = *(float *)(v1 + 284);
  *(float *)(v1 + 256) = v6;
  v9 = fmaxf(v8, v5);
  *(float *)(v1 + 260) = v5;
  v10 = fmaxf(v7, v6);
  *(_QWORD *)(v1 + 264) = *(_QWORD *)(v3 + v2 - 36);
  v11 = fmaxf(*(float *)(v3 + v2 - 40), *(float *)(v1 + 284));
  v12 = fmaxf(*(float *)(v3 + v2 - 44), v7);
  *(_QWORD *)&v29 = __PAIR64__(LODWORD(v5), LODWORD(v6));
  *((_QWORD *)&v29 + 1) = __PAIR64__(LODWORD(v9), LODWORD(v10));
  *(float *)(v1 + 284) = v11;
  *(float *)(v1 + 280) = v12;
  *(_DWORD *)(v1 + 324) = *(_DWORD *)(v3 + v2 - 28);
  *(_DWORD *)(v1 + 332) = *(_DWORD *)(v3 + v2 - 24);
  *(_QWORD *)(v1 + 296) = *(_QWORD *)(v3 + v2 - 20);
  *(_DWORD *)(v1 + 312) = *(_DWORD *)(v3 + v2 - 12);
  result = *(unsigned __int8 *)(v3 + v2 - 2);
  *(_BYTE *)(v1 + 320) = result;
  if ( *(_BYTE *)(v0 + 24496) )
    *(_DWORD *)(v0 + 24544) = -8388609;
  if ( !*(_BYTE *)(v3 + v2 - 1) )
  {
    --*(_DWORD *)(v0 + 19136);
    return result;
  }
  *(float *)(v1 + 312) = fmaxf(*(float *)(v1 + 316), *(float *)(v3 + v2 - 12));
  v30 = v10 - v6;
  v31 = v9 - v5;
  sub_1E5DCDD6540(&v30, -1.0);
  v17 = qword_1E5DD3EA8C8;
  v18 = v29;
  v19 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844) | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832) | 1;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) = 0;
  *(_DWORD *)(v17 + 18876) = v19;
  v20 = *(float **)(v17 + 16456);
  *(_OWORD *)(v17 + 18884) = v18;
  *(_DWORD *)(v17 + 18880) = 0;
  *(_OWORD *)(v17 + 18900) = v18;
  *(_QWORD *)(v17 + 18840) = 0;
  if ( v9 > v20[143] && v20[145] > v5 && v10 > v20[142] && v20[144] > v6 )
  {
    *(_DWORD *)(v17 + 18880) = 512;
    v21 = 513;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(v17 + 24496) )
  {
    v21 = 1;
LABEL_14:
    if ( sub_1E5DCDD4650(&v29, (_QWORD *)&v29 + 1, 1) )
      *(_DWORD *)(v17 + 18880) = v21;
  }
  v22 = *(_DWORD *)(v15 + 16552);
  v23 = *(_DWORD *)(v3 + v2 - 8) != v22 && *(_DWORD *)(v15 + 16556) == v22 && v22;
  v24 = !*(_BYTE *)(v3 + v2 - 4) && *(_BYTE *)(v15 + 16604) == 1;
  if ( v23 )
  {
    *(_DWORD *)(v15 + 18872) = v22;
  }
  else if ( v24 )
  {
    *(_DWORD *)(v15 + 18872) = *(_DWORD *)(v15 + 16600);
  }
  *(_OWORD *)(v15 + 18884) = v18;
  if ( *(_BYTE *)(v3 + v2 - 3) || !*(_DWORD *)(v15 + 16532) )
  {
    result = v15 + 18880;
  }
  else
  {
    result = v15 + 18880;
    *(_DWORD *)(v15 + 18880) |= 0x80u;
  }
  if ( v23 && *(_BYTE *)(v15 + 16569) )
    *(_DWORD *)result |= 4u;
  v25 = *(_DWORD *)result | 0x20;
  *(_DWORD *)result = v25;
  if ( v24 && v22 != *(_DWORD *)(v15 + 16600) )
    *(_DWORD *)result = v25 | 0x40;
  --*(_DWORD *)(v15 + 19136);
  if ( *(_BYTE *)(v15 + 19048) )
  {
    v26 = *(_QWORD *)(v16 + 664);
    if ( (*(_BYTE *)(v26 + 48) & 1) != 0 )
    {
      v27 = v10 - 0.5;
      v28 = v9 - 0.5;
    }
    else
    {
      v27 = v10 - 0.49000001;
      v28 = v9 - 0.49000001;
    }
    v30 = v27;
    v31 = v28;
    v32 = v6 + 0.5;
    v33 = v5 + 0.5;
    sub_1E5DCDF9A50(v26, (unsigned int)&v32, (unsigned int)&v30, v14, 0);
    result = sub_1E5DCDF7B00(v26, *(_QWORD *)(v26 + 128), *(_DWORD *)(v26 + 120), -65281, 1, 1065353216);
    *(_DWORD *)(v26 + 120) = 0;
  }
  return result;
}

