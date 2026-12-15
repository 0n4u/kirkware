// RVA 0x3b2b30  size 1648 B  kind function
// class -
// symbol sub_1E5DCFB2B30  category unclassified
// body is Hex-Rays output, unmodified: 003b2b30.c
// RVA 0x3B2B30  EA 0x1E5DCFB2B30  size 1648
// name sub_1E5DCFB2B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB2B30(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r13
  __int64 *v6; // rsi
  __int64 v7; // r8
  unsigned __int64 v8; // r14
  int v9; // r11d
  int v10; // r15d
  unsigned __int8 *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdi
  bool v15; // zf
  __int64 *v16; // rax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r10d
  __int64 v22; // r15
  unsigned __int8 *v23; // rdi
  char *v24; // r12
  int v25; // r13d
  unsigned int v26; // ecx
  _BYTE *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r9
  unsigned __int8 *v32; // rax
  unsigned __int8 *v33; // rdi
  __int64 v34; // r15
  int v35; // esi
  __int64 v36; // rsi
  void *v37; // r15
  __int64 result; // rax
  int v39; // esi
  char v40; // r15
  unsigned __int8 *v41; // rdi
  int v42; // r13d
  unsigned int v43; // ecx
  unsigned int v44; // eax
  int v45; // eax
  unsigned int v46; // ecx
  int v47; // eax
  unsigned int v48; // ecx
  int v49; // eax
  unsigned int v50; // ecx
  __int64 v51; // rsi
  unsigned int *v52; // r15
  unsigned int v53; // edi
  int v54; // eax
  int v55; // esi
  unsigned int v56; // ecx
  _DWORD **v57; // r12
  __int64 v58; // rsi
  unsigned int v59; // ebx
  unsigned int *v60; // r14
  _DWORD *v61; // rdi
  int v62; // eax
  int v63; // [rsp+30h] [rbp-91h]
  unsigned __int8 *v64; // [rsp+38h] [rbp-89h] BYREF
  unsigned int v65; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v66; // [rsp+44h] [rbp-7Dh]
  unsigned int v67; // [rsp+48h] [rbp-79h]
  __int64 v68; // [rsp+50h] [rbp-71h]
  _QWORD *v69; // [rsp+58h] [rbp-69h]
  int v70; // [rsp+60h] [rbp-61h]
  unsigned __int64 v71; // [rsp+68h] [rbp-59h]
  _DWORD **v72; // [rsp+70h] [rbp-51h]
  unsigned __int8 *v73; // [rsp+78h] [rbp-49h]
  unsigned int *v74; // [rsp+80h] [rbp-41h]
  __int64 v75; // [rsp+88h] [rbp-39h]
  unsigned __int8 *v76; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v77; // [rsp+98h] [rbp-29h]
  int v78; // [rsp+A0h] [rbp-21h]
  unsigned int v79[6]; // [rsp+A8h] [rbp-19h] BYREF

  v4 = a4;
  v68 = a2;
  v6 = (__int64 *)a1;
  v66 = a4;
  v72 = (_DWORD **)a3;
  v69 = (_QWORD *)a1;
  sub_1E5DCFB2690(a1, (__int64)&v76, a3);
  if ( !v78 )
    return 3;
  v8 = v77;
  v9 = 1;
  v10 = *(_DWORD *)(a2 + 20);
  v11 = v76;
  v63 = 1;
  v71 = v77;
  v67 = 0;
  if ( v10 == 7 )
  {
    v12 = v69;
    v13 = *v6;
    v14 = v69[2];
    v69[2] = v77 - 1;
    *v12 = v11 + 1;
    sub_1E5DCFB2690((__int64)v12, (__int64)v79, v7);
    v15 = v79[4] == 3;
    v16 = v69;
    v9 = 1;
    *v69 = v13;
    v6 = v16;
    v16[2] = v14;
    if ( !v15 )
    {
      v17 = v8;
      v18 = v8;
      v19 = v8;
LABEL_11:
      v20 = v67;
      v21 = v10 - 1;
      v22 = v68;
      v70 = v21;
      while ( 1 )
      {
        v23 = v11;
        v24 = (char *)v72[v20] + *(unsigned int *)(v22 + 32);
        if ( (unsigned __int64)v11 < v8 )
        {
          v25 = 13825;
          do
          {
            v26 = *v23;
            if ( (_BYTE)v26 != 32 && ((unsigned __int8)v26 > 0xDu || !_bittest(&v25, v26)) )
            {
              if ( (_BYTE)v26 != 37 )
                break;
              if ( (unsigned __int64)v23 < v19 )
              {
                do
                {
                  if ( *v23 == 13 )
                    break;
                  if ( *v23 == 10 )
                    break;
                  ++v23;
                }
                while ( (unsigned __int64)v23 < v8 );
              }
            }
            ++v23;
          }
          while ( (unsigned __int64)v23 < v18 );
          v4 = v66;
        }
        v11 = v23;
        v64 = v23;
        switch ( v21 )
        {
          case 0:
            v27 = v23 + 3;
            if ( (unsigned __int64)(v23 + 3) < v8 && *v23 == 116 && v23[1] == 114 && v23[2] == 117 && *v27 == 101 )
            {
              v11 = v23 + 5;
              LODWORD(v28) = 1;
            }
            else
            {
              LODWORD(v28) = 0;
              if ( (unsigned __int64)(v23 + 4) < v8
                && *v23 == 102
                && v23[1] == 97
                && v23[2] == 108
                && *v27 == 115
                && v23[4] == 101 )
              {
                v11 = v23 + 6;
              }
            }
            goto LABEL_48;
          case 1:
            v64 = v23;
            v28 = (unsigned int)sub_1E5DCFB5740(&v64, v8, 10, v17);
            v32 = v64;
            if ( v64 == v23 )
            {
              LODWORD(v28) = 0;
            }
            else if ( (unsigned __int64)v64 < v8
                   && *v64 == 35
                   && (++v64, v33 = v64, LODWORD(v28) = sub_1E5DCFB5740(&v64, v8, v28, v31), v32 = v64, v64 == v33) )
            {
              LODWORD(v28) = 0;
            }
            else
            {
              v11 = v32;
            }
            goto LABEL_48;
          case 2:
            v29 = 0;
            goto LABEL_39;
          case 3:
            v29 = 3;
LABEL_39:
            v30 = sub_1E5DCFB5860(&v64, v8, v29);
            v11 = v64;
            LODWORD(v28) = v30;
LABEL_48:
            v9 = v63;
            if ( *(_BYTE *)(v22 + 36) == 1 )
            {
              *v24 = v28;
            }
            else if ( *(_BYTE *)(v22 + 36) == 2 )
            {
              *(_WORD *)v24 = v28;
            }
            else
            {
              *(_DWORD *)v24 = v28;
            }
            goto LABEL_115;
          case 4:
          case 5:
            v34 = v6[4];
            v35 = v8 - (_DWORD)v23;
            if ( (unsigned __int64)v23 >= v8 )
              goto LABEL_114;
            if ( v78 == 4 )
            {
              v36 = (unsigned int)(v35 - 1);
            }
            else
            {
              if ( v78 != 2 )
                return 3;
              v36 = (unsigned int)(v35 - 2);
            }
            v11 = v23 + 1;
            if ( *(_QWORD *)v24 )
            {
              sub_1E5DCF7CD10(v34, *(_QWORD *)v24);
              *(_QWORD *)v24 = 0;
            }
            v37 = (void *)sub_1E5DCF7CD20(v34, (int)v36 + 1, (int *)&v65);
            result = v65;
            if ( v65 )
              return result;
            memmove(v37, v23 + 1, (unsigned int)v36);
            *((_BYTE *)v37 + v36) = 0;
            *(_QWORD *)v24 = v37;
            goto LABEL_113;
          case 6:
            v39 = 0;
            if ( (unsigned __int64)v23 >= v8 )
              goto LABEL_89;
            if ( *v23 == 91 )
            {
              v11 = v23 + 1;
              v40 = 93;
              ++v23;
            }
            else if ( *v23 == 123 )
            {
              v11 = v23 + 1;
              v40 = 125;
              ++v23;
            }
            else
            {
              v40 = 0;
            }
            if ( (unsigned __int64)v23 >= v8 )
              goto LABEL_89;
            while ( 2 )
            {
              v41 = v11;
              if ( (unsigned __int64)v11 >= v17 )
                goto LABEL_81;
              v42 = 13825;
              do
              {
                v43 = *v41;
                if ( (_BYTE)v43 != 32 && ((unsigned __int8)v43 > 0xDu || !_bittest(&v42, v43)) )
                {
                  if ( (_BYTE)v43 != 37 )
                    break;
                  for ( ; (unsigned __int64)v41 < v8; ++v41 )
                  {
                    if ( *v41 == 13 )
                      break;
                    if ( *v41 == 10 )
                      break;
                  }
                }
                ++v41;
              }
              while ( (unsigned __int64)v41 < v8 );
              v4 = v66;
LABEL_81:
              v11 = v41;
              v64 = v41;
              if ( (unsigned __int64)v41 >= v8 )
                break;
              if ( *v41 == v40 )
              {
                v11 = v41 + 1;
              }
              else
              {
                if ( v39 >= 4 )
                  goto LABEL_90;
                v44 = sub_1E5DCFB5860(&v64, v8, 0);
                v11 = v64;
                v79[v39] = v44;
                if ( v41 == v11 )
                  return 3;
                ++v39;
                if ( v40 && (unsigned __int64)v11 < v8 )
                {
                  v17 = v8;
                  continue;
                }
              }
              break;
            }
LABEL_89:
            if ( v39 < 4 )
              return 3;
LABEL_90:
            v45 = sub_1E5DCF79A50(v79[0]);
            v46 = v79[1];
            *(_DWORD *)v24 = v45;
            v47 = sub_1E5DCF79A50(v46);
            v48 = v79[2];
            *((_DWORD *)v24 + 1) = v47;
            v49 = sub_1E5DCF79A50(v48);
            v50 = v79[3];
            *((_DWORD *)v24 + 2) = v49;
            *((_DWORD *)v24 + 3) = sub_1E5DCF79A50(v50);
LABEL_113:
            v9 = v63;
LABEL_114:
            v22 = v68;
LABEL_115:
            --v9;
            v20 = v67 + 1;
            v63 = v9;
            ++v67;
            if ( !v9 )
              return 0;
            v6 = v69;
            v18 = v8;
            v21 = v70;
            v19 = v8;
            v17 = v8;
            break;
          case 7:
            v51 = v6[4];
            v75 = v51;
            v52 = (unsigned int *)sub_1E5DCF7CD80(v51, 4, 0, 4 * (int)v4, 0, (int *)&v65);
            v74 = v52;
            result = v65;
            if ( v65 )
              return result;
            v53 = 0;
            while ( 1 )
            {
              v54 = sub_1E5DCFBE6F0((unsigned int)&v64, v8, v4, (unsigned int)v52 + 4 * v53 * v4, 0);
              if ( v54 < 0 || v54 < (unsigned int)v4 )
                break;
              v11 = v64;
              v73 = v64;
              if ( (unsigned __int64)v64 < v8 )
              {
                v55 = 13825;
                do
                {
                  v56 = *v11;
                  if ( (_BYTE)v56 != 32 && ((unsigned __int8)v56 > 0xDu || !_bittest(&v55, v56)) )
                  {
                    if ( (_BYTE)v56 != 37 )
                      break;
                    for ( ; (unsigned __int64)v11 < v8; ++v11 )
                    {
                      if ( *v11 == 13 )
                        break;
                      if ( *v11 == 10 )
                        break;
                    }
                  }
                  ++v11;
                }
                while ( (unsigned __int64)v11 < v8 );
                v51 = v75;
                v73 = v11;
              }
              ++v53;
              v64 = v11;
              if ( v53 >= 4 )
              {
                if ( (_DWORD)v4 )
                {
                  v57 = v72;
                  v58 = (unsigned int)(2 * v4);
                  v59 = v66;
                  v60 = v52;
                  do
                  {
                    v61 = *v57;
                    *v61 = sub_1E5DCF79A50(*v52);
                    v61[1] = sub_1E5DCF79A50(v60[(unsigned int)v58 - v59]);
                    v61[2] = sub_1E5DCF79A50(v60[v58]);
                    v62 = sub_1E5DCF79A50(v60[(unsigned int)v58 + v59]);
                    v58 = (unsigned int)(v58 + 1);
                    v61[3] = v62;
                    ++v57;
                    ++v52;
                    --v4;
                  }
                  while ( v4 );
                  v11 = v73;
                  v8 = v71;
                  v52 = v74;
                  v51 = v75;
                  v4 = v66;
                }
                sub_1E5DCF7CD10(v51, (__int64)v52);
                goto LABEL_113;
              }
            }
            v65 = 3;
            sub_1E5DCF7CD10(v51, (__int64)v52);
            return v65;
          default:
            return 3;
        }
      }
    }
    v10 = 8;
    v71 = --v8;
LABEL_8:
    if ( (_DWORD)v4 )
    {
      v67 = 1;
      ++v11;
      goto LABEL_10;
    }
    return 3;
  }
  if ( v78 == 3 )
  {
    v8 = v77 - 1;
    v63 = v4;
    v71 = v77 - 1;
    v9 = v4;
    goto LABEL_8;
  }
LABEL_10:
  v17 = v8;
  v18 = v8;
  v19 = v8;
  if ( v9 )
    goto LABEL_11;
  return 0;
}

