// RVA 0x4f7fc0  size 630 B  kind function
// class -
// symbol sub_1E5DD0F7FC0  category unclassified
// body is Hex-Rays output, unmodified: 004f7fc0.c
// RVA 0x4F7FC0  EA 0x1E5DD0F7FC0  size 630
// name sub_1E5DD0F7FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F7FC0(__m128i *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // r15
  int v7; // r8d
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // r9d
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  _DWORD *v27; // rdx
  __int64 result; // rax
  __m128i v29; // xmm0
  __int64 v30; // r10
  __int64 v31; // r11
  unsigned __int64 v32; // rsi
  int v33; // edi
  int v34; // r14d
  int v35; // ebx
  __int64 v36; // rdx
  unsigned int *v37; // rcx
  unsigned int v38; // [rsp+0h] [rbp-B8h]
  _DWORD v39[6]; // [rsp+8h] [rbp-B0h] BYREF
  _DWORD v40[20]; // [rsp+20h] [rbp-98h]

  v39[0] = 17;
  v4 = a3 + 1;
  v7 = a3[1] - 1;
  v8 = a3[5];
  v9 = v7 + a3[2] + a3[3];
  v39[2] = v7 + a3[2];
  v10 = a3[4];
  v11 = 18;
  v12 = v9 + v10;
  v39[1] = v7;
  v39[3] = v9;
  v39[5] = v12 + v8;
  v13 = 18;
  v39[4] = v12;
  do
  {
    v14 = *(unsigned __int8 *)(a2 + v13 - 1);
    v15 = (int)v39[v14];
    v16 = v11 - 1;
    v13 -= 6;
    v40[v15] = v16;
    v39[v14] = v15 - 1;
    --v16;
    v17 = *(unsigned __int8 *)(v13 + a2 + 4);
    v18 = (int)v39[v17];
    v40[v18] = v16;
    v39[v17] = v18 - 1;
    --v16;
    v19 = *(unsigned __int8 *)(v13 + a2 + 3);
    v20 = (int)v39[v19];
    v40[v20] = v16;
    v39[v19] = v20 - 1;
    --v16;
    v21 = *(unsigned __int8 *)(v13 + a2 + 2);
    v22 = (int)v39[v21];
    v40[v22] = v16;
    v39[v21] = v22 - 1;
    --v16;
    v23 = *(unsigned __int8 *)(v13 + a2 + 1);
    v24 = (int)v39[v23];
    v40[v24] = v16;
    v39[v23] = v24 - 1;
    v11 = v16 - 1;
    v25 = *(unsigned __int8 *)(v13 + a2);
    v26 = (int)v39[v25];
    v27 = &v39[v25];
    result = (unsigned int)(v26 - 1);
    v40[v26] = v11;
    *v27 = result;
  }
  while ( v11 );
  if ( v39[0] )
  {
    v30 = 0;
    v31 = 0;
    v32 = 128;
    v33 = 1;
    v34 = 2;
    do
    {
      v35 = *v4;
      if ( *v4 )
      {
        do
        {
          HIWORD(v38) = v40[v31++];
          v36 = 32;
          LOBYTE(v38) = v33;
          v37 = (unsigned int *)&a1[8] + byte_1E5DD2F9B90[v30];
          result = v38;
          do
          {
            v37 -= v34;
            v36 -= v34;
            *v37 = v38;
          }
          while ( v36 > 0 );
          v30 += v32;
          --v35;
        }
        while ( v35 );
      }
      v34 *= 2;
      v32 >>= 1;
      ++v33;
      ++v4;
    }
    while ( v33 <= 5 );
  }
  else
  {
    result = LOWORD(v40[0]);
    HIWORD(v38) = v40[0];
    LOBYTE(v38) = 0;
    v29 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v38), 0);
    *a1 = v29;
    a1[1] = v29;
    a1[2] = v29;
    a1[3] = v29;
    a1[4] = v29;
    a1[5] = v29;
    a1[6] = v29;
    a1[7] = v29;
  }
  return result;
}

