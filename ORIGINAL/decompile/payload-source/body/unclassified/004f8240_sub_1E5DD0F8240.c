// RVA 0x4f8240  size 853 B  kind function
// class -
// symbol sub_1E5DD0F8240  category unclassified
// body is Hex-Rays output, unmodified: 004f8240.c
// RVA 0x4F8240  EA 0x1E5DD0F8240  size 853
// name sub_1E5DD0F8240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8240(char *a1, int a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // rax
  __int64 v6; // r12
  int i; // edx
  int v8; // edx
  int v9; // r15d
  int v10; // r14d
  int v11; // edi
  int v12; // r11d
  unsigned __int64 v13; // rsi
  __int64 v14; // r13
  int v15; // ebx
  int v16; // r10d
  __int64 v17; // rcx
  char *v18; // rdx
  char v19; // r9
  __int64 v20; // r8
  int v21; // esi
  int v22; // edx
  int v23; // eax
  __int64 v24; // rbx
  int v25; // ebp
  unsigned __int64 v26; // rcx
  int v27; // r10d
  _WORD *v28; // r11
  int v29; // r14d
  char v30; // r15
  __int64 v31; // r9
  __int64 v32; // r10
  char v33; // r8
  int v34; // eax
  __int64 j; // rdx
  int v36; // eax
  char v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  int *v40; // rdx
  int v43; // [rsp+20h] [rbp-78h]
  unsigned int v44; // [rsp+24h] [rbp-74h]
  int v45; // [rsp+28h] [rbp-70h]
  int v46; // [rsp+2Ch] [rbp-6Ch]
  int v47; // [rsp+30h] [rbp-68h]
  int v48; // [rsp+34h] [rbp-64h]
  char *v49; // [rsp+38h] [rbp-60h]
  __int64 v50; // [rsp+40h] [rbp-58h]

  v4 = (_WORD *)(a3 - 2);
  v6 = a4;
  for ( i = -1; *v4 == 0xFFFF; --v4 )
    --i;
  v8 = i + 16;
  v49 = a1;
  v46 = v8;
  v9 = a2;
  v44 = 1 << a2;
  v10 = 2;
  if ( a2 > v8 )
    v9 = v8;
  v48 = 2;
  v11 = 1 << v8;
  v12 = 1;
  v47 = v9;
  if ( a2 <= v8 )
    v11 = 1 << a2;
  v50 = 128;
  v13 = 128;
  v45 = v11;
  v14 = 0;
  do
  {
    v15 = v12 - 16;
    v16 = *(unsigned __int16 *)(v6 + 2LL * v12);
    if ( *(_WORD *)(v6 + 2LL * v12) )
    {
      do
      {
        v17 = v11;
        LOBYTE(v43) = v12;
        LOWORD(v15) = *(_WORD *)(a3 + 2LL * v15);
        HIWORD(v43) = v15;
        v18 = &a1[4 * v11 + 4 * (unsigned __int64)byte_1E5DD2F9B90[v14]];
        do
        {
          v18 -= 4 * v10;
          v17 -= v10;
          *(_DWORD *)v18 = v43;
        }
        while ( v17 > 0 );
        v14 += v13;
        --v16;
      }
      while ( v16 );
      v11 = v45;
      v9 = v47;
      v6 = a4;
    }
    v10 *= 2;
    v13 >>= 1;
    ++v12;
  }
  while ( v12 <= v9 );
  for ( ; v44 != v11; v11 *= 2 )
    memmove(&a1[4 * v11], a1, 4LL * v11);
  v19 = a2;
  v20 = 256;
  v21 = a2 + 1;
  if ( a2 + 1 > v46 )
    return v44;
  v22 = v46;
  v23 = a2 - 16;
  v24 = v21;
  v25 = 1;
  v26 = 128;
  v27 = 2;
  v28 = (_WORD *)(v6 + 2LL * v21);
  do
  {
    v29 = v23 + v25;
    if ( *v28 )
    {
      v30 = v21 - v19;
      v31 = v27;
      v32 = 4LL * v27;
      do
      {
        if ( v20 == 256 )
        {
          v33 = v21;
          v49 += 4 * v11;
          v34 = 1 << v25;
          if ( v24 < 15 )
          {
            for ( j = v24; j < 15; ++j )
            {
              v36 = v34 - *(unsigned __int16 *)(v6 + 2 * j);
              if ( v36 <= 0 )
                break;
              ++v33;
              v34 = 2 * v36;
            }
          }
          v37 = v33 - a2;
          LOBYTE(v43) = v37 + a2;
          v11 = 1 << v37;
          v44 += 1 << v37;
          v38 = byte_1E5DD2F9B90[v14];
          v14 += 0x80uLL >> ((unsigned __int8)a2 - 1);
          HIWORD(v43) = ((v49 - a1) >> 2) - v38;
          v20 = 0;
          *(_DWORD *)&a1[4 * v38] = v43;
        }
        LOBYTE(v45) = v30;
        LOWORD(v29) = *(_WORD *)(a3 + 2LL * v29);
        v39 = v11;
        HIWORD(v45) = v29;
        v40 = (int *)&v49[4 * v11 + 4 * (unsigned __int64)byte_1E5DD2F9B90[v20]];
        do
        {
          v40 = (int *)((char *)v40 - v32);
          v39 -= v31;
          *v40 = v45;
        }
        while ( v39 > 0 );
        v26 = v50;
        v20 += v50;
      }
      while ( (*v28)-- != 1 );
      v23 = a2 - 16;
      v22 = v46;
      v19 = a2;
      v27 = v48;
    }
    v27 *= 2;
    v26 >>= 1;
    ++v21;
    v48 = v27;
    ++v24;
    v50 = v26;
    ++v28;
    ++v25;
  }
  while ( v21 <= v22 );
  return v44;
}

