// RVA 0x35ad70  size 1077 B  kind function
// class -
// symbol sub_1E5DCF5AD70  category unclassified
// body is Hex-Rays output, unmodified: 0035ad70.c
// RVA 0x35AD70  EA 0x1E5DCF5AD70  size 1077
// name sub_1E5DCF5AD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF5AD70(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int *a8)
{
  unsigned __int64 result; // rax
  int v9; // ebx
  __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // r11d
  int v13; // r10d
  int v14; // r9d
  int *v15; // rax
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // ebx
  __int64 v20; // r14
  int *v21; // r15
  __int64 v22; // r9
  __int64 v23; // r13
  _DWORD *v24; // r12
  int v25; // edi
  __int64 v26; // rbp
  __int64 v27; // r9
  __int64 v28; // r15
  _DWORD *v29; // rbx
  int v30; // esi
  __int64 v31; // r13
  _DWORD *v32; // r12
  int v33; // edi
  __int64 v34; // rbp
  __int64 v35; // r9
  __int64 v36; // r15
  _DWORD *v37; // rbx
  int v38; // esi
  __int64 v39; // r13
  _DWORD *v40; // r12
  int v41; // edi
  __int64 v42; // rbp
  __int64 v43; // r15
  _DWORD *v44; // rbx
  int v45; // [rsp+30h] [rbp-68h]
  int v46; // [rsp+34h] [rbp-64h]
  int v47; // [rsp+38h] [rbp-60h]
  int v48; // [rsp+38h] [rbp-60h]
  unsigned int v49; // [rsp+38h] [rbp-60h]
  __int64 v50; // [rsp+40h] [rbp-58h]
  _DWORD *v51; // [rsp+48h] [rbp-50h]
  __int64 i; // [rsp+50h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  __int64 v54; // [rsp+A0h] [rbp+8h]

  result = (unsigned __int64)&retaddr;
  v54 = a1;
  v9 = a5;
  v10 = a2;
  v11 = a6;
  v12 = a4;
  v13 = a6 - a5 + 1;
  if ( v13 >= 2 )
  {
    v14 = 0;
    if ( dword_1E5DD2F6C80[0] < v13 )
    {
      v15 = dword_1E5DD2F6C80;
      do
      {
        ++v14;
        ++v15;
      }
      while ( *v15 < v13 );
    }
    v16 = v14 - 1;
    result = v16;
    for ( i = v16; i >= 0; result = --i )
    {
      v17 = dword_1E5DD2F6C80[result];
      v18 = (int)v17 + v9;
      v46 = v17 + v9;
      v45 = v17 + v9;
      if ( (int)v17 + v9 <= v11 )
      {
        v19 = a7;
        v20 = v17;
        v21 = a8;
        v22 = a3;
        v23 = v18;
        v50 = v18;
        v24 = (_DWORD *)(a1 + 4 * (v18 - v17));
        v51 = v24;
        while ( 1 )
        {
          v25 = v18;
          v26 = v23;
          v47 = *(_DWORD *)(a1 + 4 * v23);
          if ( sub_1E5DCF5A6D0(v19 + *v24, v47 + v19, v10, v22, v12, v21) )
          {
            v28 = v20;
            v29 = v24;
            do
            {
              v29[v28] = *v29;
              v26 -= v20;
              v29 = (_DWORD *)((char *)v29 - v28 * 4);
              v25 -= dword_1E5DD2F6C80[i];
            }
            while ( v25 > v46 - 1 && sub_1E5DCF5A6D0(a7 + *v29, a7 + v47, v10, v27, a4, a8) );
            LODWORD(v18) = v45;
            v24 = v51;
            v23 = v50;
            v19 = a7;
            v21 = a8;
          }
          a1 = v54;
          v30 = v18 + 1;
          v11 = a6;
          v31 = v23 + 1;
          v32 = v24 + 1;
          *(_DWORD *)(v54 + 4 * v26) = v47;
          if ( v30 > a6 )
            break;
          v33 = v30;
          v34 = v31;
          v48 = *(_DWORD *)(v54 + 4 * v31);
          if ( sub_1E5DCF5A6D0(v19 + *v32, v48 + v19, v10, v27, a4, v21) )
          {
            v36 = v20;
            v37 = v32;
            do
            {
              v37[v36] = *v37;
              v34 -= v20;
              v37 = (_DWORD *)((char *)v37 - v36 * 4);
              v33 -= dword_1E5DD2F6C80[i];
            }
            while ( v33 > v46 - 1 && sub_1E5DCF5A6D0(a7 + *v37, a7 + v48, v10, v35, a4, a8) );
            v19 = a7;
            v21 = a8;
          }
          a1 = v54;
          v38 = v30 + 1;
          v11 = a6;
          v39 = v31 + 1;
          v40 = v32 + 1;
          *(_DWORD *)(v54 + 4 * v34) = v48;
          if ( v38 > a6 )
            break;
          v41 = v38;
          v42 = v39;
          v49 = *(_DWORD *)(v54 + 4 * v39);
          if ( sub_1E5DCF5A6D0(v19 + *v40, v49 + v19, v10, v35, a4, v21) )
          {
            v43 = v20;
            v44 = v40;
            do
            {
              v44[v43] = *v44;
              v42 -= v20;
              v44 = (_DWORD *)((char *)v44 - v43 * 4);
              v41 -= dword_1E5DD2F6C80[i];
            }
            while ( v41 > v46 - 1 && sub_1E5DCF5A6D0(a7 + *v44, a7 + v49, v10, v22, a4, a8) );
            v19 = a7;
            v21 = a8;
          }
          a1 = v54;
          LODWORD(v18) = v38 + 1;
          result = v49;
          v23 = v39 + 1;
          v24 = v40 + 1;
          v45 = v18;
          v50 = v23;
          *(_DWORD *)(v54 + 4 * v42) = v49;
          v51 = v24;
          if ( *v21 < 0 )
            return result;
          v11 = a6;
          v12 = a4;
          if ( (int)v18 > a6 )
            goto LABEL_29;
        }
        v12 = a4;
LABEL_29:
        v9 = a5;
      }
    }
  }
  return result;
}

