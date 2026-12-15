// RVA 0x1f5fa0  size 550 B  kind function
// class -
// symbol sub_1E5DCDF5FA0  category unclassified
// body is Hex-Rays output, unmodified: 001f5fa0.c
// RVA 0x1F5FA0  EA 0x1E5DCDF5FA0  size 550
// name sub_1E5DCDF5FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF5FA0(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 *v4; // rbx
  __int64 **v6; // r12
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rbp
  __int64 *v11; // rdx
  int v12; // ecx
  __int64 v13; // rsi
  __int64 v14; // rcx
  float v15; // xmm0_4
  __int64 v16; // rcx
  float v17; // xmm1_4
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rdx
  int v22; // ecx
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // r8

  if ( a2 != a3 )
  {
    v4 = a2;
    v6 = (__int64 **)(a1 + 8);
    do
    {
      v7 = 0x100000001B3LL
         * (*((unsigned __int8 *)v4 + 19)
          ^ (0x100000001B3LL
           * (*((unsigned __int8 *)v4 + 18)
            ^ (0x100000001B3LL
             * (*((unsigned __int8 *)v4 + 17)
              ^ (0x100000001B3LL * (*((unsigned __int8 *)v4 + 16) ^ 0xCBF29CE484222325uLL)))))));
      v8 = *(_QWORD *)(a1 + 24);
      v9 = *(__int64 **)(v8 + 16 * (v7 & *(_QWORD *)(a1 + 48)) + 8);
      v10 = *v6;
      if ( v9 != *v6 )
      {
        v11 = *(__int64 **)(v8 + 16 * (v7 & *(_QWORD *)(a1 + 48)));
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
      if ( *(_QWORD *)(a1 + 16) == 0xAAAAAAAAAAAAAAALL )
        sub_1E5DD09D640("unordered_map/set too long");
      v13 = sub_1E5DD09BEE4(24);
      *(_DWORD *)(v13 + 16) = *((_DWORD *)v4 + 4);
      v14 = *(_QWORD *)(a1 + 16) + 1LL;
      if ( v14 < 0 )
        v15 = (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1))
            + (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1));
      else
        v15 = (float)(int)v14;
      v16 = *(_QWORD *)(a1 + 56);
      if ( v16 < 0 )
      {
        v18 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v16 >> 1);
        v17 = (float)(int)v18 + (float)(int)v18;
      }
      else
      {
        v17 = (float)(int)v16;
      }
      if ( (float)(v15 / v17) > *(float *)a1 )
      {
        sub_1E5DCDB0B90(a1);
        v19 = *(_QWORD *)(a1 + 24);
        v20 = *(__int64 **)(v19 + 16 * (v7 & *(_QWORD *)(a1 + 48)) + 8);
        v10 = *v6;
        if ( v20 != *v6 )
        {
          v21 = *(__int64 **)(v19 + 16 * (v7 & *(_QWORD *)(a1 + 48)));
          v22 = *(_DWORD *)(v13 + 16);
          if ( v22 == *((_DWORD *)v20 + 4) )
          {
LABEL_21:
            v10 = (__int64 *)*v20;
          }
          else
          {
            while ( v20 != v21 )
            {
              v20 = (__int64 *)v20[1];
              if ( v22 == *((_DWORD *)v20 + 4) )
                goto LABEL_21;
            }
            v10 = v20;
          }
        }
      }
      v23 = (__int64 *)v10[1];
      ++*(_QWORD *)(a1 + 16);
      *(_QWORD *)v13 = v10;
      *(_QWORD *)(v13 + 8) = v23;
      *v23 = v13;
      v10[1] = v13;
      v24 = 2 * (v7 & *(_QWORD *)(a1 + 48));
      v25 = *(_QWORD *)(a1 + 24);
      v26 = *(__int64 **)(v25 + 16 * (v7 & *(_QWORD *)(a1 + 48)));
      if ( v26 == *v6 )
      {
        *(_QWORD *)(v25 + 16 * (v7 & *(_QWORD *)(a1 + 48))) = v13;
LABEL_28:
        *(_QWORD *)(v25 + 8 * v24 + 8) = v13;
        goto LABEL_29;
      }
      if ( v26 == v10 )
      {
        *(_QWORD *)(v25 + 16 * (v7 & *(_QWORD *)(a1 + 48))) = v13;
      }
      else if ( *(__int64 **)(v25 + 16 * (v7 & *(_QWORD *)(a1 + 48)) + 8) == v23 )
      {
        goto LABEL_28;
      }
LABEL_29:
      v4 = (__int64 *)*v4;
    }
    while ( v4 != a3 );
  }
}

