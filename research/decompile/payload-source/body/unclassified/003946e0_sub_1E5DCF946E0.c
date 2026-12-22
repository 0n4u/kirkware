// RVA 0x3946e0  size 1575 B  kind function
// class -
// symbol sub_1E5DCF946E0  category unclassified
// body is Hex-Rays output, unmodified: 003946e0.c
// RVA 0x3946E0  EA 0x1E5DCF946E0  size 1575
// name sub_1E5DCF946E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF946E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r15
  unsigned int v5; // r12d
  __int64 result; // rax
  int v7; // r9d
  _DWORD *v8; // rdi
  _DWORD *i; // rsi
  unsigned int *v10; // r14
  int v11; // edi
  unsigned __int16 v12; // si
  int v13; // r13d
  unsigned int v14; // r13d
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r13d
  unsigned int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r13
  __int64 v22; // rsi
  __int64 v23; // r8
  __int64 v24; // rcx
  signed __int16 v25; // r13
  unsigned int v26; // edx
  unsigned int j; // edi
  int v28; // ecx
  __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int v31; // edi
  __int64 v32; // r15
  int v33; // ecx
  __int64 v34; // rax
  unsigned int v35; // edi
  __int64 v36; // r15
  int v37; // ecx
  __int64 v38; // rax
  unsigned int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // edi
  __int64 v43; // rsi
  unsigned __int16 *v44; // r14
  unsigned int v45; // edx
  __int64 v46; // rax
  __int64 v47; // r13
  unsigned int v48; // r14d
  int v49; // ebx
  __int64 v50; // r12
  int v51; // edi
  _DWORD *v52; // rsi
  int v53; // eax
  __int64 v54; // rcx
  int *v55; // r15
  int v56; // r12d
  __int64 v57; // rbx
  __int64 v58; // r13
  __int64 v59; // rax
  int *v60; // rsi
  int v61; // edi
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // r14
  unsigned int v66; // [rsp+30h] [rbp-59h]
  unsigned int v67; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v68; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v69; // [rsp+3Ch] [rbp-4Dh] BYREF
  unsigned int v70; // [rsp+40h] [rbp-49h] BYREF
  int v71; // [rsp+44h] [rbp-45h]
  int v72; // [rsp+48h] [rbp-41h]
  unsigned int v73; // [rsp+4Ch] [rbp-3Dh]
  __int64 v74; // [rsp+50h] [rbp-39h]
  __int64 v75; // [rsp+58h] [rbp-31h]
  unsigned int v76; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v77; // [rsp+64h] [rbp-25h]
  unsigned __int16 *v78; // [rsp+68h] [rbp-21h]
  __int64 v79; // [rsp+70h] [rbp-19h]
  __int64 v80; // [rsp+78h] [rbp-11h]
  __int64 v81; // [rsp+80h] [rbp-9h]
  __int64 v82; // [rsp+88h] [rbp-1h]
  __int64 v83; // [rsp+90h] [rbp+7h]
  unsigned int *v84; // [rsp+98h] [rbp+Fh]
  unsigned __int16 v87; // [rsp+100h] [rbp+77h]
  unsigned int v88; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)(a2 + 48);
  v3 = a2;
  v4 = a1;
  v5 = 0;
  v67 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(a1 + 672))(a1, 1668707360, a2, &v76);
  if ( v67 )
  {
    *(_DWORD *)(v4 + 976) = 0;
    *(_QWORD *)(v4 + 984) = 0;
    return 0;
  }
  v7 = v76 >> 1;
  *(_DWORD *)(v4 + 976) = v76 >> 1;
  *(_QWORD *)(v4 + 984) = sub_1E5DCF7CD80(v2, 4, 0, v7, 0, (int *)&v67);
  result = v67;
  if ( !v67 )
  {
    result = sub_1E5DCF79E20((__int64 *)v3, 2 * *(_DWORD *)(v4 + 976));
    v67 = result;
    if ( !(_DWORD)result )
    {
      v8 = *(_DWORD **)(v4 + 984);
      for ( i = &v8[*(unsigned int *)(v4 + 976)]; v8 < i; ++v8 )
        *v8 = (__int16)sub_1E5DCF7A100(v3) << 6;
      sub_1E5DCF79F60((_QWORD *)v3);
      if ( *(_BYTE *)(v4 + 1033) )
      {
        v10 = *(unsigned int **)(v4 + 1040);
        v74 = *(_QWORD *)(v3 + 48);
        v84 = v10;
        v69 = 0;
        v78 = nullptr;
        v75 = 0;
        if ( !v10 )
          return v5;
        if ( !*(_QWORD *)(v4 + 984) )
          return v5;
        v88 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(v4 + 672))(
                v4,
                1668702578,
                v3,
                &v68);
        if ( v88 )
          return v5;
        v88 = sub_1E5DCF79E20((__int64 *)v3, v68);
        if ( v88 )
          return v5;
        v11 = *(_DWORD *)(v3 + 56) - *(_DWORD *)v3;
        if ( (unsigned int)sub_1E5DCF7A060(v3) != 0x10000 )
        {
          v88 = 0;
LABEL_79:
          sub_1E5DCF79F60((_QWORD *)v3);
          return v88;
        }
        v12 = sub_1E5DCF7A100(v3);
        v13 = sub_1E5DCF7A100(v3);
        v73 = v12 & 0xFFF;
        if ( v13 + 4 * v73 > v68 )
        {
          v88 = 8;
          goto LABEL_79;
        }
        v14 = v11 + v13;
        v66 = v14;
        if ( (v12 & 0x8000) != 0 )
        {
          v15 = *(_DWORD *)(v3 + 56) - *(_DWORD *)v3;
          if ( v14 >= *(_DWORD *)(v3 + 64) - *(_DWORD *)v3 )
            v16 = *(_QWORD *)(v3 + 64);
          else
            v16 = *(_QWORD *)v3 + v14;
          *(_QWORD *)(v3 + 56) = v16;
          v17 = sub_1E5DCF92D80((_QWORD *)v3, &v69);
          v18 = *(_DWORD *)(v3 + 56) - *(_DWORD *)v3;
          v19 = *(_DWORD *)(v3 + 64) - *(_DWORD *)v3;
          v78 = (unsigned __int16 *)v17;
          v66 = v18;
          if ( v15 >= v19 )
            v20 = *(_QWORD *)(v3 + 64);
          else
            v20 = *(_QWORD *)v3 + v15;
          *(_QWORD *)(v3 + 56) = v20;
        }
        v21 = v74;
        v22 = sub_1E5DCF7CD80(v74, 4, 0, 3 * *v10, 0, (int *)&v88);
        v82 = v22;
        if ( !v88 )
        {
          v23 = sub_1E5DCF7CE50(v21, 4, 0, *(_DWORD *)(v4 + 976), 0, (int *)&v88);
          v75 = v23;
          if ( !v88 )
          {
            v24 = *v10;
            v72 = 0;
            v80 = v22 + 4 * v24;
            v79 = v80 + 4 * v24;
            if ( v73 )
            {
              while ( 1 )
              {
                v87 = sub_1E5DCF7A100(v3);
                v25 = sub_1E5DCF7A100(v3);
                if ( v25 >= 0 )
                {
                  v30 = v25 & 0xFFF;
                  if ( v30 >= v10[26] )
                  {
                    v88 = 8;
                    goto LABEL_76;
                  }
                  v26 = *v10;
                  v22 = *((_QWORD *)v10 + 14) + 4LL * *v10 * v30;
                }
                else
                {
                  v26 = *v10;
                  for ( j = 0; j < *v10; v26 = *v10 )
                  {
                    v28 = (__int16)sub_1E5DCF7A100(v3);
                    v29 = j++;
                    *(_DWORD *)(v22 + 4 * v29) = 4 * v28;
                  }
                }
                if ( (v25 & 0x4000) != 0 )
                {
                  v31 = 0;
                  if ( v26 )
                  {
                    v32 = v80;
                    do
                    {
                      v33 = (__int16)sub_1E5DCF7A100(v3);
                      v34 = v31++;
                      *(_DWORD *)(v32 + 4 * v34) = 4 * v33;
                      v26 = *v10;
                    }
                    while ( v31 < *v10 );
                    v4 = a1;
                  }
                  v35 = 0;
                  if ( v26 )
                  {
                    v36 = v79;
                    do
                    {
                      v37 = (__int16)sub_1E5DCF7A100(v3);
                      v38 = v35++;
                      *(_DWORD *)(v36 + 4 * v38) = 4 * v37;
                    }
                    while ( v35 < *v10 );
                    v4 = a1;
                  }
                }
                v71 = sub_1E5DCF91D10((__int64)v10, v25, v22, v80, v79);
                if ( v71 )
                  break;
LABEL_71:
                v66 += v87;
                v22 = v82;
                if ( ++v72 >= v73 )
                {
                  v23 = v75;
                  goto LABEL_73;
                }
              }
              v39 = *(_DWORD *)(v3 + 64) - *(_DWORD *)v3;
              v77 = *(_DWORD *)(v3 + 56) - *(_DWORD *)v3;
              if ( v66 >= v39 )
                v40 = *(_QWORD *)(v3 + 64);
              else
                v40 = *(_QWORD *)v3 + v66;
              *(_QWORD *)(v3 + 56) = v40;
              if ( (v25 & 0x2000) != 0 )
              {
                v41 = sub_1E5DCF92D80((_QWORD *)v3, &v70);
                v42 = v70;
                v43 = v41;
                v44 = (unsigned __int16 *)v41;
              }
              else
              {
                v42 = v69;
                v43 = 0;
                v44 = v78;
                v70 = v69;
              }
              v81 = v43;
              if ( v42 )
                v45 = v42;
              else
                v45 = *(_DWORD *)(v4 + 976);
              v46 = sub_1E5DCF92C20((_QWORD *)v3, v45);
              v83 = v46;
              v47 = v46;
              if ( v44 && v46 )
              {
                if ( v43 == -1 )
                {
                  v48 = 0;
                  if ( *(_DWORD *)(v4 + 976) )
                  {
                    v49 = v71;
                    v50 = v75;
                    do
                    {
                      v51 = *(_DWORD *)(v50 + 4LL * v48);
                      v52 = (_DWORD *)(v50 + 4LL * v48);
                      v53 = sub_1E5DCF77760(*(_DWORD *)(v47 + 4LL * v48++), v49);
                      *v52 = v51 + v53;
                    }
                    while ( v48 < *(_DWORD *)(v4 + 976) );
                    v3 = a2;
                    v5 = 0;
                  }
                  goto LABEL_67;
                }
                if ( v42 )
                {
                  v54 = a1;
                  v55 = (int *)v46;
                  v56 = v71;
                  v57 = v75;
                  v58 = v42;
                  do
                  {
                    v59 = *v44;
                    if ( (unsigned int)v59 < *(_DWORD *)(v54 + 976) )
                    {
                      v60 = (int *)(v57 + 4 * v59);
                      v61 = *v60;
                      v62 = sub_1E5DCF77760(*v55, v56);
                      v54 = a1;
                      *v60 = v61 + v62;
                    }
                    ++v44;
                    ++v55;
                    --v58;
                  }
                  while ( v58 );
                  v3 = a2;
                  v5 = 0;
                  v4 = a1;
                  v43 = v81;
                  v47 = v83;
                }
              }
              else if ( v43 == -1 )
              {
LABEL_67:
                sub_1E5DCF7CD10(v74, v47);
                if ( v77 >= *(_DWORD *)(v3 + 64) - *(_DWORD *)v3 )
                  v63 = *(_QWORD *)(v3 + 64);
                else
                  v63 = *(_QWORD *)v3 + v77;
                v10 = v84;
                *(_QWORD *)(v3 + 56) = v63;
                goto LABEL_71;
              }
              sub_1E5DCF7CD10(v74, v43);
              goto LABEL_67;
            }
LABEL_73:
            if ( *(_DWORD *)(v4 + 976) )
            {
              do
              {
                v64 = v5++;
                *(_DWORD *)(*(_QWORD *)(v4 + 984) + 4 * v64) += (*(_DWORD *)(4 * v64 + v23) + 512) >> 10;
              }
              while ( v5 < *(_DWORD *)(v4 + 976) );
            }
            sub_1E5DCF76730((__int64 *)(v4 + 168), (__int64 (__fastcall *)(__int64, __int64))sub_1E5DCF944D0, 0);
          }
        }
LABEL_76:
        v65 = v74;
        if ( v78 != (unsigned __int16 *)-1LL )
          sub_1E5DCF7CD10(v74, (__int64)v78);
        sub_1E5DCF7CD10(v65, v75);
        sub_1E5DCF7CD10(v65, v22);
        goto LABEL_79;
      }
      return v67;
    }
  }
  return result;
}

