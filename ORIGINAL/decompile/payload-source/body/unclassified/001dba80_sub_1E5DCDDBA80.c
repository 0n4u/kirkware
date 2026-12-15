// RVA 0x1dba80  size 880 B  kind function
// class -
// symbol sub_1E5DCDDBA80  category unclassified
// body is Hex-Rays output, unmodified: 001dba80.c
// RVA 0x1DBA80  EA 0x1E5DCDDBA80  size 880
// name sub_1E5DCDDBA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 sub_1E5DCDDBA80()
{
  _DWORD *v0; // rdi
  __int64 v1; // rbx
  char v2; // bp
  char v3; // si
  char v4; // r15
  char v5; // al
  char v6; // r14
  float v7; // xmm0_4
  __int64 v9; // rsi
  __int64 v10; // rax
  float v11; // xmm1_4
  __m128 v12; // xmm6
  __m128 v13; // xmm5
  bool v14; // cc
  int v15; // xmm1_4

  v0 = (_DWORD *)qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  if ( (*(_DWORD *)(v1 + 20) & 0x40000) != 0 || *(_QWORD *)(qword_1E5DD3EA8C8 + 19704) )
    return (__m128)0LL;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 11964) )
    v2 = (!*(_BYTE *)(qword_1E5DD3EA8C8 + 18820) || *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == -1)
      && *(_DWORD *)(qword_1E5DD3EA8C8 + 16684) == -1;
  else
    v2 = 0;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 11980) )
    v3 = (!*(_BYTE *)(qword_1E5DD3EA8C8 + 18820) || *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == -1)
      && *(_DWORD *)(qword_1E5DD3EA8C8 + 16696) == -1;
  else
    v3 = 0;
  v4 = sub_1E5DCDD4290(0x207u, 0xFFFFFFFF, 1);
  v5 = sub_1E5DCDD4290(0x208u, 0xFFFFFFFF, 1);
  v6 = v5;
  if ( v2 == v3 && v4 == v5 )
    return (__m128)0LL;
  if ( v0[4820] )
    sub_1E5DCDD9BB0(0);
  if ( !*(_WORD *)(v1 + 348) && *(_BYTE *)(v1 + 354) )
  {
    if ( sub_1E5DCDD4290(0x205u, 0xFFFFFFFF, 1) )
    {
      v7 = *(float *)(v1 + 136) - (float)(*(float *)(v1 + 516) - *(float *)(v1 + 508));
    }
    else
    {
      if ( !sub_1E5DCDD4290(0x206u, 0xFFFFFFFF, 1) )
      {
        if ( v4 )
        {
          *(_DWORD *)(v1 + 152) = 0;
        }
        else
        {
          if ( !v6 )
            return (__m128)0LL;
          *(_DWORD *)(v1 + 152) = *(_DWORD *)(v1 + 144);
        }
LABEL_28:
        *(_DWORD *)(v1 + 168) = 0;
        *(_DWORD *)(v1 + 160) = 0;
        return (__m128)0LL;
      }
      v7 = (float)(*(float *)(v1 + 516) - *(float *)(v1 + 508)) + *(float *)(v1 + 136);
    }
    *(float *)(v1 + 152) = v7;
    goto LABEL_28;
  }
  v9 = 2LL * (int)v0[4820];
  v10 = *(_QWORD *)(v1 + 872);
  v11 = *(float *)(*(_QWORD *)v1 + 15748LL) * *(float *)(v1 + 656);
  if ( v10 )
    v11 = v11 * *(float *)(v10 + 656);
  v12 = 0;
  v12.m128_f32[0] = fmaxf(
                      0.0,
                      (float)(*(float *)(v1 + 16LL * (int)v0[4820] + 948) - *(float *)(v1 + 16LL * (int)v0[4820] + 940))
                    + (float)((float)(*(float *)(v1 + 516) - *(float *)(v1 + 508)) - v11));
  if ( sub_1E5DCDD4290(0x205u, 0, 1) )
  {
    v0[4846] = 3;
    v0[4848] = 2;
    v0[4843] = 2096;
    return _mm_xor_ps(v12, (__m128)xmmword_1E5DD284080);
  }
  if ( sub_1E5DCDD4290(0x206u, 0, 1) )
  {
    v13 = v12;
    v0[4848] = 3;
    v0[4843] = 2096;
    goto LABEL_48;
  }
  if ( !v4 )
  {
    if ( !v6 )
      return v13;
    v15 = *(_DWORD *)(v1 + 60);
    v14 = *(float *)(v1 + 8 * v9 + 936) <= *(float *)(v1 + 8 * v9 + 944);
    *(_DWORD *)(v1 + 8 * v9 + 948) = v15;
    *(_DWORD *)(v1 + 8 * v9 + 940) = v15;
    if ( !v14 )
    {
      *(_DWORD *)(v1 + 8 * v9 + 944) = 0;
      *(_DWORD *)(v1 + 8 * v9 + 936) = 0;
    }
    v0[4843] = 80;
LABEL_48:
    v0[4846] = 2;
    return v13;
  }
  v14 = *(float *)(v1 + 8 * v9 + 936) <= *(float *)(v1 + 8 * v9 + 944);
  *(_DWORD *)(v1 + 8 * v9 + 948) = 0;
  *(_DWORD *)(v1 + 8 * v9 + 940) = 0;
  if ( !v14 )
  {
    *(_DWORD *)(v1 + 8 * v9 + 944) = 0;
    *(_DWORD *)(v1 + 8 * v9 + 936) = 0;
  }
  v0[4846] = 3;
  v0[4843] = 80;
  return v13;
}

