// RVA 0x15610  size 918 B  kind function
// class -
// symbol sub_1E5DCC15610  category unclassified
// body is Hex-Rays output, unmodified: 00015610.c
// RVA 0x15610  EA 0x1E5DCC15610  size 918
// name sub_1E5DCC15610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC15610(__int64 a1, unsigned __int64 a2, signed int a3)
{
  int v5; // r8d
  unsigned __int64 v6; // rbx
  int v7; // ecx
  int v8; // edx
  int v9; // ebp
  __int64 v10; // rcx
  int v11; // r10d
  int *v12; // r11
  int v13; // ebp
  int *v14; // r8
  int v15; // edx
  int v16; // ebp
  int v17; // edi
  char *v18; // r12
  int v19; // r13d
  int v20; // r15d
  __int64 v21; // rcx
  char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdi
  unsigned __int64 v29; // r10
  unsigned int v30; // r11d
  int v31; // r15d
  int v32; // ebp
  int *v33; // r8
  unsigned int v34; // r9d
  int v35; // eax
  int v36; // edx
  unsigned __int64 v37; // rbp
  int v38; // ecx
  int v39; // r15d
  __int64 v40; // rcx
  int v41; // r10d
  int *v42; // r11
  int v43; // r15d
  int *v44; // r8

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a2;
  v7 = *(_DWORD *)(a1 + 12);
  if ( v5 + a3 <= v7 )
  {
    if ( (a2 & 3) != 0 )
    {
      v8 = v5;
      do
      {
        v5 = v8;
        if ( a3 < 8 )
          break;
        v9 = *(unsigned __int8 *)v6;
        if ( (unsigned int)(v7 - v8) >= 8 )
        {
          *(_DWORD *)(a1 + 16) = v8 + 8;
          v10 = (__int64)v8 >> 5;
          v11 = *(_DWORD *)(*(_QWORD *)a1 + 4 * v10);
          v12 = (int *)(*(_QWORD *)a1 + 4 * v10);
          v13 = __ROL4__(v9, v8 & 0x1F);
          v14 = &v12[(0x7Fu >> (31 - (v8 & 0x1F))) & 1];
          *v14 ^= (0x7Fu >> (31 - (v8 & 0x1F))) & (*v14 ^ v13);
          *v12 = v11 ^ (255 << (v8 & 0x1F)) & (v13 ^ v11);
          v5 = *(_DWORD *)(a1 + 16);
          v7 = *(_DWORD *)(a1 + 12);
        }
        else
        {
          *(_DWORD *)(a1 + 16) = v7;
          v5 = v7;
        }
        ++v6;
        a3 -= 8;
        v8 = v5;
      }
      while ( (v6 & 3) != 0 );
    }
    v15 = v5;
    if ( a3 >= 32 )
    {
      if ( (v5 & 7) == 0 )
      {
        v16 = a3 >> 3;
        v17 = 0;
        v18 = (char *)(*(_QWORD *)a1 + ((__int64)v5 >> 3));
        v19 = 8 * (a3 >> 3);
        if ( (((unsigned __int8)v6 | (unsigned __int8)((a3 >> 3) | (*(_BYTE *)a1 + (v5 >> 3)))) & 3) != 0 )
        {
          if ( v16 >= 16 )
          {
            v25 = v16 - 1;
            if ( (unsigned __int64)v18 > v25 + v6 || (unsigned __int64)&v18[v25] < v6 )
            {
              memmove(v18, (const void *)v6, v16);
              do
                ++v17;
              while ( v17 < v16 );
            }
          }
          v24 = v16;
          if ( v17 < (__int64)v16 )
          {
            v26 = &v18[v17];
            v27 = v16 - (__int64)v17;
            do
            {
              *v26 = v26[v6 - (_QWORD)v18];
              ++v26;
              --v27;
            }
            while ( v27 );
          }
        }
        else
        {
          v20 = a3 >> 5;
          if ( a3 >> 5 > 0 && (unsigned int)v20 >= 4 )
          {
            v21 = v20 - 1;
            if ( (unsigned __int64)v18 > v6 + 4 * v21 || (unsigned __int64)&v18[4 * v21] < v6 )
            {
              memmove(v18, (const void *)v6, 4LL * v20);
              do
                ++v17;
              while ( v17 < v20 );
            }
          }
          if ( v17 < (__int64)v20 )
          {
            v22 = &v18[4 * v17];
            v23 = v20 - (__int64)v17;
            do
            {
              *(_DWORD *)v22 = *(_DWORD *)&v22[v6 - (_QWORD)v18];
              v22 += 4;
              --v23;
            }
            while ( v23 );
          }
          v24 = v16;
        }
        a3 -= v19;
        v6 += v24;
        *(_DWORD *)(a1 + 16) += v19;
        v15 = *(_DWORD *)(a1 + 16);
      }
      if ( a3 >= 32 )
      {
        v28 = v15 & 0x1F;
        v29 = (unsigned __int64)(unsigned int)a3 >> 5;
        v30 = 32 - v28;
        v31 = dword_1E5DD3E9030[33 * v28 + 32];
        v32 = dword_1E5DD3E9030[v28];
        v33 = (int *)(*(_QWORD *)a1 + 4 * ((__int64)v15 >> 5));
        a3 += -32 * ((unsigned int)a3 >> 5);
        do
        {
          v34 = *(_DWORD *)v6;
          v35 = *v33++;
          v36 = *(_DWORD *)v6 << v28;
          v6 += 4LL;
          *(v33 - 1) = v31 & v35 | v36;
          if ( v30 < 0x20 )
            *v33 = (v34 >> v30) | v32 & *v33;
          v15 = *(_DWORD *)(a1 + 16) + 32;
          *(_DWORD *)(a1 + 16) = v15;
          --v29;
        }
        while ( v29 );
      }
    }
    if ( a3 >= 8 )
    {
      v37 = (unsigned __int64)(unsigned int)a3 >> 3;
      a3 -= 8 * ((unsigned int)a3 >> 3);
      do
      {
        v38 = *(_DWORD *)(a1 + 12);
        v39 = *(unsigned __int8 *)v6;
        if ( (unsigned int)(v38 - v15) >= 8 )
        {
          *(_DWORD *)(a1 + 16) = v15 + 8;
          v40 = (__int64)v15 >> 5;
          v41 = *(_DWORD *)(*(_QWORD *)a1 + 4 * v40);
          v42 = (int *)(*(_QWORD *)a1 + 4 * v40);
          v43 = __ROL4__(v39, v15 & 0x1F);
          v44 = &v42[(0x7Fu >> (31 - (v15 & 0x1F))) & 1];
          *v44 ^= (0x7Fu >> (31 - (v15 & 0x1F))) & (*v44 ^ v43);
          *v42 = v41 ^ (255 << (v15 & 0x1F)) & (v43 ^ v41);
          v15 = *(_DWORD *)(a1 + 16);
        }
        else
        {
          *(_DWORD *)(a1 + 16) = v38;
          v15 = v38;
        }
        ++v6;
        --v37;
      }
      while ( v37 );
    }
    if ( a3 )
      sub_1E5DCC154C0(a1, *(unsigned __int8 *)v6, a3);
  }
  return 0;
}

