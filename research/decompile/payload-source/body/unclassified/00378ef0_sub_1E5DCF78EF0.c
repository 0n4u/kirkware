// RVA 0x378ef0  size 1069 B  kind function
// class -
// symbol sub_1E5DCF78EF0  category unclassified
// body is Hex-Rays output, unmodified: 00378ef0.c
// RVA 0x378EF0  EA 0x1E5DCF78EF0  size 1069
// name sub_1E5DCF78EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF78EF0(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4, int *a5)
{
  __int64 (__fastcall *v5)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edi
  __int64 result; // rax
  __int64 (__fastcall *v13)(__int64, _QWORD, unsigned __int8 *, __int64); // rax
  unsigned int v14; // edi
  int v15; // r8d
  int v16; // r9d
  int v17; // ecx
  int v18; // edi
  int v19; // edi
  int v20; // edx
  int v21; // r8d
  unsigned int v23; // r9d
  unsigned int v24; // edi
  unsigned __int8 v25; // r12
  __int64 v26; // r14
  unsigned int v27; // esi
  __int64 (__fastcall *v28)(__int64, _QWORD, char *, __int64); // rax
  unsigned int v29; // eax
  unsigned int v30; // esi
  BOOL v31; // edx
  BOOL v32; // ecx
  int v33; // ecx
  unsigned int v34; // edi
  unsigned int v35; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v36; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int8 v37; // [rsp+29h] [rbp-2Fh]
  unsigned __int8 v38; // [rsp+2Ah] [rbp-2Eh]
  unsigned __int8 v39; // [rsp+2Bh] [rbp-2Dh]
  unsigned __int8 v40; // [rsp+2Ch] [rbp-2Ch]
  unsigned __int8 v41; // [rsp+2Dh] [rbp-2Bh]
  unsigned __int8 v42; // [rsp+2Eh] [rbp-2Ah]
  unsigned __int8 v43; // [rsp+2Fh] [rbp-29h]
  unsigned __int8 v44; // [rsp+30h] [rbp-28h]
  unsigned __int8 v45; // [rsp+31h] [rbp-27h]
  unsigned __int8 v46; // [rsp+32h] [rbp-26h]
  unsigned __int8 v47; // [rsp+33h] [rbp-25h]
  unsigned __int8 v48; // [rsp+34h] [rbp-24h]
  unsigned __int8 v49; // [rsp+35h] [rbp-23h]
  unsigned __int8 v50; // [rsp+36h] [rbp-22h]
  unsigned __int8 v51; // [rsp+37h] [rbp-21h]
  char v52; // [rsp+38h] [rbp-20h] BYREF
  char v53; // [rsp+39h] [rbp-1Fh]
  char v54; // [rsp+3Ah] [rbp-1Eh]
  char v55; // [rsp+3Bh] [rbp-1Dh]
  char v56; // [rsp+3Ch] [rbp-1Ch]
  char v57; // [rsp+3Dh] [rbp-1Bh]
  char v58; // [rsp+3Eh] [rbp-1Ah]
  char v59; // [rsp+3Fh] [rbp-19h]
  char v60; // [rsp+40h] [rbp-18h]
  char v61; // [rsp+41h] [rbp-17h]
  char v62; // [rsp+42h] [rbp-16h]
  char v63; // [rsp+43h] [rbp-15h]
  char v64; // [rsp+44h] [rbp-14h]
  char v65; // [rsp+45h] [rbp-13h]
  char v66; // [rsp+46h] [rbp-12h]
  char v67; // [rsp+47h] [rbp-11h]

  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
  v8 = a3;
  if ( v5 )
  {
    v9 = v5(a2, a3, 0, 0);
    v10 = v9 != 0 ? 0x55 : 0;
    if ( !v9 )
    {
      v11 = *(_DWORD *)(a2 + 8);
      goto LABEL_4;
    }
    return v10;
  }
  v11 = *(_DWORD *)(a2 + 8);
  if ( a3 > v11 )
    return 85;
LABEL_4:
  *(_DWORD *)(a2 + 12) = v8;
  if ( (unsigned int)v8 >= v11 )
    return 85;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 *, __int64))(a2 + 32);
  if ( v13 )
  {
    v14 = v13(a2, (unsigned int)v8, &v36, 16);
  }
  else
  {
    v14 = v11 - v8;
    if ( v14 > 0x10 )
      v14 = 16;
    memmove(&v36, (const void *)(*(_QWORD *)a2 + v8), v14);
  }
  *(_DWORD *)(a2 + 12) = v14 + v8;
  if ( v14 < 0x10 )
    return v14 < 0x10 ? 0x55 : 0;
  if ( v36 >= 0x80u )
    return 2;
  if ( v40 >= 0x80u )
    return 2;
  v15 = v44;
  if ( v44 >= 0x80u )
    return 2;
  v16 = v48;
  if ( v48 >= 0x80u )
    return 2;
  v17 = v39 | ((v38 | ((v37 | (v36 << 8)) << 8)) << 8);
  v18 = v41 | (v40 << 8);
  *a5 = v17;
  v19 = v43 | ((v42 | (v18 << 8)) << 8);
  v20 = v47 | ((v46 | ((v45 | (v15 << 8)) << 8)) << 8);
  v21 = v51 | ((v50 | ((v49 | (v16 << 8)) << 8)) << 8);
  if ( !v19 )
    return 2;
  if ( !(v17 >= v19 ? v19 <= v17 - v21 : v17 <= v19 - v20) )
    return 2;
  if ( 0x7FFFFFFF - v20 < v17 )
    return 2;
  if ( 0x7FFFFFFF - v21 < v19 )
    return 2;
  if ( 0x7FFFFFFF - v17 - v20 < (int)v8 )
    return 2;
  if ( 0x7FFFFFFF - v21 - v19 < (int)v8 )
    return 2;
  v23 = *(_DWORD *)(a2 + 8);
  if ( v17 + (int)v8 + v20 > v23 || v19 + (int)v8 + v21 > v23 )
    return 2;
  v24 = v8 + v19;
  *a5 = v17 + v8;
  result = sub_1E5DCF7AAD0(a2, v24);
  if ( (_DWORD)result )
    return result;
  v25 = v51;
  v26 = *(unsigned int *)(a2 + 12);
  v27 = *(_DWORD *)(a2 + 8);
  v67 = v51 + 1;
  if ( (unsigned int)v26 >= v27 )
    return 85;
  v28 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64))(a2 + 32);
  if ( v28 )
  {
    v29 = v28(a2, (unsigned int)v26, &v52, 16);
    v25 = v51;
    v30 = v29;
  }
  else
  {
    v30 = v27 - v26;
    if ( v30 > 0x10 )
      v30 = 16;
    memmove(&v52, (const void *)(*(_QWORD *)a2 + v26), v30);
  }
  *(_DWORD *)(a2 + 12) = v30 + v26;
  if ( v30 < 0x10 )
    return v30 < 0x10 ? 0x55 : 0;
  v31 = v52 == (char)v36;
  v32 = v52 == 0;
  if ( v53 )
    v32 = 0;
  if ( v53 != v37 )
    v31 = 0;
  if ( v54 )
    v32 = 0;
  if ( v54 != v38 )
    v31 = 0;
  if ( v55 )
    v32 = 0;
  if ( v55 != v39 )
    v31 = 0;
  if ( v56 )
    v32 = 0;
  if ( v56 != v40 )
    v31 = 0;
  if ( v57 )
    v32 = 0;
  if ( v57 != v41 )
    v31 = 0;
  if ( v58 )
    v32 = 0;
  if ( v58 != v42 )
    v31 = 0;
  if ( v59 )
    v32 = 0;
  if ( v59 != v43 )
    v31 = 0;
  if ( v60 )
    v32 = 0;
  if ( v60 != v44 )
    v31 = 0;
  if ( v61 )
    v32 = 0;
  if ( v61 != v45 )
    v31 = 0;
  if ( v62 )
    v32 = 0;
  if ( v62 != v46 )
    v31 = 0;
  if ( v63 )
    v32 = 0;
  if ( v63 != v47 )
    v31 = 0;
  if ( v64 )
    v32 = 0;
  if ( v64 != v48 )
    v31 = 0;
  if ( v65 )
    v32 = 0;
  if ( v65 != v49 )
    v31 = 0;
  if ( v66 )
    v32 = 0;
  if ( v66 != v50 )
    v31 = 0;
  if ( v67 )
    v32 = 0;
  if ( v67 != v25 )
    v31 = 0;
  if ( !v32 && !v31 )
    return 2;
  v35 = sub_1E5DCF7AB30(a2, 8);
  v33 = (__int16)sub_1E5DCF7A940(a2, &v35);
  result = v35;
  if ( v35 )
    return result;
  if ( v33 < 0 )
    return 2;
  v34 = v33 + v24;
  result = sub_1E5DCF7AAD0(a2, v34);
  if ( !(_DWORD)result )
    *a4 = v34;
  return result;
}

