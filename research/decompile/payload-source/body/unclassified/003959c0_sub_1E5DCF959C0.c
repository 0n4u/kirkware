// RVA 0x3959c0  size 2040 B  kind function
// class -
// symbol sub_1E5DCF959C0  category unclassified
// body is Hex-Rays output, unmodified: 003959c0.c
// RVA 0x3959C0  EA 0x1E5DCF959C0  size 2040
// name sub_1E5DCF959C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF959C0(__int64 a1, unsigned int a2, const void *a3, char a4)
{
  __int64 v4; // rsi
  unsigned int v5; // r15d
  __int64 v8; // r13
  __int64 result; // rax
  __int64 v10; // rdi
  unsigned int v11; // edx
  int *v12; // r14
  _DWORD *v13; // rcx
  __int64 v14; // r8
  int v15; // esi
  char v16; // r9
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // r10d
  __int64 v20; // r14
  _DWORD *v21; // r8
  unsigned __int64 v22; // r11
  __int64 v23; // r10
  bool v24; // zf
  __int64 v25; // r10
  __int64 v26; // rdx
  int v27; // esi
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // r14
  unsigned int *v31; // r12
  int v32; // ebx
  unsigned __int16 v33; // ax
  unsigned int v34; // edi
  unsigned int v35; // ebx
  __int64 v36; // rax
  int *v37; // rax
  unsigned int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rcx
  signed __int16 v43; // r14
  unsigned int v44; // edx
  unsigned int i; // ebx
  int v46; // ecx
  __int64 v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // ebx
  __int64 v50; // r13
  int v51; // ecx
  __int64 v52; // rax
  unsigned int v53; // ebx
  __int64 v54; // r13
  int v55; // ecx
  __int64 v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // rax
  unsigned int v60; // ebx
  __int64 v61; // rdi
  unsigned __int16 *v62; // r14
  unsigned int v63; // edx
  __int64 v64; // rax
  __int64 v65; // r12
  unsigned int v66; // r14d
  int v67; // esi
  __int64 v68; // r15
  int v69; // ebx
  _DWORD *v70; // rdi
  int v71; // eax
  int v72; // esi
  int *v73; // r15
  __int64 v74; // r12
  __int64 v75; // rax
  int v76; // ebx
  _DWORD *v77; // rdi
  __int64 v78; // rax
  __int64 v79; // rax
  char v80; // [rsp+30h] [rbp-69h]
  unsigned __int16 v81; // [rsp+30h] [rbp-69h]
  unsigned int v82; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v83; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v84; // [rsp+3Ch] [rbp-5Dh]
  unsigned int v85; // [rsp+40h] [rbp-59h]
  int *v86; // [rsp+48h] [rbp-51h]
  unsigned int v87; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v88; // [rsp+54h] [rbp-45h] BYREF
  unsigned int v89; // [rsp+58h] [rbp-41h] BYREF
  int v90; // [rsp+5Ch] [rbp-3Dh]
  int v91; // [rsp+60h] [rbp-39h]
  __int64 v92; // [rsp+68h] [rbp-31h]
  __int64 v93; // [rsp+70h] [rbp-29h]
  __int64 v94; // [rsp+78h] [rbp-21h]
  unsigned int v95; // [rsp+80h] [rbp-19h]
  __int64 v96; // [rsp+88h] [rbp-11h]
  __int64 v97; // [rsp+90h] [rbp-9h]
  __int64 v98; // [rsp+98h] [rbp-1h]
  __int64 v99; // [rsp+A0h] [rbp+7h]
  __int64 v100; // [rsp+A8h] [rbp+Fh]
  unsigned int *v101; // [rsp+B0h] [rbp+17h]

  v4 = *(_QWORD *)(a1 + 152);
  v5 = 0;
  v8 = a1;
  v83 = 0;
  v80 = 0;
  v94 = v4;
  *(_BYTE *)(a1 + 1033) = 0;
  if ( !*(_QWORD *)(a1 + 1040) )
  {
    result = sub_1E5DCF87FC0(a1, nullptr);
    v83 = result;
    if ( (_DWORD)result )
      return result;
  }
  v10 = *(_QWORD *)(v8 + 1040);
  v11 = 0;
  v12 = *(int **)(v10 + 24);
  v86 = v12;
  if ( a2 > *v12 )
    a2 = *v12;
  if ( !a2 )
  {
LABEL_9:
    if ( !*(_BYTE *)(v8 + 1032) && !*(_QWORD *)(v10 + 128) )
    {
      result = sub_1E5DCF92450((_QWORD *)v8);
      if ( (_DWORD)result != 142 && (_DWORD)result )
        return result;
      v83 = 0;
    }
    if ( !*(_QWORD *)(v10 + 8) )
    {
      *(_QWORD *)(v10 + 8) = sub_1E5DCF7CE50(v4, 4, 0, *v12, 0, (int *)&v83);
      result = v83;
      if ( v83 )
        return result;
      v80 = 1;
    }
    v14 = *(_QWORD *)(v10 + 16);
    if ( !v14 )
    {
      *(_QWORD *)(v10 + 16) = sub_1E5DCF7CE50(v4, 4, 0, *v12, 0, (int *)&v83);
      result = v83;
      if ( v83 )
        return result;
      v15 = 1;
LABEL_44:
      *(_DWORD *)v10 = *v12;
      if ( a3 )
        memmove(*(void **)(v10 + 16), a3, 4LL * a2);
      if ( a4 )
      {
        if ( v80 )
          a2 = *(_DWORD *)v10;
        sub_1E5DCF92EF0(v8, a2, *(_BYTE **)(v10 + 16), *(int **)(v10 + 8));
      }
      v26 = *(_QWORD *)(v8 + 984);
      *(_BYTE *)(v8 + 1033) = 1;
      if ( !v26 )
        return v83;
      v27 = v15 - 1;
      if ( v27 )
      {
        if ( v27 == 1 )
        {
          sub_1E5DCF7CD10(v94, v26);
          v28 = *(_QWORD *)(v8 + 160);
          *(_QWORD *)(v8 + 984) = 0;
          return sub_1E5DCF946E0(v8, v28);
        }
        return v83;
      }
      v29 = *(_QWORD *)(v8 + 160);
      v30 = 0;
      v31 = *(unsigned int **)(v8 + 1040);
      v98 = v29;
      v101 = v31;
      v92 = *(_QWORD *)(v29 + 48);
      v88 = 0;
      v86 = nullptr;
      if ( !v31 )
        return 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, unsigned int *))(v8 + 672))(
             v8,
             1668702578,
             v29,
             &v87) )
      {
        return 0;
      }
      v82 = sub_1E5DCF79E20((__int64 *)v29, v87);
      if ( v82 )
        return 0;
      v32 = *(_DWORD *)(v29 + 56) - *(_DWORD *)v29;
      if ( (unsigned int)sub_1E5DCF7A060(v29) != 0x10000 )
      {
        sub_1E5DCF79F60((_QWORD *)v29);
        return 0;
      }
      v85 = sub_1E5DCF7A100(v29);
      v33 = sub_1E5DCF7A100(v29);
      if ( v33 + 4 * (v85 & 0xFFF) > v87 )
      {
        sub_1E5DCF79F60((_QWORD *)v29);
        return 8;
      }
      v34 = v32 + v33;
      v84 = v34;
      if ( (v85 & 0x8000) != 0 )
      {
        v35 = *(_DWORD *)(v29 + 56) - *(_DWORD *)v29;
        if ( v34 >= *(_DWORD *)(v29 + 64) - *(_DWORD *)v29 )
          v36 = *(_QWORD *)(v29 + 64);
        else
          v36 = *(_QWORD *)v29 + v34;
        *(_QWORD *)(v29 + 56) = v36;
        v37 = (int *)sub_1E5DCF92D80((_QWORD *)v29, &v88);
        v84 = *(_DWORD *)(v29 + 56) - *(_DWORD *)v29;
        v38 = *(_DWORD *)(v29 + 64) - *(_DWORD *)v29;
        v86 = v37;
        if ( v35 >= v38 )
          v39 = *(_QWORD *)(v29 + 64);
        else
          v39 = *(_QWORD *)v29 + v35;
        *(_QWORD *)(v29 + 56) = v39;
      }
      v40 = v92;
      v41 = sub_1E5DCF7CD80(v92, 4, 0, 3 * *v31, 0, (int *)&v82);
      v94 = v41;
      if ( !v82 )
      {
        v30 = sub_1E5DCF7CE50(v40, 4, 0, *(_DWORD *)(v8 + 976), 0, (int *)&v82);
        v93 = v30;
        if ( !v82 )
        {
          v24 = (v85 & 0xFFF) == 0;
          v85 &= 0xFFFu;
          v42 = *v31;
          v91 = 0;
          v97 = v41 + 4 * v42;
          v96 = v97 + 4 * v42;
          if ( !v24 )
          {
            while ( 1 )
            {
              v81 = sub_1E5DCF7A100(v29);
              v43 = sub_1E5DCF7A100(v29);
              if ( v43 >= 0 )
              {
                v48 = v43 & 0xFFF;
                if ( v48 >= v31[26] )
                {
                  v30 = v93;
                  v82 = 8;
                  goto LABEL_122;
                }
                v44 = *v31;
                v41 = *((_QWORD *)v31 + 14) + 4LL * *v31 * v48;
              }
              else
              {
                v44 = *v31;
                for ( i = 0; i < *v31; v44 = *v31 )
                {
                  v46 = (__int16)sub_1E5DCF7A100(v29);
                  v47 = i++;
                  *(_DWORD *)(v41 + 4 * v47) = 4 * v46;
                }
              }
              if ( (v43 & 0x4000) != 0 )
              {
                v49 = 0;
                if ( v44 )
                {
                  v50 = v97;
                  do
                  {
                    v51 = (__int16)sub_1E5DCF7A100(v29);
                    v52 = v49++;
                    *(_DWORD *)(v50 + 4 * v52) = 4 * v51;
                    v44 = *v31;
                  }
                  while ( v49 < *v31 );
                  v8 = a1;
                }
                v53 = 0;
                if ( v44 )
                {
                  v54 = v96;
                  do
                  {
                    v55 = (__int16)sub_1E5DCF7A100(v29);
                    v56 = v53++;
                    *(_DWORD *)(v54 + 4 * v56) = 4 * v55;
                  }
                  while ( v53 < *v31 );
                  v8 = a1;
                }
              }
              v90 = sub_1E5DCF91D10((__int64)v31, v43, v41, v97, v96);
              if ( v90 )
                break;
LABEL_117:
              v84 += v81;
              v41 = v94;
              if ( ++v91 >= v85 )
              {
                v30 = v93;
                goto LABEL_119;
              }
            }
            v57 = *(_DWORD *)(v29 + 64) - *(_DWORD *)v29;
            v95 = *(_DWORD *)(v29 + 56) - *(_DWORD *)v29;
            if ( v84 >= v57 )
              v58 = *(_QWORD *)(v29 + 64);
            else
              v58 = *(_QWORD *)v29 + v84;
            *(_QWORD *)(v29 + 56) = v58;
            if ( (v43 & 0x2000) != 0 )
            {
              v59 = sub_1E5DCF92D80((_QWORD *)v29, &v89);
              v60 = v89;
              v61 = v59;
              v62 = (unsigned __int16 *)v59;
            }
            else
            {
              v60 = v88;
              v61 = 0;
              v62 = (unsigned __int16 *)v86;
              v89 = v88;
            }
            v99 = v61;
            if ( v60 )
              v63 = v60;
            else
              v63 = *(_DWORD *)(v8 + 976);
            v64 = sub_1E5DCF92C20((_QWORD *)v29, v63);
            v100 = v64;
            v65 = v64;
            if ( v62 && v64 )
            {
              if ( v61 == -1 )
              {
                v66 = 0;
                if ( *(_DWORD *)(v8 + 976) )
                {
                  v67 = v90;
                  v68 = v93;
                  do
                  {
                    v69 = *(_DWORD *)(v68 + 4LL * v66);
                    v70 = (_DWORD *)(v68 + 4LL * v66);
                    v71 = sub_1E5DCF77760(*(_DWORD *)(v65 + 4LL * v66++), v67);
                    *v70 = v69 + v71;
                  }
                  while ( v66 < *(_DWORD *)(v8 + 976) );
                  v29 = v98;
                  v5 = 0;
                }
                goto LABEL_113;
              }
              if ( v60 )
              {
                v72 = v90;
                v73 = (int *)v64;
                v74 = v60;
                do
                {
                  v75 = *v62;
                  if ( (unsigned int)v75 < *(_DWORD *)(v8 + 976) )
                  {
                    v76 = *(_DWORD *)(v93 + 4 * v75);
                    v77 = (_DWORD *)(v93 + 4 * v75);
                    *v77 = v76 + sub_1E5DCF77760(*v73, v72);
                  }
                  ++v62;
                  ++v73;
                  --v74;
                }
                while ( v74 );
                v29 = v98;
                v5 = 0;
                v61 = v99;
                v65 = v100;
              }
            }
            else if ( v61 == -1 )
            {
LABEL_113:
              sub_1E5DCF7CD10(v92, v65);
              if ( v95 >= *(_DWORD *)(v29 + 64) - *(_DWORD *)v29 )
                v78 = *(_QWORD *)(v29 + 64);
              else
                v78 = *(_QWORD *)v29 + v95;
              v31 = v101;
              *(_QWORD *)(v29 + 56) = v78;
              goto LABEL_117;
            }
            sub_1E5DCF7CD10(v92, v61);
            goto LABEL_113;
          }
LABEL_119:
          if ( *(_DWORD *)(v8 + 976) )
          {
            do
            {
              v79 = v5++;
              *(_DWORD *)(*(_QWORD *)(v8 + 984) + 4 * v79) += (*(_DWORD *)(v30 + 4 * v79) + 512) >> 10;
            }
            while ( v5 < *(_DWORD *)(v8 + 976) );
          }
          sub_1E5DCF76730((__int64 *)(v8 + 168), (__int64 (__fastcall *)(__int64, __int64))sub_1E5DCF944D0, 0);
        }
      }
LABEL_122:
      if ( v86 != (int *)-1LL )
        sub_1E5DCF7CD10(v92, (__int64)v86);
      sub_1E5DCF7CD10(v92, v30);
      sub_1E5DCF7CD10(v92, v41);
      sub_1E5DCF79F60((_QWORD *)v29);
      return v82;
    }
    v16 = 0;
    v15 = 0;
    v17 = 0;
    if ( a2 )
    {
      while ( *(_DWORD *)(v14 + 4LL * v17) == *((_DWORD *)a3 + v17) )
      {
        if ( ++v17 >= a2 )
          goto LABEL_24;
      }
      v15 = 2;
      goto LABEL_39;
    }
LABEL_24:
    v18 = *(_DWORD *)(v8 + 4);
    v19 = *v86;
    v20 = 4LL * v17;
    v21 = (_DWORD *)(v20 + v14);
    if ( (v18 & 0x7FFF0000) != 0 )
    {
      if ( v17 >= v19 )
        goto LABEL_127;
      v22 = *(_QWORD *)(v10 + 40)
          + 4 * (v17 + (unsigned __int64)(v19 * (HIWORD(v18) - 1)))
          - *(_QWORD *)(v10 + 16)
          - v20;
      v23 = v19 - v17;
      do
      {
        v24 = *v21 == *(_DWORD *)((char *)v21 + v22);
        ++v21;
        if ( !v24 )
          v16 = 1;
        --v23;
      }
      while ( v23 );
    }
    else
    {
      if ( v17 >= v19 )
        goto LABEL_127;
      v25 = v19 - v17;
      do
      {
        v24 = *v21++ == 0;
        if ( !v24 )
          v16 = 1;
        --v25;
      }
      while ( v25 );
    }
    if ( v16 )
    {
      v12 = v86;
      v5 = 0;
LABEL_39:
      if ( v17 < *v12 )
      {
        while ( !*(_DWORD *)(*(_QWORD *)(v10 + 16) + 4LL * v17) )
        {
          if ( ++v17 >= *v12 )
            goto LABEL_44;
        }
        v15 = 2;
      }
      goto LABEL_44;
    }
LABEL_127:
    *(_BYTE *)(v8 + 1033) = 1;
    return 0xFFFFFFFFLL;
  }
  v13 = a3;
  while ( (unsigned int)(*v13 + 0x10000) <= 0x20000 )
  {
    ++v11;
    ++v13;
    if ( v11 >= a2 )
      goto LABEL_9;
  }
  return 6;
}

