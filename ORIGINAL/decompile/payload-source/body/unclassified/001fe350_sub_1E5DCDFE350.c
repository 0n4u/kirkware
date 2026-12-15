// RVA 0x1fe350  size 494 B  kind function
// class -
// symbol sub_1E5DCDFE350  category unclassified
// body is Hex-Rays output, unmodified: 001fe350.c
// RVA 0x1FE350  EA 0x1E5DCDFE350  size 494
// name sub_1E5DCDFE350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCDFE350(__int64 a1)
{
  unsigned __int64 result; // rax
  unsigned __int16 *v3; // r12
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // r14
  char *v10; // r14
  __int64 v11; // r15
  _DWORD *v12; // rdi
  __int64 i; // rcx
  __int64 v14; // rcx
  _DWORD *v15; // rdi
  int v16; // edi
  __m128 v17; // xmm1
  int v18; // edx
  int v19; // ecx
  __m128 v20; // xmm1
  float v21; // xmm3_4
  __m128 v22; // xmm1
  __m128 v23; // xmm1
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  __m128 *v25; // [rsp+70h] [rbp+8h]

  result = (unsigned __int64)&retaddr;
  if ( (*(_BYTE *)a1 & 4) == 0 )
  {
    v3 = (unsigned __int16 *)(*(_QWORD *)(a1 + 112) + 32LL * *(int *)(a1 + 1176));
    v4 = 0;
    v25 = (__m128 *)(a1 + 136);
    do
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = (*v3 - v4) >> 1;
      v7 = v3[2];
      v8 = *v3 - ((*v3 - v4) >> 1) - v4;
      v9 = v7 + *(_DWORD *)(a1 + 64) * (v4 + v3[3]);
      if ( v5 )
      {
        v10 = (char *)(v5 + v9);
        if ( (_DWORD)v6 )
          memset(v10, 0, (unsigned int)v6);
        if ( v4 )
        {
          LOBYTE(v5) = -1;
          memset(&v10[v6], v5, v4);
        }
        if ( v8 )
          memset(&v10[v6 + v4], 0, v8);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 56);
        v12 = (_DWORD *)(v11 + 4LL * (v7 + *(_DWORD *)(a1 + 64) * (v4 + v3[3])));
        if ( (_DWORD)v6 )
        {
          for ( i = (*v3 - v4) >> 1; i; --i )
            *v12++ = 0xFFFFFF;
        }
        if ( v4 )
          memset((void *)(v11 + 4 * (v6 + v9)), -1, 4LL * v4);
        if ( v8 )
        {
          v14 = v8;
          v15 = (_DWORD *)(v11 + 4 * (v9 + v6 + v4));
          while ( v14 )
          {
            *v15++ = 0xFFFFFF;
            --v14;
          }
        }
      }
      v16 = v3[2];
      v17 = 0;
      v18 = v4 + v3[3];
      result = (unsigned int)v18;
      v19 = v4 + v6 + v16 + 1;
      ++v4;
      v17.m128_f32[0] = (float)(v6 + v16 - 1) * *(float *)(a1 + 72);
      v20 = _mm_shuffle_ps(v17, v17, 225);
      v21 = (float)((float)((float)(v18 + 1) * *(float *)(a1 + 76)) + (float)((float)v18 * *(float *)(a1 + 76))) * 0.5;
      v20.m128_f32[0] = v21;
      v22 = _mm_shuffle_ps(v20, v20, 198);
      v22.m128_f32[0] = (float)v19 * *(float *)(a1 + 72);
      v23 = _mm_shuffle_ps(v22, v22, 39);
      v23.m128_f32[0] = v21;
      *v25++ = _mm_shuffle_ps(v23, v23, 57);
    }
    while ( v4 < 0x40 );
  }
  return result;
}

