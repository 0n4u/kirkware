// RVA 0x3ab950  size 1914 B  kind function
// class -
// symbol sub_1E5DCFAB950  category unclassified
// body is Hex-Rays output, unmodified: 003ab950.c
// RVA 0x3AB950  EA 0x1E5DCFAB950  size 1914
// name sub_1E5DCFAB950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB950(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v5; // eax
  signed int v6; // r15d
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v9; // r15d
  unsigned __int16 v10; // ax
  char v11; // r13
  __int16 v12; // di
  int v13; // r15d
  unsigned int v14; // edi
  void *v15; // rax
  _DWORD *v16; // rdi
  unsigned int v17; // eax
  __int16 v18; // di
  unsigned int v19; // r12d
  int v20; // r8d
  unsigned int v21; // edi
  unsigned __int16 v22; // r13
  int v23; // r8d
  unsigned int v24; // esi
  unsigned __int16 v25; // di
  int v26; // r8d
  _DWORD *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdi
  unsigned int v31; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v32; // [rsp+24h] [rbp-85h]
  __int16 v33; // [rsp+28h] [rbp-81h] BYREF
  unsigned __int16 v34; // [rsp+2Ah] [rbp-7Fh]
  __int16 v35; // [rsp+2Ch] [rbp-7Dh] BYREF
  unsigned __int16 v36; // [rsp+2Eh] [rbp-7Bh]
  unsigned __int16 v37; // [rsp+30h] [rbp-79h]
  unsigned int v38; // [rsp+34h] [rbp-75h]
  _BYTE v39[4]; // [rsp+38h] [rbp-71h] BYREF
  int v40; // [rsp+3Ch] [rbp-6Dh]
  int v41; // [rsp+40h] [rbp-69h] BYREF
  int v42; // [rsp+44h] [rbp-65h]
  __int64 v43; // [rsp+48h] [rbp-61h]
  _BYTE v44[4]; // [rsp+50h] [rbp-59h] BYREF
  int v45; // [rsp+54h] [rbp-55h]
  int v46; // [rsp+58h] [rbp-51h] BYREF
  __int16 v47; // [rsp+5Ch] [rbp-4Dh]
  unsigned __int16 v48; // [rsp+5Eh] [rbp-4Bh]
  __int16 v49; // [rsp+60h] [rbp-49h]
  __int16 v50; // [rsp+62h] [rbp-47h]
  int v51; // [rsp+64h] [rbp-45h]
  _BYTE v52[8]; // [rsp+70h] [rbp-39h] BYREF
  int v53; // [rsp+78h] [rbp-31h]
  unsigned int v54; // [rsp+80h] [rbp-29h]
  _BYTE v55[12]; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int16 v56; // [rsp+94h] [rbp-15h]
  unsigned __int16 v57; // [rsp+96h] [rbp-13h]
  _BYTE v58[12]; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 v59; // [rsp+A4h] [rbp-5h]
  unsigned __int16 v60; // [rsp+A6h] [rbp-3h]
  _BYTE v61[12]; // [rsp+A8h] [rbp-1h] BYREF
  unsigned __int16 v62; // [rsp+B4h] [rbp+Bh]
  unsigned __int16 v63; // [rsp+B6h] [rbp+Dh]
  _DWORD v64[4]; // [rsp+B8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  v43 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 216) = 0;
  v5 = -a2;
  if ( a2 > 0 )
    LOWORD(v5) = a2;
  v6 = (unsigned __int16)v5;
  v32 = (unsigned __int16)v5;
  if ( (unsigned int)sub_1E5DCF7AAD0(v2, 0)
    || (unsigned int)sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B658, (__int64)&v33) )
  {
    return 2;
  }
  v7 = 2;
  v31 = 2;
  if ( v33 != 23117 )
  {
LABEL_76:
    v28 = *(_QWORD *)(a1 + 216);
    v29 = *(_QWORD *)(a1 + 152);
    if ( v28 )
    {
      if ( *(_QWORD *)(v28 + 160) )
        sub_1E5DCF7AA80(*(_QWORD *)(a1 + 160), (_QWORD *)(v28 + 160));
      sub_1E5DCF7CD10(v29, *(_QWORD *)(v28 + 176));
      *(_QWORD *)(v28 + 176) = 0;
      sub_1E5DCF7CD10(v29, v28);
      v7 = v31;
      *(_QWORD *)(a1 + 216) = 0;
    }
    return v7;
  }
  v7 = sub_1E5DCF7AAD0(v2, v34);
  if ( v7 )
    return v7;
  v7 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B670, (__int64)&v35);
  if ( v7 )
    return v7;
  v7 = 2;
  v31 = 2;
  if ( v35 == 17742 )
  {
    LOWORD(v8) = 0;
    v9 = 0;
    v7 = sub_1E5DCF7AAD0(v2, v34 + (unsigned int)v36);
    if ( v7 )
      return v7;
    v31 = sub_1E5DCF79E20((__int64 *)v2, v37 - (unsigned int)v36);
    v7 = v31;
    if ( v31 )
      return v7;
    v10 = sub_1E5DCF7A140(v2);
    v11 = v10;
    if ( v10 > 0x10u )
    {
      v31 = 3;
      sub_1E5DCF79F60((_QWORD *)v2);
      return v31;
    }
    v12 = sub_1E5DCF7A140(v2);
    if ( v12 )
    {
      while ( 1 )
      {
        v8 = (unsigned __int16)sub_1E5DCF7A140(v2);
        if ( v12 == -32760 )
          break;
        *(_QWORD *)(v2 + 56) += 4 * (v8 + 2 * v8 + 1);
        v12 = sub_1E5DCF7A140(v2);
        if ( !v12 )
        {
          sub_1E5DCF79F60((_QWORD *)v2);
          return 3;
        }
      }
      v13 = *(_DWORD *)(v2 + 56) - *(_DWORD *)(v2 + 64);
      v9 = BaseFeature::vfunc2(v2) + v13 + 4;
    }
    sub_1E5DCF79F60((_QWORD *)v2);
    if ( !(_WORD)v8 || !v9 || 118 * (unsigned int)(unsigned __int16)v8 > *(_DWORD *)(v2 + 8) )
      return 3;
    *(_DWORD *)a1 = (unsigned __int16)v8;
    if ( a2 < 0 )
      return v31;
    v14 = v32;
    if ( v32 >= (unsigned __int16)v8 )
      return 6;
    v15 = sub_1E5DCF7CC10(v43, 184, (int *)&v31);
    v7 = v31;
    *(_QWORD *)(a1 + 216) = v15;
    if ( v7 )
      return v7;
    v31 = sub_1E5DCF7AAD0(v2, v9 + 12 * v14);
    v7 = v31;
    if ( v31 )
      goto LABEL_75;
    v31 = sub_1E5DCF79E20((__int64 *)v2, 0xCu);
    v7 = v31;
    if ( v31 )
      goto LABEL_75;
    v16 = *(_DWORD **)(a1 + 216);
    *v16 = (unsigned __int16)sub_1E5DCF7A140(v2) << v11;
    *(_DWORD *)(*(_QWORD *)(a1 + 216) + 168LL) = (unsigned __int16)sub_1E5DCF7A140(v2) << v11;
    *(_QWORD *)(v2 + 56) += 8LL;
    sub_1E5DCF79F60((_QWORD *)v2);
    v17 = sub_1E5DCFAC150(*(_QWORD *)(a1 + 216), v2);
    v6 = v32;
    v7 = v17;
    v31 = v17;
LABEL_71:
    if ( !*(_DWORD *)a1 )
      return 3;
    if ( v6 >= *(_DWORD *)a1 )
      return 6;
LABEL_75:
    if ( !v7 )
      return v7;
    goto LABEL_76;
  }
  if ( v35 != 17744 )
    goto LABEL_71;
  v7 = sub_1E5DCF7AAD0(v2, v34);
  if ( !v7 )
  {
    v7 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B688, (__int64)&v46);
    if ( !v7 )
    {
      if ( v46 != 17744 )
        return 3;
      if ( v47 != 332 )
        return 3;
      if ( v49 != 224 )
        return 3;
      if ( v50 != 267 )
        return 3;
      v18 = 0;
      *(_DWORD *)a1 = 0;
      if ( !v48 )
        return 3;
      while ( 1 )
      {
        v7 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B6C0, (__int64)v52);
        if ( v7 )
          break;
        if ( v51 == v53 )
        {
          v7 = sub_1E5DCF7AAD0(v2, v54);
          if ( !v7 )
          {
            v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B6E0, (__int64)v61);
            v7 = v31;
            if ( !v31 )
            {
              v19 = v54;
              LOWORD(v32) = 0;
              if ( !(v62 + v63) )
                goto LABEL_71;
              v20 = 0;
              while ( 1 )
              {
                v31 = sub_1E5DCF7AAD0(v2, v19 + 8 * (v20 + 2));
                v7 = v31;
                if ( v31 )
                  break;
                v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B700, (__int64)&v41);
                v7 = v31;
                if ( v31 )
                  break;
                if ( v42 >= 0 )
                  return 3;
                v21 = (v42 & 0x7FFFFFFF) + v54;
                v42 &= ~0x80000000;
                v38 = v42 + v54;
                v31 = sub_1E5DCF7AAD0(v2, v42 + v54);
                v7 = v31;
                if ( v31 )
                  break;
                v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B6E0, (__int64)v58);
                v7 = v31;
                if ( v31 )
                  break;
                v22 = 0;
                if ( v59 + v60 )
                {
                  v23 = 0;
                  do
                  {
                    v31 = sub_1E5DCF7AAD0(v2, v21 + 8 * (v23 + 2));
                    v7 = v31;
                    if ( v31 )
                      return v7;
                    v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B700, (__int64)v39);
                    v7 = v31;
                    if ( v31 )
                      return v7;
                    if ( v40 >= 0 )
                      return 3;
                    v24 = (v40 & 0x7FFFFFFF) + v54;
                    v40 &= ~0x80000000;
                    v31 = sub_1E5DCF7AAD0(v2, v40 + v54);
                    v7 = v31;
                    if ( v31 )
                      return v7;
                    v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B6E0, (__int64)v55);
                    v7 = v31;
                    if ( v31 )
                      return v7;
                    v25 = 0;
                    if ( v56 + v57 )
                    {
                      v26 = 0;
                      do
                      {
                        v31 = sub_1E5DCF7AAD0(v2, v24 + 8 * (v26 + 2));
                        v7 = v31;
                        if ( v31 )
                          return v7;
                        v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B700, (__int64)v44);
                        v7 = v31;
                        if ( v31 )
                          return v7;
                        if ( v40 < 0 )
                          return 3;
                        if ( v41 == 8 )
                        {
                          v31 = sub_1E5DCF7AAD0(v2, v19 + v45);
                          v7 = v31;
                          if ( v31 )
                            return v7;
                          v31 = sub_1E5DCF7A4A0((__int64 *)v2, byte_1E5DD19B710, (__int64)v64);
                          v7 = v31;
                          if ( v31 )
                            return v7;
                          if ( v6 == *(_DWORD *)a1 )
                          {
                            v27 = sub_1E5DCF7CC10(v43, 184, (int *)&v31);
                            v7 = v31;
                            *(_QWORD *)(a1 + 216) = v27;
                            if ( v7 )
                              return v7;
                            *v27 = v54 + v64[0] - v53;
                            *(_DWORD *)(*(_QWORD *)(a1 + 216) + 168LL) = v64[1];
                            v31 = sub_1E5DCFAC150(*(_QWORD *)(a1 + 216), v2);
                            v7 = v31;
                            if ( v31 )
                              goto LABEL_75;
                          }
                          ++*(_DWORD *)a1;
                        }
                        v26 = ++v25;
                      }
                      while ( v25 < v56 + (unsigned int)v57 );
                    }
                    ++v22;
                    v21 = v38;
                    v23 = v22;
                  }
                  while ( v22 < v59 + (unsigned int)v60 );
                }
                LOWORD(v32) = v32 + 1;
                v20 = (unsigned __int16)v32;
                if ( (unsigned __int16)v32 >= v62 + (unsigned int)v63 )
                  goto LABEL_71;
              }
            }
          }
          return v7;
        }
        if ( (unsigned __int16)++v18 >= v48 )
          return 3;
      }
    }
  }
  return v7;
}

