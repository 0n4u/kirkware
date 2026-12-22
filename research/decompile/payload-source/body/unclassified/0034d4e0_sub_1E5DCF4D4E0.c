// RVA 0x34d4e0  size 1066 B  kind function
// class -
// symbol sub_1E5DCF4D4E0  category unclassified
// body is Hex-Rays output, unmodified: 0034d4e0.c
// RVA 0x34D4E0  EA 0x1E5DCF4D4E0  size 1066
// name sub_1E5DCF4D4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4D4E0(__int64 a1, int a2)
{
  int *v3; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int16 v14; // r8
  __int64 v15; // rdx
  unsigned __int16 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // ecx
  BOOL v19; // r10d
  unsigned int v20; // eax
  unsigned int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // r9
  int v30; // ecx
  int v31; // r8d
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // r8d
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v43; // eax
  __int64 v44; // rcx

  v3 = (int *)(a1 + 148);
  v5 = (_QWORD *)(a1 + 80);
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_DWORD *)(a1 + 156);
    if ( v7 < 0x106 )
    {
      sub_1E5DCF4CD20(a1);
      v7 = *(_DWORD *)(a1 + 156);
      if ( v7 < 0x106 && !a2 )
        return 0;
      v3 = (int *)(a1 + 148);
      if ( !v7 )
        break;
    }
    if ( v7 >= 3 )
    {
      v5 = (_QWORD *)(a1 + 80);
      v8 = *(_DWORD *)(a1 + 124)
         & ((unsigned int)*(unsigned __int8 *)((unsigned int)(*v3 + 2) + *(_QWORD *)(a1 + 80))
          ^ (*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)));
      v9 = *(_DWORD *)(a1 + 76) & (unsigned int)*v3;
      v10 = *(_QWORD *)(a1 + 104);
      v11 = *(_QWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 112) = v8;
      *(_WORD *)(v11 + 2 * v9) = *(_WORD *)(v10 + 2 * v8);
      v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 2LL * (*(_DWORD *)(a1 + 76) & (unsigned int)*v3));
      *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *v3;
      if ( v12 )
      {
        if ( *v3 - v12 <= *(_DWORD *)(a1 + 68) - 262 )
          *(_DWORD *)(a1 + 136) = sub_1E5DCF4CB60(a1, v12);
      }
    }
    v13 = *(_DWORD *)(a1 + 136);
    if ( v13 < 3 )
    {
      v32 = *(unsigned __int8 *)((unsigned int)*v3 + *v5);
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v32;
      ++*(_WORD *)(a1 + 4 * v32 + 188);
      v33 = *v3;
      v19 = *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1;
      --*(_DWORD *)(a1 + 156);
      *v3 = ++v33;
      v27 = v33;
    }
    else
    {
      v14 = *(_WORD *)v3 - *(_WORD *)(a1 + 152);
      v15 = (unsigned __int8)(v13 - 3);
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = v14;
      v16 = v14 - 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v15;
      ++*(_WORD *)(a1 + 4LL * byte_1E5DD25EF00[v15] + 1216);
      if ( v16 >= 0x100u )
        v17 = (v16 >> 7) + 256;
      else
        v17 = v16;
      ++*(_WORD *)(a1 + 4LL * byte_1E5DD25ED00[v17] + 2480);
      v18 = *(_DWORD *)(a1 + 136);
      v19 = *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1;
      v20 = *(_DWORD *)(a1 + 156) - v18;
      *(_DWORD *)(a1 + 156) = v20;
      if ( v18 > *(_DWORD *)(a1 + 168) || v20 < 3 )
      {
        v5 = (_QWORD *)(a1 + 80);
        v28 = *(_QWORD *)(a1 + 80);
        v29 = v18 + *(_DWORD *)(a1 + 148);
        v30 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(a1 + 148) = v29;
        *(_DWORD *)(a1 + 136) = 0;
        v31 = *(unsigned __int8 *)(v29 + v28);
        *(_DWORD *)(a1 + 112) = v31;
        *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 124)
                              & (*(unsigned __int8 *)((unsigned int)(v29 + 1) + v28)
                               ^ (v31 << v30));
        v27 = v29;
      }
      else
      {
        *(_DWORD *)(a1 + 136) = v18 - 1;
        do
        {
          v21 = ++*(_DWORD *)(a1 + 148);
          v22 = *(_QWORD *)(a1 + 104);
          v23 = *(_QWORD *)(a1 + 96);
          v24 = *(_DWORD *)(a1 + 124)
              & ((*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128))
               ^ (unsigned int)*(unsigned __int8 *)(v21 + 2 + *(_QWORD *)(a1 + 80)));
          v25 = *(_DWORD *)(a1 + 76) & v21;
          *(_DWORD *)(a1 + 112) = v24;
          *(_WORD *)(v23 + 2 * v25) = *(_WORD *)(v22 + 2 * v24);
          *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *(_WORD *)(a1 + 148);
        }
        while ( (*(_DWORD *)(a1 + 136))-- != 1 );
        v5 = (_QWORD *)(a1 + 80);
        v27 = *(_DWORD *)(a1 + 148) + 1;
        *(_DWORD *)(a1 + 148) = v27;
      }
    }
    if ( v19 )
    {
      v34 = *(_DWORD *)(a1 + 132);
      if ( v34 < 0 )
        v35 = 0;
      else
        v35 = *v5 + (unsigned int)v34;
      sub_1E5DCF506E0(a1, v35, (unsigned int)(v27 - v34), 0);
      v36 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      sub_1E5DCF4BE60(v36);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0;
      v5 = (_QWORD *)(a1 + 80);
    }
  }
  v37 = *(_DWORD *)(a1 + 148);
  v38 = 2;
  if ( v37 < 2 )
    v38 = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a1 + 5900) = v38;
  if ( a2 != 4 )
  {
    if ( !*(_DWORD *)(a1 + 5876) )
      return 1;
    v43 = *(_DWORD *)(a1 + 132);
    if ( v43 >= 0 )
      v6 = *(_QWORD *)(a1 + 80) + (unsigned int)v43;
    sub_1E5DCF506E0(a1, v6, v37 - v43, 0);
    v44 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
    sub_1E5DCF4BE60(v44);
    return *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
  }
  v39 = *(_DWORD *)(a1 + 132);
  if ( v39 < 0 )
    v40 = 0;
  else
    v40 = *(_QWORD *)(a1 + 80) + (unsigned int)v39;
  sub_1E5DCF506E0(a1, v40, v37 - v39, 1);
  v41 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
  sub_1E5DCF4BE60(v41);
  LOBYTE(v6) = *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
  return (unsigned int)(v6 + 2);
}

