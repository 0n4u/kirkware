// RVA 0x1caf30  size 1078 B  kind function
// class -
// symbol sub_1E5DCDCAF30  category unclassified
// body is Hex-Rays output, unmodified: 001caf30.c
// RVA 0x1CAF30  EA 0x1E5DCDCAF30  size 1078
// name sub_1E5DCDCAF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDCAF30()
{
  __int64 v0; // rbx
  char v1; // di
  float v2; // xmm0_4
  int v3; // ebp
  bool v4; // si
  int v5; // eax
  __int64 v6; // rdx
  __int64 *v7; // r8
  __int64 v8; // rcx
  char v9; // r11
  bool v10; // al
  __int64 v11; // rax
  __int64 v12; // rax
  bool v13; // al
  char v14; // r9
  bool v15; // al
  bool v16; // al
  char v17; // al
  int v18; // edx
  char v19; // r10
  bool v20; // al
  bool v21; // al
  char v22; // al
  char v23; // r10
  bool v24; // al
  bool v25; // al
  char v26; // al
  char v27; // r10
  bool v28; // al
  bool v29; // al
  char v30; // al
  char v31; // r10
  __int64 v32; // rax
  char v33; // r8
  bool v34; // dl
  bool v35; // al
  int v36; // eax
  bool v37; // al
  bool v38; // al
  int v39; // eax
  bool v40; // al
  __int64 result; // rax

  v0 = qword_1E5DD3EA8C8;
  v1 = 0;
  v2 = fmaxf(*(float *)(qword_1E5DD3EA8C8 + 14676), 4.0);
  *(float *)(qword_1E5DD3EA8C8 + 16448) = fmaxf(*(float *)(qword_1E5DD3EA8C8 + 14680), 4.0);
  *(float *)(v0 + 16444) = v2;
  sub_1E5DCDCD6D0();
  v3 = *(_DWORD *)(v0 + 19152);
  v4 = 0;
  v5 = v3 - 1;
  if ( v3 - 1 < 0 )
  {
LABEL_6:
    v8 = 0;
  }
  else
  {
    v6 = v5;
    v7 = (__int64 *)(56LL * v5 + *(_QWORD *)(v0 + 19160) + 8LL);
    while ( 1 )
    {
      v8 = *v7;
      if ( *v7 )
      {
        if ( (*(_DWORD *)(v8 + 20) & 0x8000000) != 0 )
          break;
      }
      v7 -= 7;
      if ( --v6 < 0 )
        goto LABEL_6;
    }
    v11 = *(_QWORD *)(v0 + 16464);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 888);
      if ( *(_QWORD *)(v12 + 888) != v8 )
      {
        while ( v12 != v8 )
        {
          v12 = *(_QWORD *)(v12 + 880);
          if ( !v12 )
          {
            v1 = 1;
            break;
          }
        }
      }
    }
  }
  v9 = v1;
  if ( (*(_BYTE *)(v0 + 8) & 0x10) != 0 )
    v9 = 1;
  if ( *(_BYTE *)(v0 + 14440) )
  {
    v10 = *(_QWORD *)(v0 + 16464) || v3 > 0;
    *(_BYTE *)(v0 + 14475) = v10;
    v13 = *(_QWORD *)(v0 + 16464) || v8;
    *(_BYTE *)(v0 + 14480) = v13;
  }
  v14 = *(_BYTE *)(v0 + 3664);
  if ( *(_BYTE *)(v0 + 14441) )
  {
    v15 = *(_QWORD *)(v0 + 16464) || v3 > 0;
    *(_BYTE *)(v0 + 14476) = v15;
    v16 = *(_QWORD *)(v0 + 16464) || v8;
    *(_BYTE *)(v0 + 14481) = v16;
  }
  v17 = *(_BYTE *)(v0 + 3665);
  v18 = (v14 != 0) - 1;
  v19 = v17 | v14;
  if ( v17 && (!v14 || *(double *)(v0 + 8LL * ((v14 != 0) - 1) + 14400) > *(double *)(v0 + 14408)) )
    v18 = 1;
  if ( *(_BYTE *)(v0 + 14442) )
  {
    v20 = *(_QWORD *)(v0 + 16464) || v3 > 0;
    *(_BYTE *)(v0 + 14477) = v20;
    v21 = *(_QWORD *)(v0 + 16464) || v8;
    *(_BYTE *)(v0 + 14482) = v21;
  }
  v22 = *(_BYTE *)(v0 + 3666);
  v23 = v22 | v19;
  if ( v22 && (v18 == -1 || *(double *)(v0 + 8LL * v18 + 14400) > *(double *)(v0 + 14416)) )
    v18 = 2;
  if ( *(_BYTE *)(v0 + 14443) )
  {
    v24 = *(_QWORD *)(v0 + 16464) || v3 > 0;
    *(_BYTE *)(v0 + 14478) = v24;
    v25 = *(_QWORD *)(v0 + 16464) || v8;
    *(_BYTE *)(v0 + 14483) = v25;
  }
  v26 = *(_BYTE *)(v0 + 3667);
  v27 = v26 | v23;
  if ( v26 && (v18 == -1 || *(double *)(v0 + 8LL * v18 + 14400) > *(double *)(v0 + 14424)) )
    v18 = 3;
  if ( *(_BYTE *)(v0 + 14444) )
  {
    v28 = *(_QWORD *)(v0 + 16464) || v3 > 0;
    *(_BYTE *)(v0 + 14479) = v28;
    v29 = *(_QWORD *)(v0 + 16464) || v8;
    *(_BYTE *)(v0 + 14484) = v29;
  }
  v30 = *(_BYTE *)(v0 + 3668);
  v31 = v30 | v27;
  if ( v30 )
  {
    if ( v18 == -1 || *(double *)(v0 + 8LL * v18 + 14400) > *(double *)(v0 + 14432) )
      v18 = 4;
  }
  else if ( v18 == -1 )
  {
    v32 = -1;
    goto LABEL_84;
  }
  v32 = v18;
  if ( *(_BYTE *)(v18 + v0 + 14475) )
  {
LABEL_84:
    v33 = 1;
    goto LABEL_85;
  }
  v33 = 0;
LABEL_85:
  v34 = v18 == -1 || *(_BYTE *)(v32 + v0 + 14480);
  v35 = *(_BYTE *)(v0 + 19760) && (*(_BYTE *)(v0 + 19764) & 0x10) != 0;
  if ( !v33 && !v35 || v9 )
  {
    *(_QWORD *)(v0 + 16472) = 0;
    *(_QWORD *)(v0 + 16464) = 0;
  }
  v36 = *(_DWORD *)(v0 + 24992);
  if ( v36 == -1 )
  {
    v38 = v33 && (*(_QWORD *)(v0 + 16464) || v31) || v3 > 0;
    *(_BYTE *)(v0 + 202) = v38;
    v37 = v34 && (*(_QWORD *)(v0 + 16464) || v31) || v8;
  }
  else
  {
    v37 = v36 != 0;
    *(_BYTE *)(v0 + 202) = v37;
  }
  *(_BYTE *)(v0 + 14348) = v37;
  v39 = *(_DWORD *)(v0 + 24996);
  if ( v39 == -1 )
    v40 = *(_DWORD *)(v0 + 16552) || v8;
  else
    v40 = v39 != 0;
  *(_BYTE *)(v0 + 203) = v40;
  if ( *(_BYTE *)(v0 + 207) && (*(_DWORD *)(v0 + 8) & 9) == 1 )
    *(_BYTE *)(v0 + 203) = 1;
  result = *(unsigned int *)(v0 + 25000);
  if ( (_DWORD)result != -1 )
    v4 = (_DWORD)result != 0;
  *(_BYTE *)(v0 + 204) = v4;
  return result;
}

