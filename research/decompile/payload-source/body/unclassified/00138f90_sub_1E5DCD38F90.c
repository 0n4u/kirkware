// RVA 0x138f90  size 2256 B  kind function
// class -
// symbol sub_1E5DCD38F90  category unclassified
// body is Hex-Rays output, unmodified: 00138f90.c
// RVA 0x138F90  EA 0x1E5DCD38F90  size 2256
// name sub_1E5DCD38F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD38F90(__int64 a1, int *a2, int *a3, unsigned int *a4, int a5)
{
  unsigned __int8 *v5; // rax
  unsigned __int8 v8; // si
  unsigned __int8 *v9; // rax
  _DWORD *v10; // rdi
  char v11; // cl
  char *v12; // rax
  char v13; // cl
  unsigned __int8 v14; // cl
  unsigned __int8 *v15; // rax
  int v16; // eax
  unsigned __int8 *v17; // rcx
  unsigned __int8 v18; // dl
  unsigned __int8 *v19; // rax
  unsigned int v20; // r14d
  unsigned __int8 *v21; // rax
  unsigned __int8 v22; // cl
  unsigned __int8 *v23; // rax
  unsigned int v24; // r9d
  unsigned __int8 v25; // cl
  unsigned __int8 *v26; // rax
  __int64 v27; // rdi
  int v28; // ebp
  int v29; // r12d
  int v30; // r13d
  int v31; // r8d
  unsigned int v32; // edx
  unsigned int v33; // r14d
  unsigned int v34; // edx
  char *v35; // rax
  int v36; // r13d
  int v37; // ebp
  char *v38; // rsi
  unsigned int v39; // r15d
  char *v40; // rsi
  char *v41; // rax
  char *v42; // rsi
  char *v43; // rdi
  __int64 v44; // rsi
  char *v45; // rcx
  __int64 v46; // r8
  signed __int64 v47; // r15
  __int64 v48; // r9
  unsigned __int8 *v49; // rax
  unsigned __int8 v50; // cl
  unsigned __int8 *v51; // rax
  unsigned __int8 *v52; // rax
  unsigned __int8 v53; // cl
  int v54; // eax
  unsigned __int8 *v55; // rax
  unsigned __int8 v56; // cl
  int v57; // ecx
  unsigned __int16 v58; // ax
  __int64 v59; // rdi
  char *v60; // rax
  char v61; // cl
  char *v62; // rax
  __int64 v63; // rdx
  _BYTE *v64; // rcx
  char *v65; // r12
  int v66; // r11d
  int v67; // ebx
  int v68; // r10d
  int v69; // r8d
  __int64 v70; // r9
  char *v71; // rdx
  char v72; // cl
  char *v73; // rax
  char *v74; // r8
  __int64 v75; // r10
  char v76; // cl
  int v78; // [rsp+30h] [rbp-88h]
  int v79; // [rsp+34h] [rbp-84h] BYREF
  int v80; // [rsp+38h] [rbp-80h]
  char *v81; // [rsp+40h] [rbp-78h]
  unsigned int v82; // [rsp+48h] [rbp-70h]
  unsigned int v83; // [rsp+4Ch] [rbp-6Ch]
  int v84; // [rsp+50h] [rbp-68h]
  int v85; // [rsp+54h] [rbp-64h]
  unsigned int v86; // [rsp+58h] [rbp-60h]
  int v87; // [rsp+5Ch] [rbp-5Ch]
  char *v88; // [rsp+60h] [rbp-58h]
  LPVOID lpMem; // [rsp+68h] [rbp-50h]
  __int64 v90; // [rsp+70h] [rbp-48h]
  char v91; // [rsp+C0h] [rbp+8h]
  int v95; // [rsp+E8h] [rbp+30h]

  v5 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v9 = *(unsigned __int8 **)(a1 + 192);
      v8 = *v9;
      v5 = v9 + 1;
      *(_QWORD *)(a1 + 192) = v5;
    }
    else
    {
      v8 = 0;
    }
  }
  else
  {
    v8 = *v5++;
    *(_QWORD *)(a1 + 192) = v5;
  }
  v10 = (_DWORD *)(a1 + 48);
  if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v10 )
    {
      sub_1E5DCD2EF60(a1);
      v12 = *(char **)(a1 + 192);
      v13 = *v12;
      v5 = (unsigned __int8 *)(v12 + 1);
      *(_QWORD *)(a1 + 192) = v5;
      v91 = v13;
    }
    else
    {
      v91 = 0;
    }
  }
  else
  {
    v11 = *v5++;
    *(_QWORD *)(a1 + 192) = v5;
    v91 = v11;
  }
  if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v10 )
    {
      sub_1E5DCD2EF60(a1);
      v15 = *(unsigned __int8 **)(a1 + 192);
      v14 = *v15;
      *(_QWORD *)(a1 + 192) = v15 + 1;
    }
    else
    {
      v14 = 0;
    }
  }
  else
  {
    v14 = *v5;
    *(_QWORD *)(a1 + 192) = v5 + 1;
  }
  v82 = v14;
  v83 = sub_1E5DCD2F1F0(a1);
  v16 = sub_1E5DCD2F1F0(a1);
  v17 = *(unsigned __int8 **)(a1 + 192);
  v84 = v16;
  if ( (unsigned __int64)v17 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v10 )
    {
      sub_1E5DCD2EF60(a1);
      v19 = *(unsigned __int8 **)(a1 + 192);
      v18 = *v19;
      *(_QWORD *)(a1 + 192) = v19 + 1;
    }
    else
    {
      v18 = 0;
    }
  }
  else
  {
    v18 = *v17;
    *(_QWORD *)(a1 + 192) = v17 + 1;
  }
  v20 = v18;
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  v80 = sub_1E5DCD2F1F0(a1);
  v78 = sub_1E5DCD2F1F0(a1);
  v21 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v21 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v10 )
    {
      sub_1E5DCD2EF60(a1);
      v23 = *(unsigned __int8 **)(a1 + 192);
      v22 = *v23;
      v21 = v23 + 1;
      *(_QWORD *)(a1 + 192) = v21;
    }
    else
    {
      v22 = 0;
    }
  }
  else
  {
    v22 = *v21++;
    *(_QWORD *)(a1 + 192) = v21;
  }
  v24 = v22;
  v86 = v22;
  if ( (unsigned __int64)v21 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v10 )
    {
      sub_1E5DCD2EF60(a1);
      v26 = *(unsigned __int8 **)(a1 + 192);
      v24 = v86;
      v25 = *v26;
      *(_QWORD *)(a1 + 192) = v26 + 1;
    }
    else
    {
      v25 = 0;
    }
  }
  else
  {
    v25 = *v21;
    *(_QWORD *)(a1 + 192) = v21 + 1;
  }
  v27 = (unsigned int)v78;
  v28 = 0;
  v29 = 0;
  lpMem = nullptr;
  v30 = 1;
  v79 = 0;
  v85 = 0;
  if ( v78 > 0x1000000 )
    return nullptr;
  v31 = v80;
  if ( v80 > 0x1000000 )
    return nullptr;
  v32 = v82 - 8;
  if ( v82 < 8 )
    v32 = v82;
  v87 = 1 - ((v25 >> 5) & 1);
  if ( v91 )
  {
    if ( v20 != 8 )
    {
      if ( v20 != 15 && v20 != 16 )
      {
        if ( v20 != 24 && v20 != 32 )
        {
          v33 = 0;
LABEL_54:
          v95 = 0;
          goto LABEL_55;
        }
        goto LABEL_49;
      }
      goto LABEL_52;
    }
LABEL_53:
    v33 = 1;
    goto LABEL_54;
  }
  if ( v24 == 8 )
    goto LABEL_53;
  if ( v24 != 15 )
  {
    if ( v24 != 16 )
    {
      if ( v24 != 24 && v24 != 32 )
      {
        v33 = 0;
        goto LABEL_54;
      }
      v20 = v24;
LABEL_49:
      v33 = v20 >> 3;
      goto LABEL_54;
    }
    if ( v32 == 3 )
    {
      v33 = 2;
      goto LABEL_54;
    }
  }
LABEL_52:
  v95 = 1;
  v33 = 3;
LABEL_55:
  if ( !v33 )
    return nullptr;
  *a2 = v80;
  *a3 = v78;
  if ( a4 )
    *a4 = v33;
  if ( v31 < 0 || v78 < 0 || v78 && v31 > 0x7FFFFFFF / v78 )
    return nullptr;
  if ( v31 * v78 < 0 || v31 * v78 > (int)(0x7FFFFFFF / v33) || v78 && v31 > 0x7FFFFFFF / v78 )
    return nullptr;
  v88 = (char *)sub_1E5DD0CB000((int)(v31 * v78 * v33));
  if ( !v88 )
    return nullptr;
  sub_1E5DCD2EFE0(a1, v8);
  if ( v91 )
  {
    if ( v84
      && (sub_1E5DCD2EFE0(a1, v83), v84 >= 0)
      && v84 <= (int)(0x7FFFFFFF / v33)
      && (v41 = (char *)sub_1E5DD0CB000((int)(v84 * v33)), lpMem = v41, (v42 = v41) != nullptr) )
    {
      if ( v95 )
      {
        v43 = v41;
        v81 = v88;
        v44 = (unsigned int)v84;
        v81 = v88;
        do
        {
          sub_1E5DCD38F00(a1, v43);
          v43 += v33;
          --v44;
        }
        while ( v44 );
        v35 = v81;
        goto LABEL_91;
      }
      v81 = v88;
      if ( sub_1E5DCD2F040(a1, v41, v84 * v33) )
      {
        v35 = v88;
LABEL_91:
        LODWORD(v27) = v78;
        v34 = v82;
LABEL_92:
        v39 = v80 * v27;
        v83 = v80 * v27;
        if ( !(v80 * (_DWORD)v27) )
        {
LABEL_129:
          v36 = v80;
          if ( v87 && (int)v27 > 0 )
          {
            v65 = v81;
            v66 = v80 * v33;
            v67 = 0;
            v68 = v80 * v33 * (v27 - 1);
            do
            {
              v69 = v66;
              if ( v66 > 0 )
              {
                v70 = v68 - (__int64)v67;
                v71 = &v65[v67];
                do
                {
                  --v69;
                  v72 = *v71;
                  *v71 = v71[v70];
                  (v71++)[v70] = v72;
                }
                while ( v69 > 0 );
              }
              v67 += v66;
              v68 -= v66;
              v28 += 2;
            }
            while ( v28 < (int)v27 );
          }
          if ( lpMem )
            sub_1E5DD0C58E0(lpMem);
          goto LABEL_138;
        }
        v46 = v83;
        v90 = v83;
        v47 = v35 - (char *)&v79;
        v48 = v33;
        while ( 1 )
        {
          if ( v34 < 8 )
            goto LABEL_104;
          if ( !v29 )
            break;
          if ( !v85 || v30 )
            goto LABEL_104;
LABEL_125:
          v63 = 0;
          do
          {
            v64 = (char *)&v79 + v63++;
            v64[v47] = *v64;
          }
          while ( v63 < v33 );
          v34 = v82;
          --v29;
          v47 += v48;
          v90 = --v46;
          if ( !v46 )
          {
            LODWORD(v27) = v78;
            v39 = v83;
            goto LABEL_129;
          }
        }
        v49 = *(unsigned __int8 **)(a1 + 192);
        if ( (unsigned __int64)v49 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v51 = *(unsigned __int8 **)(a1 + 192);
            v50 = *v51;
            *(_QWORD *)(a1 + 192) = v51 + 1;
          }
          else
          {
            v50 = 0;
          }
        }
        else
        {
          v50 = *v49;
          *(_QWORD *)(a1 + 192) = v49 + 1;
        }
        v29 = (v50 & 0x7F) + 1;
        v85 = v50 >> 7;
LABEL_104:
        if ( v91 )
        {
          if ( v86 == 8 )
          {
            v52 = *(unsigned __int8 **)(a1 + 192);
            if ( (unsigned __int64)v52 >= *(_QWORD *)(a1 + 200) )
            {
              if ( *(_DWORD *)(a1 + 48) )
              {
                sub_1E5DCD2EF60(a1);
                v55 = *(unsigned __int8 **)(a1 + 192);
                v56 = *v55;
                *(_QWORD *)(a1 + 192) = v55 + 1;
                v54 = v56;
              }
              else
              {
                v54 = 0;
              }
            }
            else
            {
              v53 = *v52;
              *(_QWORD *)(a1 + 192) = v52 + 1;
              v54 = v53;
            }
          }
          else
          {
            v54 = sub_1E5DCD2F1F0(a1);
          }
          v57 = 0;
          if ( v54 < v84 )
            v57 = v54;
          memmove(&v79, (char *)lpMem + (int)(v33 * v57), v33);
        }
        else if ( v95 )
        {
          v58 = sub_1E5DCD2F1F0(a1);
          LOBYTE(v79) = (char)-((v58 >> 10) & 0x1F) / 31;
          BYTE1(v79) = (char)-((v58 >> 5) & 0x1F) / 31;
          BYTE2(v79) = 255 * (v58 & 0x1F) / 31;
        }
        else
        {
          v59 = 0;
          do
          {
            v60 = *(char **)(a1 + 192);
            if ( (unsigned __int64)v60 >= *(_QWORD *)(a1 + 200) )
            {
              if ( *(_DWORD *)(a1 + 48) )
              {
                sub_1E5DCD2EF60(a1);
                v62 = *(char **)(a1 + 192);
                v61 = *v62;
                *(_QWORD *)(a1 + 192) = v62 + 1;
              }
              else
              {
                v61 = 0;
              }
            }
            else
            {
              v61 = *v60;
              *(_QWORD *)(a1 + 192) = v60 + 1;
            }
            *((_BYTE *)&v79 + v59++) = v61;
          }
          while ( v59 < v33 );
        }
        v46 = v90;
        v30 = 0;
        v48 = v33;
        goto LABEL_125;
      }
      sub_1E5DD0C58E0(v88);
      v45 = v42;
    }
    else
    {
      v45 = v88;
    }
    sub_1E5DD0C58E0(v45);
    return nullptr;
  }
  v34 = v82;
  v35 = v88;
  v81 = v88;
  if ( v82 >= 8 )
    goto LABEL_92;
  v81 = v88;
  if ( v95 )
    goto LABEL_92;
  v36 = v80;
  v81 = v88;
  if ( v78 > 0 )
  {
    v37 = v33 * v80;
    if ( v87 )
    {
      v81 = v88;
      v38 = &v88[v80 * v33 * (v78 - 1)];
      do
      {
        sub_1E5DCD2F040(a1, v38, v37);
        v38 -= v37;
        --v27;
      }
      while ( v27 );
      LODWORD(v27) = v78;
      v39 = v80 * v78;
      goto LABEL_138;
    }
    v40 = v88;
    v81 = v88;
    do
    {
      sub_1E5DCD2F040(a1, v40, v37);
      v40 += v37;
      --v27;
    }
    while ( v27 );
    LODWORD(v27) = v78;
  }
  v39 = v80 * v27;
LABEL_138:
  v73 = v81;
  if ( v33 >= 3 && !v95 )
  {
    v74 = v81;
    if ( v39 )
    {
      v75 = v39;
      do
      {
        v76 = *v74;
        *v74 = v74[2];
        v74[2] = v76;
        v74 += v33;
        --v75;
      }
      while ( v75 );
      v73 = v81;
    }
  }
  if ( !a5 || a5 == v33 )
    return v88;
  else
    return sub_1E5DCD2F2D0(v73, v33, a5, v36, v27);
}

