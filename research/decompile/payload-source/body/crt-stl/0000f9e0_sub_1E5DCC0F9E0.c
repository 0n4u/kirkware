// RVA 0xf9e0  size 685 B  kind function
// class -
// symbol sub_1E5DCC0F9E0  category crt-stl
// body is Hex-Rays output, unmodified: 0000f9e0.c
// RVA 0xF9E0  EA 0x1E5DCC0F9E0  size 685
// name sub_1E5DCC0F9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F9E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned __int64 i; // rcx
  __int64 v8; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  float v11; // xmm0_4
  float v12; // xmm1_4
  _QWORD *v13; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // r12
  unsigned __int64 v16; // r13
  size_t v17; // rsi
  _QWORD *v18; // rdx
  const void *v19; // rcx
  __int64 *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // r9
  _QWORD *v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+38h] [rbp-30h]

  v3 = a3;
  v5 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v6 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v5; ++i )
    v6 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v6);
  sub_1E5DCC10F60(&dword_1E5DD3CE940, &v25, v3, v6);
  if ( !v26 )
  {
    if ( qword_1E5DD3CE950 == 0x249249249249249LL )
      sub_1E5DD09D640("unordered_map/set too long");
    v8 = sub_1E5DD09BEE4(112);
    *(_OWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 40) = 0;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)v3;
    *(_OWORD *)(v8 + 32) = *((_OWORD *)v3 + 1);
    *(_BYTE *)v3 = 0;
    v3[2] = 0;
    v3[3] = 15;
    sub_1E5DCC0EFC0(v8 + 48);
    v9 = qword_1E5DD3CE950;
    v10 = qword_1E5DD3CE950 + 1;
    if ( qword_1E5DD3CE950 + 1 < 0 )
      v11 = (float)(int)(v10 & 1 | (v10 >> 1)) + (float)(int)(v10 & 1 | (v10 >> 1));
    else
      v11 = (float)(int)v10;
    if ( qword_1E5DD3CE978 < 0 )
      v12 = (float)(qword_1E5DD3CE978 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD3CE978 >> 1))
          + (float)(qword_1E5DD3CE978 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD3CE978 >> 1));
    else
      v12 = (float)(int)qword_1E5DD3CE978;
    if ( (float)(v11 / v12) <= *(float *)&dword_1E5DD3CE940 )
    {
      v14 = v25;
    }
    else
    {
      sub_1E5DCC116B0(&dword_1E5DD3CE940);
      v13 = *(_QWORD **)(qword_1E5DD3CE958 + 16 * (v6 & qword_1E5DD3CE970) + 8);
      v14 = qword_1E5DD3CE948;
      if ( v13 != qword_1E5DD3CE948 )
      {
        v15 = *(_QWORD **)(qword_1E5DD3CE958 + 16 * (v6 & qword_1E5DD3CE970));
        v16 = *(_QWORD *)(v8 + 40);
        v17 = *(_QWORD *)(v8 + 32);
        while ( 1 )
        {
          v18 = v13 + 2;
          if ( v13[5] > 0xFu )
            v18 = (_QWORD *)*v18;
          v19 = (const void *)(v8 + 16);
          if ( v16 > 0xF )
            v19 = *(const void **)(v8 + 16);
          if ( v17 == v13[4] && (!v17 || !memcmp(v19, v18, v17)) )
          {
            v14 = (_QWORD *)*v13;
            v9 = qword_1E5DD3CE950;
            goto LABEL_30;
          }
          if ( v13 == v15 )
            break;
          v13 = (_QWORD *)v13[1];
        }
        v14 = v13;
      }
      v9 = qword_1E5DD3CE950;
    }
LABEL_30:
    v20 = (__int64 *)v14[1];
    qword_1E5DD3CE950 = v9 + 1;
    *(_QWORD *)v8 = v14;
    *(_QWORD *)(v8 + 8) = v20;
    *v20 = v8;
    v14[1] = v8;
    v21 = 2 * (v6 & qword_1E5DD3CE970);
    v22 = qword_1E5DD3CE958;
    v23 = *(_QWORD **)(qword_1E5DD3CE958 + 16 * (v6 & qword_1E5DD3CE970));
    if ( v23 == qword_1E5DD3CE948 )
    {
      *(_QWORD *)(qword_1E5DD3CE958 + 16 * (v6 & qword_1E5DD3CE970)) = v8;
LABEL_35:
      *(_QWORD *)(v22 + 8 * v21 + 8) = v8;
      goto LABEL_36;
    }
    if ( v23 == v14 )
    {
      *(_QWORD *)(qword_1E5DD3CE958 + 16 * (v6 & qword_1E5DD3CE970)) = v8;
    }
    else if ( *(__int64 **)(qword_1E5DD3CE958 + 16 * (v6 & qword_1E5DD3CE970) + 8) == v20 )
    {
      goto LABEL_35;
    }
LABEL_36:
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v26;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

