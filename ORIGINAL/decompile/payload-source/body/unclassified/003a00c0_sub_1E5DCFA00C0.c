// RVA 0x3a00c0  size 1056 B  kind function
// class -
// symbol sub_1E5DCFA00C0  category unclassified
// body is Hex-Rays output, unmodified: 003a00c0.c
// RVA 0x3A00C0  EA 0x1E5DCFA00C0  size 1056
// name sub_1E5DCFA00C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA00C0(_DWORD *a1, __int64 a2, unsigned int a3, __int64 *a4, int a5, unsigned int a6)
{
  unsigned int v6; // r12d
  unsigned int v11; // ebp
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned int v16; // ebp
  unsigned int v17; // ebx
  unsigned __int8 v18; // al
  int v19; // r14d
  unsigned __int8 v20; // al
  unsigned int v21; // eax
  unsigned int v22; // r9d
  int v23; // r14d
  __int64 v24; // rax
  unsigned __int8 *v25; // r8
  unsigned int i; // ebx
  __int64 v27; // rax
  unsigned __int8 v28; // al
  unsigned int v29; // r14d
  unsigned int v30; // ebx
  unsigned __int8 v31; // al
  __int64 v32; // rbp
  __int16 v33; // ax
  unsigned int v34; // ecx
  unsigned __int16 *v35; // rbx
  __int64 v36; // rdx
  _DWORD *v37; // rax
  __int128 *v38; // rcx
  __int128 v39; // xmm0
  __int64 v40; // rdx
  _DWORD *v41; // rax
  unsigned __int16 *v42; // rcx
  __int128 v43; // xmm0
  unsigned int v44; // edx
  __int64 v45; // rcx
  int v46; // eax
  unsigned int v48; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v48 = 0;
  if ( !*(_QWORD *)(a2 + 8) )
    return 3;
  v11 = a6;
  if ( a6 <= 1 )
  {
    if ( a6 )
    {
      v35 = (unsigned __int16 *)(a1 + 3);
      v36 = 4;
      v37 = a1 + 3;
      v38 = (__int128 *)&unk_1E5DD199D30;
      do
      {
        v37 += 32;
        v39 = *v38;
        v38 += 8;
        *((_OWORD *)v37 - 8) = v39;
        *((_OWORD *)v37 - 7) = *(v38 - 7);
        *((_OWORD *)v37 - 6) = *(v38 - 6);
        *((_OWORD *)v37 - 5) = *(v38 - 5);
        *((_OWORD *)v37 - 4) = *(v38 - 4);
        *((_OWORD *)v37 - 3) = *(v38 - 3);
        *((_OWORD *)v37 - 2) = *(v38 - 2);
        *((_OWORD *)v37 - 1) = *(v38 - 1);
        --v36;
      }
      while ( v36 );
    }
    else
    {
      v35 = (unsigned __int16 *)(a1 + 3);
      v40 = 4;
      v41 = a1 + 3;
      v42 = word_1E5DD199B30;
      do
      {
        v41 += 32;
        v43 = *(_OWORD *)v42;
        v42 += 64;
        *((_OWORD *)v41 - 8) = v43;
        *((_OWORD *)v41 - 7) = *((_OWORD *)v42 - 7);
        *((_OWORD *)v41 - 6) = *((_OWORD *)v42 - 6);
        *((_OWORD *)v41 - 5) = *((_OWORD *)v42 - 5);
        *((_OWORD *)v41 - 4) = *((_OWORD *)v42 - 4);
        *((_OWORD *)v41 - 3) = *((_OWORD *)v42 - 3);
        *((_OWORD *)v41 - 2) = *((_OWORD *)v42 - 2);
        *((_OWORD *)v41 - 1) = *((_OWORD *)v42 - 1);
        --v40;
      }
      while ( v40 );
    }
    a1[1] = v11;
    a1[2] = 0;
    v48 = sub_1E5DCF9FC30(a2, a3, a4[6]);
    v13 = v48;
    if ( !v48 )
    {
      v44 = 0;
      do
      {
        v45 = *v35;
        v46 = 0;
        if ( *v35 && (unsigned int)v45 <= *(_DWORD *)(a2 + 24) )
          v46 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2 * v45);
        ++v44;
        if ( v46 )
        {
          v35[256] = v46;
          a1[2] = v44;
        }
        else
        {
          v35[256] = 0;
          *v35 = 0;
        }
        ++v35;
      }
      while ( v44 < 0x100 );
    }
    return v13;
  }
  memset(a1 + 3, 0, 0x200u);
  memset(a1 + 131, 0, 0x200u);
  v12 = v11 + a5;
  a1[1] = v12;
  v48 = sub_1E5DCF7AAD0((__int64)a4, v12);
  v13 = v48;
  if ( v48 )
    return v13;
  v14 = sub_1E5DCF7A430((__int64)a4, &v48);
  v13 = v48;
  *a1 = v14;
  if ( v13 )
    return v13;
  v15 = sub_1E5DCF7A430((__int64)a4, &v48);
  v13 = v48;
  v16 = v15;
  if ( v48 )
    return v13;
  if ( (*a1 & 0x7F) == 0 )
  {
    a1[2] = v15 + 1;
    v48 = sub_1E5DCF79E20(a4, v15);
    v13 = v48;
    if ( v48 )
      return v13;
    v25 = (unsigned __int8 *)a4[7];
    for ( i = 1; i <= v16; ++i )
    {
      v27 = *v25++;
      if ( i < a3 )
      {
        *((_WORD *)a1 + v27 + 262) = i;
        *((_WORD *)a1 + (unsigned int)v27 + 6) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * i);
      }
    }
    sub_1E5DCF79F60(a4);
    v13 = v48;
    goto LABEL_28;
  }
  if ( (*a1 & 0x7F) != 1 )
    return 3;
  a1[2] = 0;
  v17 = 1;
  if ( !v15 )
  {
LABEL_20:
    if ( a1[2] > 0x100u )
      a1[2] = 256;
LABEL_28:
    if ( *(char *)a1 < 0 )
    {
      v28 = sub_1E5DCF7A430((__int64)a4, &v48);
      v13 = v48;
      v29 = v28;
      if ( !v48 )
      {
        v30 = 0;
        if ( v28 )
        {
          do
          {
            v31 = sub_1E5DCF7A430((__int64)a4, &v48);
            v13 = v48;
            v32 = v31;
            if ( v48 )
              break;
            v33 = sub_1E5DCF7A940((__int64)a4, &v48);
            v13 = v48;
            if ( v48 )
              break;
            *((_WORD *)a1 + v32 + 6) = v33;
            v34 = 0;
            if ( a3 )
            {
              while ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v34) != v33 )
              {
                if ( ++v34 >= a3 )
                  goto LABEL_38;
              }
              *((_WORD *)a1 + v32 + 262) = v34;
            }
LABEL_38:
            ++v30;
          }
          while ( v30 < v29 );
        }
      }
    }
    return v13;
  }
  while ( 1 )
  {
    v18 = sub_1E5DCF7A430((__int64)a4, &v48);
    v13 = v48;
    v19 = v18;
    if ( v48 )
      return v13;
    v20 = sub_1E5DCF7A430((__int64)a4, &v48);
    v13 = v48;
    if ( v48 )
      return v13;
    v21 = v20 + 1;
    if ( v21 > a1[2] )
      a1[2] = v21;
    v22 = v21 + v17;
    if ( v17 < v21 + v17 )
    {
      v23 = v19 - v17;
      do
      {
        if ( v17 < a3 )
        {
          v24 = v23 + v17;
          if ( (unsigned int)v24 < 0x100 )
          {
            *((_WORD *)a1 + v24 + 262) = v17;
            *((_WORD *)a1 + (unsigned int)v24 + 6) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v17);
          }
        }
        ++v17;
      }
      while ( v17 < v22 );
    }
    ++v6;
    v17 = v22;
    if ( v6 >= v16 )
      goto LABEL_20;
  }
}

