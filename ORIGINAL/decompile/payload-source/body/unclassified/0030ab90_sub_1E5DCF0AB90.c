// RVA 0x30ab90  size 2295 B  kind function
// class -
// symbol sub_1E5DCF0AB90  category unclassified
// body is Hex-Rays output, unmodified: 0030ab90.c
// RVA 0x30AB90  EA 0x1E5DCF0AB90  size 2295
// name sub_1E5DCF0AB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF0AB90(__int64 a1, int *a2, int *a3, __int64 a4, char a5, int a6)
{
  unsigned __int8 *v6; // rax
  unsigned __int8 v9; // si
  unsigned __int8 *v10; // rax
  _DWORD *v11; // rdi
  char v12; // cl
  char *v13; // rax
  char v14; // cl
  unsigned __int8 v15; // cl
  unsigned __int8 *v16; // rax
  int v17; // eax
  unsigned __int8 *v18; // rcx
  unsigned __int8 v19; // dl
  unsigned __int8 *v20; // rax
  unsigned int v21; // r14d
  unsigned __int8 *v22; // rax
  unsigned __int8 v23; // cl
  unsigned __int8 *v24; // rax
  unsigned int v25; // r9d
  unsigned __int8 v26; // cl
  unsigned __int8 *v27; // rax
  __int64 v28; // rdi
  int v29; // ebp
  int v30; // r12d
  int v31; // r13d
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
  __int64 v47; // r15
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
  int v65; // r11d
  int v66; // ebx
  int v67; // r10d
  int v68; // r8d
  __int64 v69; // r9
  char *v70; // rdx
  char v71; // cl
  char *v72; // rax
  char *v73; // r10
  __int64 v74; // r11
  char v75; // r8
  int v77; // [rsp+30h] [rbp-78h]
  char *v78; // [rsp+38h] [rbp-70h]
  unsigned int v79; // [rsp+40h] [rbp-68h]
  int v80; // [rsp+44h] [rbp-64h]
  unsigned int v81; // [rsp+44h] [rbp-64h]
  int v82; // [rsp+48h] [rbp-60h]
  int v83; // [rsp+4Ch] [rbp-5Ch]
  unsigned int v84; // [rsp+50h] [rbp-58h]
  int v85; // [rsp+54h] [rbp-54h]
  char *v86; // [rsp+58h] [rbp-50h]
  char *lpMem; // [rsp+60h] [rbp-48h]
  __int64 v88; // [rsp+68h] [rbp-40h]
  int v89; // [rsp+B0h] [rbp+8h]
  int v91; // [rsp+C8h] [rbp+20h]
  char v92; // [rsp+D0h] [rbp+28h]

  v6 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v10 = *(unsigned __int8 **)(a1 + 192);
      v9 = *v10;
      v6 = v10 + 1;
      *(_QWORD *)(a1 + 192) = v6;
    }
    else
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = *v6++;
    *(_QWORD *)(a1 + 192) = v6;
  }
  v11 = (_DWORD *)(a1 + 48);
  if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v11 )
    {
      sub_1E5DCD2EF60(a1);
      v13 = *(char **)(a1 + 192);
      v14 = *v13;
      v6 = (unsigned __int8 *)(v13 + 1);
      *(_QWORD *)(a1 + 192) = v6;
      v92 = v14;
    }
    else
    {
      v92 = 0;
    }
  }
  else
  {
    v12 = *v6++;
    *(_QWORD *)(a1 + 192) = v6;
    v92 = v12;
  }
  if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v11 )
    {
      sub_1E5DCD2EF60(a1);
      v16 = *(unsigned __int8 **)(a1 + 192);
      v15 = *v16;
      *(_QWORD *)(a1 + 192) = v16 + 1;
    }
    else
    {
      v15 = 0;
    }
  }
  else
  {
    v15 = *v6;
    *(_QWORD *)(a1 + 192) = v6 + 1;
  }
  v79 = v15;
  v80 = sub_1E5DCD2F1F0(a1);
  v17 = sub_1E5DCD2F1F0(a1);
  v18 = *(unsigned __int8 **)(a1 + 192);
  v82 = v17;
  if ( (unsigned __int64)v18 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v11 )
    {
      sub_1E5DCD2EF60(a1);
      v20 = *(unsigned __int8 **)(a1 + 192);
      v19 = *v20;
      *(_QWORD *)(a1 + 192) = v20 + 1;
    }
    else
    {
      v19 = 0;
    }
  }
  else
  {
    v19 = *v18;
    *(_QWORD *)(a1 + 192) = v18 + 1;
  }
  v21 = v19;
  sub_1E5DCD2F1F0(a1);
  sub_1E5DCD2F1F0(a1);
  v77 = sub_1E5DCD2F1F0(a1);
  v89 = sub_1E5DCD2F1F0(a1);
  v22 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v11 )
    {
      sub_1E5DCD2EF60(a1);
      v24 = *(unsigned __int8 **)(a1 + 192);
      v23 = *v24;
      v22 = v24 + 1;
      *(_QWORD *)(a1 + 192) = v22;
    }
    else
    {
      v23 = 0;
    }
  }
  else
  {
    v23 = *v22++;
    *(_QWORD *)(a1 + 192) = v22;
  }
  v25 = v23;
  v84 = v23;
  if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v11 )
    {
      sub_1E5DCD2EF60(a1);
      v27 = *(unsigned __int8 **)(a1 + 192);
      v25 = v84;
      v26 = *v27;
      *(_QWORD *)(a1 + 192) = v27 + 1;
    }
    else
    {
      v26 = 0;
    }
  }
  else
  {
    v26 = *v22;
    *(_QWORD *)(a1 + 192) = v22 + 1;
  }
  v28 = (unsigned int)v89;
  v29 = 0;
  v30 = 0;
  lpMem = nullptr;
  v31 = 1;
  a6 = 0;
  v83 = 0;
  if ( v89 > 0x1000000 || v77 > 0x1000000 )
    return nullptr;
  v32 = v79 - 8;
  if ( v79 < 8 )
    v32 = v79;
  v85 = 1 - ((v26 >> 5) & 1);
  if ( !v92 )
  {
    if ( v25 != 8 )
    {
      if ( v25 != 15 )
      {
        if ( v25 != 16 )
        {
          if ( v25 != 24 && v25 != 32 )
          {
            v33 = 0;
            goto LABEL_54;
          }
          v21 = v25;
LABEL_49:
          v33 = v21 >> 3;
          goto LABEL_54;
        }
        if ( v32 == 3 )
        {
          v33 = 2;
          goto LABEL_54;
        }
      }
LABEL_52:
      v91 = 1;
      v33 = 3;
      goto LABEL_55;
    }
LABEL_53:
    v33 = 1;
    goto LABEL_54;
  }
  switch ( v21 )
  {
    case 8u:
      goto LABEL_53;
    case 0xFu:
    case 0x10u:
      goto LABEL_52;
    case 0x18u:
    case 0x20u:
      goto LABEL_49;
  }
  v33 = 0;
LABEL_54:
  v91 = 0;
LABEL_55:
  if ( !v33 )
    return nullptr;
  *a3 = v89;
  *a2 = v77;
  if ( v77 < 0 || v89 < 0 || v89 && v77 > 0x7FFFFFFF / v89 )
    return nullptr;
  if ( v77 * v89 < 0 || v77 * v89 > (int)(0x7FFFFFFF / v33) || v89 && v77 > 0x7FFFFFFF / v89 )
    return nullptr;
  v86 = (char *)sub_1E5DD0CB000((int)(v77 * v89 * v33));
  if ( !v86 )
    return nullptr;
  sub_1E5DCD2EFE0(a1, v9);
  if ( v92 )
  {
    if ( v82
      && (sub_1E5DCD2EFE0(a1, v80), v82 >= 0)
      && v82 <= (int)(0x7FFFFFFF / v33)
      && (v41 = (char *)sub_1E5DD0CB000((int)(v82 * v33)), lpMem = v41, (v42 = v41) != nullptr) )
    {
      if ( v91 )
      {
        v43 = v41;
        v44 = (unsigned int)v82;
        v78 = v86;
        do
        {
          sub_1E5DCD38F00(a1, v43);
          v43 += v33;
          --v44;
        }
        while ( v44 );
        v35 = v86;
        goto LABEL_89;
      }
      v78 = v86;
      if ( sub_1E5DCD2F040(a1, v41, v82 * v33) )
      {
        v35 = v86;
LABEL_89:
        LODWORD(v28) = v89;
        v34 = v79;
LABEL_90:
        v39 = v77 * v28;
        v81 = v77 * v28;
        if ( !(v77 * (_DWORD)v28) )
        {
LABEL_127:
          v36 = v77;
          if ( v85 && (int)v28 > 0 )
          {
            v65 = v77 * v33;
            v66 = 0;
            v67 = v77 * v33 * (v28 - 1);
            do
            {
              v68 = v77 * v33;
              if ( v65 > 0 )
              {
                v69 = v67 - (__int64)v66;
                v70 = &v78[v66];
                do
                {
                  --v68;
                  v71 = *v70;
                  *v70 = v70[v69];
                  (v70++)[v69] = v71;
                }
                while ( v68 > 0 );
              }
              v66 += v65;
              v67 -= v65;
              v29 += 2;
            }
            while ( v29 < (int)v28 );
          }
          if ( lpMem )
            sub_1E5DD0C58E0(lpMem);
          goto LABEL_136;
        }
        v46 = v81;
        v88 = v81;
        v47 = v35 - (char *)&a6;
        v48 = v33;
        while ( 1 )
        {
          if ( v34 < 8 )
            goto LABEL_102;
          if ( !v30 )
            break;
          if ( !v83 || v31 )
            goto LABEL_102;
LABEL_123:
          v63 = 0;
          do
          {
            v64 = (char *)&a6 + v63++;
            v64[v47] = *v64;
          }
          while ( v63 < v33 );
          v34 = v79;
          --v30;
          v47 += v48;
          v88 = --v46;
          if ( !v46 )
          {
            LODWORD(v28) = v89;
            v39 = v81;
            goto LABEL_127;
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
        v30 = (v50 & 0x7F) + 1;
        v83 = v50 >> 7;
LABEL_102:
        if ( v92 )
        {
          if ( v84 == 8 )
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
          if ( v54 < v82 )
            v57 = v54;
          memmove(&a6, &lpMem[v33 * v57], v33);
        }
        else if ( v91 )
        {
          v58 = sub_1E5DCD2F1F0(a1);
          LOBYTE(a6) = (char)-((v58 >> 10) & 0x1F) / 31;
          BYTE1(a6) = (char)-((v58 >> 5) & 0x1F) / 31;
          BYTE2(a6) = 255 * (v58 & 0x1F) / 31;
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
            *((_BYTE *)&a6 + v59++) = v61;
          }
          while ( v59 < v33 );
        }
        v46 = v88;
        v31 = 0;
        v48 = v33;
        goto LABEL_123;
      }
      sub_1E5DD0C58E0(v86);
      v45 = v42;
    }
    else
    {
      v45 = v86;
    }
    sub_1E5DD0C58E0(v45);
    return nullptr;
  }
  v34 = v79;
  v35 = v86;
  v78 = v86;
  if ( v79 >= 8 )
    goto LABEL_90;
  v78 = v86;
  if ( v91 )
    goto LABEL_90;
  v36 = v77;
  v78 = v86;
  if ( v89 > 0 )
  {
    v37 = v33 * v77;
    if ( v85 )
    {
      v78 = v86;
      v38 = &v86[v77 * v33 * (v89 - 1)];
      do
      {
        sub_1E5DCD2F040(a1, v38, v37);
        v38 -= v37;
        --v28;
      }
      while ( v28 );
      LODWORD(v28) = v89;
      v39 = v77 * v89;
      goto LABEL_136;
    }
    v40 = v86;
    v78 = v86;
    do
    {
      sub_1E5DCD2F040(a1, v40, v37);
      v40 += v37;
      --v28;
    }
    while ( v28 );
    LODWORD(v28) = v89;
  }
  v39 = v77 * v28;
LABEL_136:
  v72 = v78;
  if ( v33 >= 3 && !v91 )
  {
    v73 = v78;
    if ( v39 )
    {
      v74 = v39;
      do
      {
        v75 = *v73;
        *v73 = v73[2];
        v73[2] = v75;
        v73 += v33;
        --v74;
      }
      while ( v74 );
      v72 = v78;
    }
  }
  if ( v33 == 4 )
    return v86;
  else
    return sub_1E5DCD2F2D0(v72, v33, 4, v36, v28);
}

