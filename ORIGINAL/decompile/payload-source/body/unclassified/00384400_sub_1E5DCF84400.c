// RVA 0x384400  size 1119 B  kind function
// class -
// symbol sub_1E5DCF84400  category unclassified
// body is Hex-Rays output, unmodified: 00384400.c
// RVA 0x384400  EA 0x1E5DCF84400  size 1119
// name sub_1E5DCF84400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF84400(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rbp
  unsigned __int64 v5; // r14
  __int64 v6; // r8
  unsigned __int64 v7; // r13
  __int64 v8; // rax
  int v9; // edi
  int v10; // r15d
  int v11; // eax
  int v12; // r12d
  __int16 *v13; // rsi
  int v14; // ecx
  int v15; // r10d
  unsigned int v16; // r9d
  __int64 v17; // rdx
  int v18; // r11d
  __int16 *v19; // r8
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  __int64 result; // rax
  unsigned __int64 v24; // rdi
  int v25; // eax
  unsigned int v26; // r9d
  __int64 v27; // rdx
  int v28; // r10d
  __int16 *v29; // r8
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  __int64 v38; // rsi
  int v39; // r15d
  int v40; // r14d
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rcx
  bool v44; // bp
  __int64 v45; // rdi
  __int16 *v46; // rax
  int v47; // r11d
  int v48; // r10d
  int v49; // r8d
  int v50; // r9d
  int v51; // r11d
  int v52; // r10d
  __int64 v53; // [rsp+30h] [rbp-58h]
  _OWORD *v54; // [rsp+38h] [rbp-50h] BYREF
  char v55; // [rsp+98h] [rbp+10h]
  int v56; // [rsp+A0h] [rbp+18h]
  int v57; // [rsp+A8h] [rbp+20h]

  v53 = *(_QWORD *)a1;
  v2 = *(_QWORD *)(a1 + 4464);
  v3 = v2 + 516LL * a2;
  v55 = 0;
  v4 = a1 + 2200LL * a2;
  v5 = *(_QWORD *)(v4 + 64);
  v6 = (__int64)*(&off_1E5DD195130 + *(int *)(*(_QWORD *)v2 + 8LL));
  if ( v5 )
    v7 = v5 + 72LL * *(unsigned int *)(v4 + 56);
  else
    v7 = 0;
  v8 = 8;
  *(_DWORD *)(v4 + 72) = 0;
  if ( a2 )
    v8 = 16;
  v9 = *(_DWORD *)(v8 + a1);
  v57 = v9;
  if ( a2 == 1 )
  {
    v55 = *(_BYTE *)(v6 + 24);
LABEL_8:
    v10 = 0;
    goto LABEL_9;
  }
  if ( a2 )
    goto LABEL_8;
  v10 = sub_1E5DCF753E0(64, *(_DWORD *)(a1 + 16));
LABEL_9:
  v56 = sub_1E5DCF753E0(32, v9);
  v11 = sub_1E5DCF77760(*(_DWORD *)(v3 + 264), v9);
  if ( v11 > 16 )
    v11 = 16;
  v12 = sub_1E5DCF753E0(v11, v9);
  if ( v5 < v7 )
  {
    v13 = (__int16 *)(v5 + 4);
    do
    {
      v14 = v13[3];
      if ( v14 >= v10 && *v13 <= v56 )
      {
        v15 = *((char *)v13 - 3);
        if ( *((_BYTE *)v13 - 3) != 4 && (!*(_QWORD *)(v13 + 18) || 2 * v14 >= 3 * v10) )
        {
          v16 = *(_DWORD *)(v4 + 72);
          v17 = 0;
          if ( !v16 )
            goto LABEL_25;
          v18 = *(v13 - 1);
          while ( 1 )
          {
            v19 = (__int16 *)(*(_QWORD *)(v4 + 80) + 72 * v17);
            v20 = *v19;
            v21 = v18 - v20;
            v22 = v20 - v18;
            if ( v21 >= 0 )
              v22 = v21;
            if ( v22 < v12 && *((_BYTE *)v19 + 13) == (_BYTE)v15 )
              break;
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 >= v16 )
              goto LABEL_25;
          }
          if ( v19 )
          {
            *(_QWORD *)(v13 + 10) = *((_QWORD *)v19 + 7);
            *(_QWORD *)(*((_QWORD *)v19 + 8) + 24LL) = v13 - 2;
            *((_QWORD *)v19 + 8) = v13 - 2;
          }
          else
          {
LABEL_25:
            result = sub_1E5DCF800C0(v4 + 56, *(v13 - 1), v15, v55, v53, (unsigned __int64 *)&v54);
            if ( (_DWORD)result )
              return result;
            v24 = (unsigned __int64)v54;
            *v54 = 0;
            *(_OWORD *)(v24 + 16) = 0;
            *(_OWORD *)(v24 + 32) = 0;
            *(_OWORD *)(v24 + 48) = 0;
            *(_QWORD *)(v24 + 56) = v13 - 2;
            *(_QWORD *)(v24 + 64) = v13 - 2;
            *(_BYTE *)(v24 + 13) = *((_BYTE *)v13 - 3);
            *(_WORD *)v24 = *(v13 - 1);
            v25 = sub_1E5DCF77760(*(v13 - 1), v57);
            *(_DWORD *)(v24 + 4) = v25;
            *(_DWORD *)(v24 + 8) = v25;
            *(_QWORD *)(v13 + 10) = v13 - 2;
          }
        }
      }
      v13 += 36;
    }
    while ( (unsigned __int64)(v13 - 2) < v7 );
    for ( ; v5 < v7; v5 += 72LL )
    {
      if ( *(_BYTE *)(v5 + 1) == 4 )
      {
        v26 = *(_DWORD *)(v4 + 72);
        v27 = 0;
        if ( v26 )
        {
          v28 = *(__int16 *)(v5 + 2);
          while ( 1 )
          {
            v29 = (__int16 *)(*(_QWORD *)(v4 + 80) + 72 * v27);
            v30 = *v29;
            v31 = v28 - v30;
            v32 = v30 - v28;
            if ( v31 >= 0 )
              v32 = v31;
            if ( v32 < v12 )
              break;
            v27 = (unsigned int)(v27 + 1);
            if ( (unsigned int)v27 >= v26 )
              goto LABEL_43;
          }
          if ( v29 )
          {
            *(_QWORD *)(v5 + 24) = *((_QWORD *)v29 + 7);
            *(_QWORD *)(*((_QWORD *)v29 + 8) + 24LL) = v5;
            *((_QWORD *)v29 + 8) = v5;
          }
        }
      }
LABEL_43:
      ;
    }
  }
  v33 = *(_QWORD *)(v4 + 80);
  if ( v33 )
  {
    v34 = v33 + 72LL * *(unsigned int *)(v4 + 72);
    v35 = *(_QWORD *)(v4 + 80);
    if ( v33 < v34 )
    {
      do
      {
        v36 = *(_QWORD *)(v35 + 56);
        if ( v36 )
        {
          do
          {
            *(_QWORD *)(v36 + 16) = v35;
            v36 = *(_QWORD *)(v36 + 24);
          }
          while ( v36 != *(_QWORD *)(v35 + 56) );
        }
        v35 += 72LL;
      }
      while ( v35 < v34 );
      v37 = v33 + 12;
      while ( 1 )
      {
        v38 = *(_QWORD *)(v37 + 44);
        v39 = 0;
        v40 = 0;
        do
        {
          v41 = *(_QWORD *)(v38 + 40);
          if ( (*(_BYTE *)v38 & 1) == 0 )
            ++v40;
          v42 = v39 + 1;
          if ( (*(_BYTE *)v38 & 1) == 0 )
            v42 = v39;
          v39 = v42;
          v44 = false;
          if ( v41 )
          {
            v43 = *(_QWORD *)(v41 + 16);
            if ( v43 )
            {
              if ( v43 != v37 - 12 )
                v44 = true;
            }
          }
          v45 = *(_QWORD *)(v38 + 32);
          if ( v45 && *(_QWORD *)(v45 + 16) )
          {
            v46 = *(__int16 **)(v37 + 20);
            if ( !v44 )
              goto LABEL_66;
          }
          else if ( !v44 )
          {
            goto LABEL_76;
          }
          v46 = *(__int16 **)(v37 + 28);
          v45 = *(_QWORD *)(v38 + 40);
LABEL_66:
          if ( !v46 )
            goto LABEL_72;
          v47 = *v46;
          v48 = *(__int16 *)(v45 + 2);
          v49 = *(__int16 *)(v37 - 12) - v47;
          v50 = *(__int16 *)(v38 + 2) - v48;
          v51 = v47 - *(__int16 *)(v37 - 12);
          if ( v49 >= 0 )
            v51 = v49;
          v52 = v48 - *(__int16 *)(v38 + 2);
          if ( v50 >= 0 )
            v52 = v50;
          if ( v52 < v51 )
LABEL_72:
            v46 = *(__int16 **)(v45 + 16);
          if ( v44 )
          {
            *(_QWORD *)(v37 + 28) = v46;
            *((_BYTE *)v46 + 12) |= 2u;
          }
          else
          {
            *(_QWORD *)(v37 + 20) = v46;
          }
LABEL_76:
          v38 = *(_QWORD *)(v38 + 24);
        }
        while ( v38 != *(_QWORD *)(v37 + 44) );
        *(_BYTE *)v37 = 0;
        if ( v39 > 0 && v39 >= v40 )
          *(_BYTE *)v37 = 1;
        if ( *(_QWORD *)(v37 + 28) )
        {
          if ( *(_QWORD *)(v37 + 20) )
            *(_QWORD *)(v37 + 28) = 0;
        }
        v37 += 72LL;
        if ( v37 - 12 >= v34 )
          return 0;
      }
    }
  }
  return 0;
}

