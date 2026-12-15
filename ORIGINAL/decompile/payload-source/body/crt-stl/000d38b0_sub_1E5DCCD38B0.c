// RVA 0xd38b0  size 566 B  kind function
// class -
// symbol sub_1E5DCCD38B0  category crt-stl
// body is Hex-Rays output, unmodified: 000d38b0.c
// RVA 0xD38B0  EA 0x1E5DCCD38B0  size 566
// name sub_1E5DCCD38B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD38B0(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v4; // rbx
  __int64 **v6; // r12
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rbp
  __int64 *v11; // rdx
  int v12; // ecx
  __int64 **v13; // rsi
  __int64 v14; // rdx
  float v15; // xmm0_4
  __int64 v16; // rcx
  float v17; // xmm1_4
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 *v22; // rdx
  int v23; // ecx
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // r8

  if ( a2 != a3 )
  {
    v4 = a2;
    v6 = (__int64 **)(a1 + 1);
    do
    {
      v7 = 0x100000001B3LL
         * (*((unsigned __int8 *)v4 + 19)
          ^ (0x100000001B3LL
           * (*((unsigned __int8 *)v4 + 18)
            ^ (0x100000001B3LL
             * (*((unsigned __int8 *)v4 + 17)
              ^ (0x100000001B3LL * (*((unsigned __int8 *)v4 + 16) ^ 0xCBF29CE484222325uLL)))))));
      v8 = a1[3];
      v9 = *(__int64 **)(v8 + 16 * (v7 & a1[6]) + 8);
      v10 = *v6;
      if ( v9 != *v6 )
      {
        v11 = *(__int64 **)(v8 + 16 * (v7 & a1[6]));
        v12 = *((_DWORD *)v4 + 4);
        if ( v12 == *((_DWORD *)v9 + 4) )
          goto LABEL_29;
        while ( v9 != v11 )
        {
          v9 = (__int64 *)v9[1];
          if ( v12 == *((_DWORD *)v9 + 4) )
            goto LABEL_29;
        }
        v10 = v9;
      }
      if ( a1[2] == 0xAAAAAAAAAAAAAAALL )
        sub_1E5DD09D640("unordered_map/set too long");
      v13 = (__int64 **)sub_1E5DD09BEE4(24);
      v13[2] = (__int64 *)v4[2];
      v14 = a1[2] + 1LL;
      if ( v14 < 0 )
        v15 = (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1))
            + (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1));
      else
        v15 = (float)(int)v14;
      v16 = a1[7];
      if ( v16 < 0 )
      {
        v18 = a1[7] & 1LL | ((unsigned __int64)v16 >> 1);
        v17 = (float)(int)v18 + (float)(int)v18;
      }
      else
      {
        v17 = (float)(int)v16;
      }
      if ( (float)(v15 / v17) > *(float *)a1 )
      {
        v19 = sub_1E5DCC2B390((__int64)a1, v14);
        sub_1E5DCC21F70(a1, v19);
        v20 = a1[3];
        v21 = *(__int64 **)(v20 + 16 * (v7 & a1[6]) + 8);
        v10 = *v6;
        if ( v21 != *v6 )
        {
          v22 = *(__int64 **)(v20 + 16 * (v7 & a1[6]));
          v23 = *((_DWORD *)v13 + 4);
          if ( v23 == *((_DWORD *)v21 + 4) )
          {
LABEL_21:
            v10 = (__int64 *)*v21;
          }
          else
          {
            while ( v21 != v22 )
            {
              v21 = (__int64 *)v21[1];
              if ( v23 == *((_DWORD *)v21 + 4) )
                goto LABEL_21;
            }
            v10 = v21;
          }
        }
      }
      v24 = (__int64 *)v10[1];
      ++a1[2];
      *v13 = v10;
      v13[1] = v24;
      *v24 = (__int64)v13;
      v10[1] = (__int64)v13;
      v25 = 2 * (v7 & a1[6]);
      v26 = a1[3];
      v27 = *(__int64 **)(v26 + 16 * (v7 & a1[6]));
      if ( v27 == *v6 )
      {
        *(_QWORD *)(v26 + 16 * (v7 & a1[6])) = v13;
LABEL_28:
        *(_QWORD *)(v26 + 8 * v25 + 8) = v13;
        goto LABEL_29;
      }
      if ( v27 == v10 )
      {
        *(_QWORD *)(v26 + 16 * (v7 & a1[6])) = v13;
      }
      else if ( *(__int64 **)(v26 + 16 * (v7 & a1[6]) + 8) == v24 )
      {
        goto LABEL_28;
      }
LABEL_29:
      v4 = (__int64 *)*v4;
    }
    while ( v4 != a3 );
  }
}

