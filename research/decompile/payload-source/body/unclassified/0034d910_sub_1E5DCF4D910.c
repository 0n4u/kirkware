// RVA 0x34d910  size 1271 B  kind function
// class -
// symbol sub_1E5DCF4D910  category unclassified
// body is Hex-Rays output, unmodified: 0034d910.c
// RVA 0x34D910  EA 0x1E5DCF4D910  size 1271
// name sub_1E5DCF4D910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4D910(__int64 a1, int a2)
{
  unsigned int *v3; // rdi
  int *v5; // r14
  __int64 v6; // rsi
  int v7; // ebp
  unsigned int v8; // eax
  unsigned int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // ecx
  unsigned int v20; // r11d
  __int16 v21; // r8
  __int64 v22; // rdx
  unsigned __int16 v23; // r8
  __int64 v24; // rax
  int v25; // ecx
  int v26; // r15d
  int v27; // r14d
  unsigned int v28; // r10d
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v44; // rdx
  int v45; // r8d
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rcx

  v3 = (unsigned int *)(a1 + 148);
  v5 = (int *)(a1 + 148);
  v6 = 0;
  v7 = 2;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 156);
    if ( v8 < 0x106 )
    {
      sub_1E5DCF4CD20(a1);
      v8 = *(_DWORD *)(a1 + 156);
      if ( v8 < 0x106 )
      {
        if ( !a2 )
          return 0;
        v5 = (int *)(a1 + 148);
      }
      v3 = (unsigned int *)(a1 + 148);
      if ( !v8 )
        break;
    }
    v9 = 0;
    if ( v8 >= 3 )
    {
      v10 = *(_QWORD *)(a1 + 104);
      v11 = *(_QWORD *)(a1 + 96);
      v12 = *(_DWORD *)(a1 + 124)
          & ((*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128))
           ^ (unsigned int)*(unsigned __int8 *)(*v3 + 2 + *(_QWORD *)(a1 + 80)));
      v13 = *(_DWORD *)(a1 + 76) & *v3;
      *(_DWORD *)(a1 + 112) = v12;
      *(_WORD *)(v11 + 2 * v13) = *(_WORD *)(v10 + 2 * v12);
      v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 2LL * (*(_DWORD *)(a1 + 76) & *v3));
      *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *v3;
    }
    v14 = *(_DWORD *)(a1 + 136);
    v15 = 2;
    v16 = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(a1 + 160) = v14;
    *(_DWORD *)(a1 + 140) = v16;
    *(_DWORD *)(a1 + 136) = 2;
    if ( v9 )
    {
      if ( v14 < *(_DWORD *)(a1 + 168) && *v3 - v9 <= *(_DWORD *)(a1 + 68) - 262 )
      {
        v17 = sub_1E5DCF4CB60(a1, v9);
        *(_DWORD *)(a1 + 136) = v17;
        v15 = v17;
        if ( v17 <= 5
          && (*(_DWORD *)(a1 + 176) == 1
           || v17 == 3 && (unsigned int)(*(_DWORD *)(a1 + 148) - *(_DWORD *)(a1 + 152)) > 0x1000) )
        {
          *(_DWORD *)(a1 + 136) = 2;
          v15 = 2;
        }
      }
    }
    v18 = *(_DWORD *)(a1 + 160);
    if ( v18 < 3 || v15 > v18 )
    {
      v3 = (unsigned int *)(a1 + 148);
      v37 = *(_DWORD *)(a1 + 148);
      if ( *(_DWORD *)(a1 + 144) )
      {
        v38 = *(unsigned __int8 *)((unsigned int)(v37 - 1) + *(_QWORD *)(a1 + 80));
        *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v38;
        ++*(_WORD *)(a1 + 4 * v38 + 188);
        if ( *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1 )
        {
          v39 = *(_DWORD *)(a1 + 132);
          if ( v39 < 0 )
            v40 = 0;
          else
            v40 = *(_QWORD *)(a1 + 80) + (unsigned int)v39;
          sub_1E5DCF506E0(a1, v40, *v3 - v39, 0);
          v41 = *(_QWORD *)a1;
          *(_DWORD *)(a1 + 132) = *v3;
          sub_1E5DCF4BE60(v41);
        }
        v42 = *(_QWORD *)a1;
        ++*v3;
        --*(_DWORD *)(a1 + 156);
        if ( !*(_DWORD *)(v42 + 24) )
          return 0;
      }
      else
      {
        *(_DWORD *)(a1 + 144) = 1;
        --*(_DWORD *)(a1 + 156);
        *v3 = v37 + 1;
      }
      v5 = (int *)(a1 + 148);
    }
    else
    {
      v3 = (unsigned int *)(a1 + 148);
      v19 = *(_DWORD *)(a1 + 148);
      v20 = v19 + *(_DWORD *)(a1 + 156) - 3;
      v21 = v19 + ~*(_WORD *)(a1 + 140);
      v22 = (unsigned __int8)(v18 - 3);
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = v21;
      v23 = v21 - 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v22;
      ++*(_WORD *)(a1 + 4LL * byte_1E5DD25EF00[v22] + 1216);
      if ( v23 >= 0x100u )
        v24 = (v23 >> 7) + 256;
      else
        v24 = v23;
      ++*(_WORD *)(a1 + 4LL * byte_1E5DD25ED00[v24] + 2480);
      v25 = *(_DWORD *)(a1 + 160);
      v26 = *(_DWORD *)(a1 + 5876);
      v27 = *(_DWORD *)(a1 + 5872) - 1;
      *(_DWORD *)(a1 + 156) += 1 - v25;
      *(_DWORD *)(a1 + 160) = v25 - 2;
      do
      {
        v28 = *v3 + 1;
        *v3 = v28;
        if ( v28 <= v20 )
        {
          v29 = *(_DWORD *)(a1 + 76);
          v30 = *(_QWORD *)(a1 + 96);
          v31 = *(_DWORD *)(a1 + 124)
              & ((unsigned int)*(unsigned __int8 *)(v28 + 2 + *(_QWORD *)(a1 + 80))
               ^ (*(_DWORD *)(a1 + 112) << *(_DWORD *)(a1 + 128)));
          v32 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 112) = v31;
          *(_WORD *)(v30 + 2LL * (v28 & v29)) = *(_WORD *)(v32 + 2 * v31);
          *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * *(unsigned int *)(a1 + 112)) = *(_WORD *)v3;
          v28 = *v3;
        }
      }
      while ( (*(_DWORD *)(a1 + 160))-- != 1 );
      *(_DWORD *)(a1 + 144) = 0;
      *(_DWORD *)(a1 + 148) = v28 + 1;
      *(_DWORD *)(a1 + 136) = 2;
      if ( v26 == v27 )
      {
        v34 = *(_DWORD *)(a1 + 132);
        v35 = v34 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v34;
        sub_1E5DCF506E0(a1, v35, v28 + 1 - v34, 0);
        v36 = *(_QWORD *)a1;
        *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
        sub_1E5DCF4BE60(v36);
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
          return 0;
      }
      v5 = (int *)(a1 + 148);
    }
  }
  if ( *(_DWORD *)(a1 + 144) )
  {
    v44 = *(unsigned __int8 *)((unsigned int)(*v5 - 1) + *(_QWORD *)(a1 + 80));
    *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v44;
    ++*(_WORD *)(a1 + 4 * v44 + 188);
    *(_DWORD *)(a1 + 144) = 0;
  }
  v45 = *v5;
  if ( (unsigned int)*v5 < 2 )
    v7 = *v5;
  *(_DWORD *)(a1 + 5900) = v7;
  if ( a2 == 4 )
  {
    v46 = *(_DWORD *)(a1 + 132);
    if ( v46 < 0 )
      v47 = 0;
    else
      v47 = *(_QWORD *)(a1 + 80) + (unsigned int)v46;
    sub_1E5DCF506E0(a1, v47, (unsigned int)(v45 - v46), 1);
    v48 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
    sub_1E5DCF4BE60(v48);
    LOBYTE(v6) = *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
    return (unsigned int)(v6 + 2);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5876) )
    {
      v49 = *(_DWORD *)(a1 + 132);
      if ( v49 >= 0 )
        v6 = *(_QWORD *)(a1 + 80) + (unsigned int)v49;
      sub_1E5DCF506E0(a1, v6, (unsigned int)(v45 - v49), 0);
      v50 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      sub_1E5DCF4BE60(v50);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0;
    }
    return 1;
  }
}

