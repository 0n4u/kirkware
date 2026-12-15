// RVA 0x25ab0  size 551 B  kind function
// class -
// symbol sub_1E5DCC25AB0  category unclassified
// body is Hex-Rays output, unmodified: 00025ab0.c
// RVA 0x25AB0  EA 0x1E5DCC25AB0  size 551
// name sub_1E5DCC25AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC25AB0(_QWORD *a1, __int64 a2, __m128i *a3, int *a4)
{
  int v4; // esi
  int v5; // r13d
  char *v8; // rdi
  unsigned __int64 v9; // xmm0_8
  char *v10; // rbp
  char v11; // si
  __m128i v12; // xmm1
  int v13; // edi
  unsigned __int8 *v14; // r10
  unsigned __int64 v15; // xmm0_8
  unsigned int v16; // r9d
  unsigned __int8 *v17; // r15
  unsigned __int8 *v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rcx
  int v21; // ebp
  unsigned __int64 v22; // rdx
  int v23; // r11d
  unsigned int *v24; // rcx
  int v25; // eax
  char *v26; // rax
  __m128i v28; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int8 *v29; // [rsp+40h] [rbp-58h]
  unsigned __int8 *v30; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int8 *v31; // [rsp+50h] [rbp-48h]
  __int64 v32; // [rsp+58h] [rbp-40h]
  unsigned int v33; // [rsp+60h] [rbp-38h] BYREF
  char v34; // [rsp+68h] [rbp-30h]

  v4 = a4[1];
  v5 = (int)a4;
  if ( v4 >= 0 || *a4 > 0 )
  {
    v12 = *a3;
    v13 = 0;
    v14 = (unsigned __int8 *)a3->m128i_i64[0];
    v30 = v14;
    v15 = _mm_srli_si128(v12, 8).m128i_u64[0];
    v16 = 0;
    v32 = 0;
    v17 = &v14[v15];
    v33 = 0;
    v18 = &v14[v15];
    v31 = &v14[v15];
    if ( v14 != &v14[v15] )
    {
      v19 = (__int64 *)sub_1E5DCC18E10((__int64)&v28, v14, &v14[v15], &v33);
      v16 = v33;
      v14 = v30;
      v20 = *v19;
      v18 = v31;
      v32 = v20;
    }
    v34 = 0;
    if ( v14 != v18 )
    {
      v21 = 0x7FFFFFFF;
      while ( 1 )
      {
        v22 = (unsigned __int64)&unk_1E5DD247598;
        v23 = v13;
        v24 = (unsigned int *)&unk_1E5DD247270;
        if ( v13 == v4 && v4 >= 0 )
          break;
        if ( v16 >= 0x25FD )
        {
          v26 = (char *)&unk_1E5DD247270;
          v22 = 202;
          do
          {
            if ( v16 >= *(_DWORD *)&v26[4 * (v22 >> 1)] )
            {
              v26 += 4 * (v22 >> 1) + 4;
              v22 += -1LL - (v22 >> 1);
            }
            else
            {
              v22 >>= 1;
            }
          }
          while ( (__int64)v22 > 0 );
          v25 = (((v26 - (char *)&unk_1E5DD247270) >> 2) & 1) + 1;
        }
        else
        {
          v25 = 1;
          while ( v16 >= *v24 )
          {
            v25 ^= 3u;
            if ( ++v24 == (unsigned int *)&unk_1E5DD247598 )
            {
              v25 = 1;
              break;
            }
          }
        }
        if ( 0x7FFFFFFF - v25 < v13 )
        {
          if ( v4 < 0 )
            goto LABEL_33;
          break;
        }
        v13 += v25;
        if ( v13 > v4 && v4 >= 0 )
        {
          v13 = v23;
          break;
        }
        sub_1E5DCC28940(&v30, v22);
        v14 = v30;
        if ( v30 == v31 )
          break;
        v16 = v33;
      }
    }
    v21 = v13;
    v17 = v14;
LABEL_33:
    v29 = v17;
    v28 = v12;
    sub_1E5DCC28340((_DWORD)a1, a2, v21, v5);
  }
  else
  {
    v8 = (char *)a3->m128i_i64[0];
    v9 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v10 = (char *)(a3->m128i_i64[0] + v9);
    if ( v8 != &v8[v9] )
    {
      do
      {
        v11 = *v8;
        if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) + 1LL) > *(_QWORD *)(a2 + 24) )
          (**(void (__fastcall ***)(__int64))a2)(a2);
        ++v8;
        *(_BYTE *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 8)) = v11;
        ++*(_QWORD *)(a2 + 16);
      }
      while ( v8 != v10 );
    }
    *a1 = a2;
  }
  return a1;
}

