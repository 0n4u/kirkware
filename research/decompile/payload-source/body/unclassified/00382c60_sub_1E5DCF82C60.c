// RVA 0x382c60  size 1896 B  kind function
// class -
// symbol sub_1E5DCF82C60  category unclassified
// body is Hex-Rays output, unmodified: 00382c60.c
// RVA 0x382C60  EA 0x1E5DCF82C60  size 1896
// name sub_1E5DCF82C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF82C60(__int64 a1, unsigned __int16 *a2)
{
  int v2; // eax
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // r12d
  __int64 v8; // rsi
  unsigned int v9; // edi
  int v10; // r8d
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  int v14; // r8d
  int v15; // edi
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  int v20; // edx
  unsigned __int64 v21; // r14
  __int64 v22; // rcx
  unsigned __int16 *v23; // rax
  signed int v24; // r13d
  __int64 v25; // r12
  _WORD *v26; // r15
  _WORD *v27; // rsi
  __int64 v28; // r13
  unsigned __int64 v29; // r14
  int v30; // ebx
  int v31; // eax
  int v32; // eax
  _WORD *v33; // r8
  int v34; // eax
  int v35; // edx
  int v36; // ecx
  int v37; // eax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // r8
  __int64 v41; // rax
  __int64 *v42; // rsi
  int v43; // ebp
  __int64 v44; // rbx
  __int64 i; // r8
  int v46; // eax
  int v47; // edx
  int v48; // ecx
  int v49; // eax
  __int64 j; // rcx
  int v51; // r10d
  int v52; // r11d
  __int64 v53; // r9
  int v54; // eax
  __int64 v55; // r8
  int v56; // edx
  int v57; // eax
  int v58; // r8d
  char v59; // dl
  int v60; // eax
  unsigned __int64 v61; // r8
  __int16 v62; // r9
  unsigned __int64 v63; // r10
  unsigned __int64 v64; // r11
  int v65; // ecx
  int v66; // eax
  unsigned __int64 v67; // rbx
  unsigned __int64 v68; // rsi
  int v69; // [rsp+34h] [rbp-74h]
  int v70; // [rsp+38h] [rbp-70h]
  int v71; // [rsp+3Ch] [rbp-6Ch]
  __int64 v72; // [rsp+40h] [rbp-68h]
  unsigned __int64 v73; // [rsp+48h] [rbp-60h]
  _BYTE *v74; // [rsp+50h] [rbp-58h]
  unsigned __int64 v76; // [rsp+B0h] [rbp+8h]
  unsigned int v77; // [rsp+B8h] [rbp+10h] BYREF
  int v78; // [rsp+C0h] [rbp+18h]
  int v79; // [rsp+C8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 12);
  v6 = a1;
  v7 = *(_DWORD *)(a1 + 20);
  v8 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 2256) = 0;
  *(_DWORD *)(a1 + 2272) = 0;
  v9 = *a2;
  v10 = *(_DWORD *)(a1 + 40);
  v77 = 0;
  v78 = v2;
  v70 = v4;
  v69 = v5;
  v71 = v7;
  if ( v9 > 8 )
  {
    if ( (int)v9 > v10 )
    {
      v11 = *(_QWORD *)(a1 + 48);
      if ( v11 == v6 + 4472 )
      {
        *(_QWORD *)(v6 + 48) = 0;
        v11 = 0;
      }
      v12 = (v9 + 3) & 0xFFFFFFFC;
      *(_QWORD *)(v6 + 48) = sub_1E5DCF7CE50(v8, 8, v10, v12, v11, (int *)&v77);
      result = v77;
      if ( v77 )
        return result;
      *(_DWORD *)(v6 + 40) = v12;
    }
  }
  else if ( !*(_QWORD *)(a1 + 48) )
  {
    *(_DWORD *)(a1 + 40) = 8;
    *(_QWORD *)(a1 + 48) = a1 + 4472;
  }
  v14 = *(_DWORD *)(v6 + 24);
  v15 = a2[1] + 2;
  if ( (unsigned int)v15 > 0x60 )
  {
    if ( v15 > v14 )
    {
      v16 = *(_QWORD *)(v6 + 32);
      if ( v16 == v6 + 4536 )
      {
        *(_QWORD *)(v6 + 32) = 0;
        v16 = 0;
      }
      v17 = (v15 + 9) & 0xFFFFFFF8;
      *(_QWORD *)(v6 + 32) = sub_1E5DCF7CE50(v8, 48, v14, v17, v16, (int *)&v77);
      result = v77;
      if ( v77 )
        return result;
      *(_DWORD *)(v6 + 24) = v17;
    }
  }
  else if ( !*(_QWORD *)(v6 + 32) )
  {
    *(_DWORD *)(v6 + 24) = 96;
    *(_QWORD *)(v6 + 32) = v6 + 4536;
  }
  *(_DWORD *)(v6 + 28) = a2[1];
  *(_DWORD *)(v6 + 44) = *a2;
  *(_DWORD *)(v6 + 88) = 2;
  *(_DWORD *)(v6 + 2288) = -1;
  if ( (unsigned int)sub_1E5DCF78640(a2) == 1 )
  {
    *(_DWORD *)(v6 + 88) = -2;
    *(_DWORD *)(v6 + 2288) = 1;
  }
  v18 = *(int *)(v6 + 28);
  v19 = *(_QWORD *)(v6 + 32);
  v20 = v78;
  *(_DWORD *)(v6 + 8) = v78;
  *(_DWORD *)(v6 + 16) = v4;
  *(_DWORD *)(v6 + 12) = v5;
  *(_DWORD *)(v6 + 20) = v7;
  if ( (_DWORD)v18 )
  {
    v21 = v19 + 48 * v18;
    v73 = v21;
    v22 = *((_QWORD *)a2 + 1);
    v72 = v22;
    v74 = *((_BYTE **)a2 + 2);
    v23 = *((unsigned __int16 **)a2 + 3);
    v24 = (20 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 4464) + 8LL) + 104LL)) >> 11;
    v79 = v24;
    v25 = *v23;
    v26 = (_WORD *)(v19 + 48 * v25);
    v27 = v26;
    if ( v19 < v21 )
    {
      v28 = 0;
      v29 = v19 + 3;
      v30 = 0;
      do
      {
        *(_WORD *)(v29 - 1) = 1028;
        *(_WORD *)(v29 + 9) = *(_WORD *)v22;
        *(_WORD *)(v29 + 11) = *(_WORD *)(v22 + 4);
        v31 = sub_1E5DCF77760(*(_DWORD *)v22, v20);
        *(_DWORD *)(v29 + 13) = v31 + v69;
        *(_DWORD *)(v29 + 1) = v31 + v69;
        v32 = sub_1E5DCF77760(*(_DWORD *)(v72 + 4), v70);
        v33 = (_WORD *)(v29 - 3);
        *(_DWORD *)(v29 + 17) = v32 + v71;
        *(_DWORD *)(v29 + 5) = v32 + v71;
        v26[6] = *(_WORD *)(*((_QWORD *)a2 + 1) + 8 * v25);
        v26[7] = *(_WORD *)(*((_QWORD *)a2 + 1) + 8 * v25 + 4);
        if ( (*v74 & 3) != 0 )
        {
          if ( (*v74 & 3) == 2 )
            *v33 = 2;
          else
            *v33 = 0;
        }
        else
        {
          *v33 = 1;
        }
        v34 = (__int16)v27[7];
        v35 = (__int16)v27[6] - *(__int16 *)(v29 + 9);
        if ( v35 < 0 )
          v35 = *(__int16 *)(v29 + 9) - (__int16)v27[6];
        v36 = *(__int16 *)(v29 + 11) - v34;
        v37 = v34 - *(__int16 *)(v29 + 11);
        if ( v37 < 0 )
          v37 = v36;
        if ( v37 + v35 < v79 )
          *v27 |= 0x20u;
        *(_QWORD *)(v29 + 37) = v27;
        *((_QWORD *)v27 + 4) = v33;
        v27 = (_WORD *)(v29 - 3);
        if ( v33 == v26 )
        {
          ++v30;
          v28 += 2;
          if ( v30 < *a2 )
          {
            v25 = *(unsigned __int16 *)(*((_QWORD *)a2 + 3) + v28);
            v26 = (_WORD *)(v19 + 48 * v25);
            v27 = v26;
          }
        }
        v29 += 48LL;
        v20 = v78;
        v22 = v72 + 8;
        v72 += 8;
        ++v74;
      }
      while ( v29 - 3 < v73 );
      v6 = a1;
      v21 = v73;
      v24 = v79;
    }
    v38 = *(_QWORD **)(v6 + 48);
    v39 = *((_QWORD *)a2 + 3);
    v40 = &v38[*(int *)(v6 + 44)];
    if ( v38 < v40 )
    {
      v41 = 0;
      do
      {
        v39 += 2;
        *v38++ = v19 + 48 * v41;
        v41 = *(unsigned __int16 *)(v39 - 2) + 1LL;
      }
      while ( v38 < v40 );
    }
    v42 = *(__int64 **)(v6 + 48);
    v43 = 2 * v24 - 1;
    v76 = (unsigned __int64)&v42[*(int *)(v6 + 44)];
    if ( (unsigned __int64)v42 < v76 )
    {
      do
      {
        v44 = *v42;
        for ( i = *(_QWORD *)(*v42 + 40); i != *v42; i = *(_QWORD *)(i + 40) )
        {
          v46 = *(__int16 *)(i + 12);
          v47 = *(__int16 *)(i + 14) - *(__int16 *)(v44 + 14);
          if ( v47 < 0 )
            v47 = *(__int16 *)(v44 + 14) - *(__int16 *)(i + 14);
          v48 = *(__int16 *)(v44 + 12) - v46;
          v49 = v46 - *(__int16 *)(v44 + 12);
          if ( v49 < 0 )
            v49 = v48;
          if ( v49 + v47 >= v43 )
            break;
          v44 = i;
        }
        j = v44;
        *(_QWORD *)(v44 + 24) = 0;
        v51 = 0;
        v52 = 0;
        v53 = v44;
        do
        {
          v54 = *(__int16 *)(v53 + 12);
          v55 = v53;
          v53 = *(_QWORD *)(v53 + 32);
          v51 += *(__int16 *)(v53 + 12) - v54;
          v52 += *(__int16 *)(v53 + 14) - *(__int16 *)(v55 + 14);
          v56 = -v52;
          if ( v52 > 0 )
            v56 = v52;
          v57 = -v51;
          if ( v51 > 0 )
            v57 = v51;
          if ( v57 + v56 >= v24 )
          {
            v58 = -v51;
            *(_DWORD *)(j + 24) = ((int)v53 - (int)j) / 48;
            *(_DWORD *)(v53 + 28) = ((int)v53 - (int)j) / -48;
            if ( v52 < v51 )
            {
              if ( v52 < v58 )
              {
                v59 = -2;
                v58 = -v52;
              }
              else
              {
                v58 = v51;
                v59 = 1;
                v51 = v52;
              }
            }
            else if ( v52 < v58 )
            {
              v59 = -1;
              v51 = v52;
            }
            else
            {
              v59 = 2;
              v58 = v52;
            }
            v60 = -v51;
            if ( v51 > 0 )
              v60 = v51;
            if ( v58 <= 14 * v60 )
              v59 = 4;
            *(_BYTE *)(j + 3) = v59;
            for ( j = *(_QWORD *)(j + 32); j != v53; j = *(_QWORD *)(j + 32) )
            {
              *(_BYTE *)(j + 2) = v59;
              *(_BYTE *)(j + 3) = v59;
            }
            *(_BYTE *)(v53 + 2) = v59;
            v51 = 0;
            v52 = 0;
            *(_DWORD *)(j + 24) = ((int)v44 - (int)j) / 48;
            *(_DWORD *)(v44 + 28) = ((int)v44 - (int)j) / -48;
          }
          else
          {
            *(_WORD *)v53 |= 0x10u;
          }
        }
        while ( v53 != v44 );
        ++v42;
        v43 = 2 * v24 - 1;
      }
      while ( (unsigned __int64)v42 < v76 );
      v21 = v73;
    }
    if ( v19 < v21 )
    {
      v61 = v19 + 3;
      do
      {
        v62 = *(_WORD *)(v61 - 3);
        if ( (v62 & 0x10) == 0 && *(_BYTE *)(v61 - 1) == 4 && *(_BYTE *)v61 == 4 )
        {
          v63 = v61 + 48LL * *(int *)(v61 + 21);
          v64 = v61 + 48LL * *(int *)(v61 + 25) - 3;
          if ( ((*(__int16 *)(v63 + 9) - *(__int16 *)(v61 + 9)) ^ (*(__int16 *)(v61 + 9) - *(__int16 *)(v64 + 12))) >= 0
            && ((*(__int16 *)(v63 + 11) - *(__int16 *)(v61 + 11)) ^ (*(__int16 *)(v61 + 11) - *(__int16 *)(v64 + 14))) >= 0 )
          {
            v65 = 48 * *(_DWORD *)(v61 + 21) - 48 * *(_DWORD *)(v61 + 25);
            *(_WORD *)(v61 - 3) = v62 | 0x10;
            *(_DWORD *)(v64 + 24) = v65 / 48;
            *(_DWORD *)(v63 + 25) = v65 / -48;
          }
        }
        v61 += 48LL;
      }
      while ( v61 - 3 < v21 );
      do
      {
        if ( (*(_WORD *)v19 & 0x10) == 0 )
        {
          if ( (*(_WORD *)v19 & 3) != 0 )
            goto LABEL_89;
          v66 = *(char *)(v19 + 3);
          if ( *(_BYTE *)(v19 + 3) == *(_BYTE *)(v19 + 2) )
          {
            if ( (_BYTE)v66 != 4 )
              goto LABEL_89;
            v67 = v19 + 48LL * *(int *)(v19 + 24);
            v68 = v19 + 48LL * *(int *)(v19 + 28);
            if ( sub_1E5DCF7BCA0(
                   *(__int16 *)(v19 + 12) - *(__int16 *)(v68 + 12),
                   *(__int16 *)(v19 + 14) - *(__int16 *)(v68 + 14),
                   *(__int16 *)(v67 + 12) - *(__int16 *)(v19 + 12),
                   *(__int16 *)(v67 + 14) - *(__int16 *)(v19 + 14)) )
            {
              *(_DWORD *)(v68 + 24) = ((int)v67 - (int)v68) / 48;
              *(_DWORD *)(v67 + 28) = ((int)v67 - (int)v68) / -48;
LABEL_89:
              *(_WORD *)v19 |= 0x10u;
            }
          }
          else if ( *(char *)(v19 + 2) == -v66 )
          {
            goto LABEL_89;
          }
        }
        v19 += 48LL;
      }
      while ( v19 < v21 );
    }
  }
  return v77;
}

