// RVA 0x380630  size 1367 B  kind function
// class -
// symbol sub_1E5DCF80630  category unclassified
// body is Hex-Rays output, unmodified: 00380630.c
// RVA 0x380630  EA 0x1E5DCF80630  size 1367
// name sub_1E5DCF80630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF80630(__int64 a1, int a2)
{
  __int64 v2; // r10
  unsigned __int64 result; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r8
  char v9; // r12
  int v10; // ebx
  int v11; // r13d
  __int64 v12; // rdx
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rcx
  int v15; // r12d
  char v16; // al
  char v17; // bl
  int v18; // eax
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r14
  int v21; // eax
  int v22; // eax
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r11
  _DWORD *v25; // rax
  _QWORD *v26; // r9
  unsigned __int64 v27; // r12
  _DWORD *v28; // rdx
  _BYTE *v29; // r10
  unsigned __int64 *v30; // r14
  _DWORD *v31; // r15
  unsigned __int64 v32; // r13
  int v33; // ecx
  int v34; // edx
  int v35; // edi
  unsigned __int64 v36; // r9
  int v37; // ecx
  int v38; // ecx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // r9
  char v42; // cl
  __int64 v43; // rdx
  __int16 *v44; // rbx
  __int16 *i; // rcx
  __int16 *j; // rax
  int v47; // eax
  int v48; // edi
  unsigned __int64 v49; // [rsp+30h] [rbp-58h]
  _DWORD *v51; // [rsp+90h] [rbp+8h]
  int v52; // [rsp+98h] [rbp+10h]
  char v53; // [rsp+A0h] [rbp+18h]
  unsigned int v54; // [rsp+A8h] [rbp+20h]

  v52 = a2;
  v2 = a1;
  result = a2;
  v4 = 2200LL * a2;
  v5 = *(_QWORD *)(v4 + a1 + 80);
  if ( !v5 )
  {
    v7 = 0;
    goto LABEL_37;
  }
  result = *(unsigned int *)(v4 + a1 + 72);
  v6 = *(_QWORD *)(v4 + a1 + 80);
  v49 = 0;
  v7 = v5 + 72 * result;
  v8 = 0;
  if ( v5 >= v7 )
  {
LABEL_37:
    v10 = 0;
    goto LABEL_38;
  }
  do
  {
    v9 = 0;
    LODWORD(result) = 0;
    v10 = 0;
    v54 = 0;
    v11 = 0;
    if ( (*(_BYTE *)(v6 + 12) & 4) != 0 )
      goto LABEL_15;
    v12 = *(_QWORD *)(v6 + 24);
    v13 = *(_QWORD *)(v6 + 32);
    v54 = 0;
    if ( v12 )
    {
      v14 = v6;
      if ( !v6 )
        goto LABEL_15;
    }
    else
    {
      if ( !v13 )
        goto LABEL_15;
      v12 = *(_QWORD *)(v13 + 24);
      v54 = 0;
      if ( !v12 )
        goto LABEL_15;
      v14 = *(_QWORD *)(v6 + 32);
      v13 = v6;
    }
    v15 = *(_DWORD *)(v12 + 8);
    v16 = *(_BYTE *)(v14 + 12) | 4;
    *(_DWORD *)(v14 + 8) = v15;
    *(_BYTE *)(v14 + 12) = v16;
    if ( v13 && !*(_QWORD *)(v13 + 24) )
    {
      v17 = *(_BYTE *)(v13 + 12);
      v18 = sub_1E5DCF80470(v2, v52, *(_DWORD *)(v13 + 4) - *(_DWORD *)(v14 + 4));
      v8 = v49;
      v2 = a1;
      *(_BYTE *)(v13 + 12) = v17 | 4;
      *(_DWORD *)(v13 + 8) = v15 + v18;
    }
    v9 = 0;
    LODWORD(result) = 0;
    v54 = 0;
    v10 = 0;
    v11 = 0;
    if ( !v8 )
    {
      v8 = v6;
      v49 = v6;
      v54 = 0;
    }
LABEL_15:
    v6 += 72LL;
  }
  while ( v6 < v7 );
  v19 = v5 + 8;
  do
  {
    v53 = *(_BYTE *)(v19 + 4);
    if ( (v53 & 4) == 0 )
    {
      v20 = *(_QWORD *)(v19 + 24);
      if ( v20 )
      {
        if ( v9 && (*(_DWORD *)v19 < v11 + 64 || *(_DWORD *)(v20 + 8) < v11 + 64) )
        {
          ++v10;
        }
        else if ( *(_QWORD *)(v20 + 24) )
        {
          v21 = sub_1E5DCF80470(v2, v52, *(_DWORD *)(v19 - 4) - *(_DWORD *)(v20 + 4));
          v8 = v49;
          *(_DWORD *)v19 = *(_DWORD *)(v20 + 8) + v21;
          *(_BYTE *)(v19 + 4) = v53 | 4;
        }
        else
        {
          if ( v20 >= v19 - 8 )
          {
            if ( v52 == 1 || v8 )
              sub_1E5DCF833D0(v2, v19 - 8, v20, result, v52);
            else
              v54 = sub_1E5DCF833D0(v2, (int)v19 - 8, v20, 0, 0);
            *(_BYTE *)(v19 + 4) |= 4u;
            v8 = v19 - 8;
            *(_BYTE *)(v20 + 12) |= 4u;
            v11 = *(_DWORD *)(v20 + 8);
            v49 = v19 - 8;
          }
          else
          {
            v22 = sub_1E5DCF80470(v2, v52, *(_DWORD *)(v19 - 4) - *(_DWORD *)(v20 + 4));
            v8 = v49;
            v11 = v22 + *(_DWORD *)(v20 + 8);
            *(_DWORD *)v19 = v11;
            *(_BYTE *)(v19 + 4) = v53 | 4;
          }
          v9 = 1;
        }
      }
      else
      {
        ++v10;
      }
    }
    v2 = a1;
    v19 += 72LL;
    result = v54;
  }
  while ( v19 - 8 < v7 );
  a2 = v52;
LABEL_38:
  v23 = v7 - v5;
  if ( !a2 )
  {
    if ( v23 - 432 < 0x48 )
    {
      v24 = v5;
      v51 = (_DWORD *)(v5 + 152);
      v26 = (_QWORD *)(v5 + 176);
      v25 = (_DWORD *)(v5 + 292);
      v27 = v5 + 216;
      v28 = (_DWORD *)(v5 + 148);
      v29 = (_BYTE *)(v5 + 300);
      v30 = (unsigned __int64 *)(v5 + 320);
      v31 = (_DWORD *)(v5 + 296);
      v32 = v5 + 360;
LABEL_43:
      v33 = *(_DWORD *)(v24 + 4);
      v34 = 2 * *v28 - *v25;
      result = v24 + 72;
      v35 = v34 - v33;
      if ( *(_QWORD *)(v24 + 32) == v24 + 72 && *v26 == v27 )
      {
        v36 = *v30;
        if ( *v30 == v32 )
        {
          v37 = v33 - v34;
          if ( v35 >= 0 )
            v37 = v35;
          if ( v37 < 8 )
          {
            v38 = *(_DWORD *)(v24 + 8) - 2 * *v51 + *v31;
            *v31 = 2 * *v51 - *(_DWORD *)(v24 + 8);
            if ( v36 )
              *(_DWORD *)(v36 + 8) -= v38;
            if ( v23 - 864 < 0x48 )
            {
              *(_DWORD *)(v5 + 584) -= v38;
              *(_DWORD *)(v5 + 800) -= v38;
            }
            *v29 |= 4u;
            result = *v30;
            if ( *v30 )
              *(_BYTE *)(result + 12) |= 4u;
          }
        }
      }
    }
    else
    {
      result = v23 - 864;
      if ( v23 - 864 < 0x48 )
      {
        v51 = (_DWORD *)(v5 + 368);
        v24 = v5 + 72;
        v25 = (_DWORD *)(v5 + 652);
        v26 = (_QWORD *)(v5 + 392);
        v27 = v5 + 432;
        v28 = (_DWORD *)(v5 + 364);
        v29 = (_BYTE *)(v5 + 660);
        v30 = (unsigned __int64 *)(v5 + 680);
        v31 = (_DWORD *)(v5 + 656);
        v32 = v5 + 720;
        goto LABEL_43;
      }
    }
  }
  if ( v10 && v5 < v7 )
  {
    v39 = v5 + 4;
    v40 = v7 - v5 - 1;
    result = 0xE38E38E38E38E38FuLL * v40;
    v41 = v40 / 0x48 + 1;
    do
    {
      v42 = *(_BYTE *)(v39 + 8);
      if ( (v42 & 4) == 0 )
      {
        v43 = *(_QWORD *)(v39 + 36);
        if ( v43 )
        {
          result = (unsigned int)(*(_DWORD *)v39 + *(_DWORD *)(v43 + 8) - *(_DWORD *)(v43 + 4));
          *(_DWORD *)(v39 + 4) = result;
          --v10;
          *(_BYTE *)(v39 + 8) = v42 | 4;
        }
      }
      v39 += 72LL;
      --v41;
    }
    while ( v41 );
    if ( v10 && v5 < v7 )
    {
      v44 = (__int16 *)(v5 - 72);
      do
      {
        if ( (v44[42] & 4) == 0 )
        {
          for ( i = v44; (unsigned __int64)i >= v5; i -= 36 )
          {
            if ( (i[6] & 4) != 0 )
              break;
          }
          for ( j = v44 + 72; (unsigned __int64)j < v7; j += 36 )
          {
            if ( (j[6] & 4) != 0 )
              break;
          }
          if ( (unsigned __int64)i < v5 )
          {
            if ( (unsigned __int64)j >= v7 )
              goto LABEL_82;
            if ( (unsigned __int64)i < v5 )
            {
              *((_DWORD *)v44 + 20) = *((_DWORD *)j + 2) + *((_DWORD *)v44 + 19) - *((_DWORD *)j + 1);
              goto LABEL_82;
            }
          }
          if ( (unsigned __int64)j >= v7 )
          {
            v47 = *((_DWORD *)i + 2) + *((_DWORD *)v44 + 19) - *((_DWORD *)i + 1);
LABEL_81:
            *((_DWORD *)v44 + 20) = v47;
            goto LABEL_82;
          }
          v48 = *((_DWORD *)i + 2);
          if ( *j != *i )
          {
            v47 = v48 + sub_1E5DCF77650(v44[36] - *i, *((_DWORD *)j + 2) - v48, *j - *i);
            goto LABEL_81;
          }
          *((_DWORD *)v44 + 20) = v48;
        }
LABEL_82:
        v44 += 36;
        result = (unsigned __int64)(v44 + 36);
      }
      while ( (unsigned __int64)(v44 + 36) < v7 );
    }
  }
  return result;
}

