// RVA 0x13c2a0  size 1893 B  kind function
// class -
// symbol sub_1E5DCD3C2A0  category unclassified
// body is Hex-Rays output, unmodified: 0013c2a0.c
// RVA 0x13C2A0  EA 0x1E5DCD3C2A0  size 1893
// name sub_1E5DCD3C2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DCD3C2A0(__int64 a1, int *a2, int *a3, _DWORD *a4, unsigned int a5, int a6)
{
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rcx
  char v13; // al
  _BYTE *v14; // rax
  __int64 v15; // r12
  int v16; // eax
  _BYTE *v17; // rcx
  int v18; // esi
  int v19; // eax
  int v20; // r13d
  int v21; // ecx
  LPVOID v22; // r15
  char *v23; // r14
  char *v24; // rax
  char v25; // bp
  char *v26; // rax
  _DWORD *v27; // rbx
  char v28; // si
  char *v29; // rax
  char v30; // cl
  char *v31; // rax
  int v32; // ebx
  unsigned __int8 v33; // cl
  unsigned __int8 *v34; // rax
  int v35; // eax
  __int64 v36; // r13
  int v37; // r12d
  __int64 v38; // r15
  unsigned int v39; // ebp
  unsigned __int8 *v40; // rax
  _DWORD *v41; // rbx
  unsigned __int8 v42; // si
  char *v43; // rax
  char v44; // dl
  char *v45; // rax
  unsigned __int8 v46; // si
  __int64 v47; // rcx
  char *v48; // rax
  int v49; // r14d
  int v50; // ebp
  _BYTE *v51; // rsi
  char *v52; // rax
  char v53; // cl
  char *v54; // rax
  void *v55; // r15
  unsigned __int8 *v56; // rbx
  __int64 v57; // rbp
  __int64 v58; // r14
  char *v59; // rsi
  void *v60; // rcx
  char v62; // cl
  char *v63; // rax
  int v64; // ebx
  int v65; // esi
  __int64 v66; // [rsp+20h] [rbp-468h] BYREF
  LPVOID v67; // [rsp+28h] [rbp-460h]
  int v68; // [rsp+30h] [rbp-458h]
  LPVOID lpMem; // [rsp+38h] [rbp-450h]
  int v70; // [rsp+40h] [rbp-448h]
  int i; // [rsp+44h] [rbp-444h]
  int v72; // [rsp+48h] [rbp-440h]
  __int64 v73; // [rsp+50h] [rbp-438h]
  _BYTE v74[1024]; // [rsp+60h] [rbp-428h] BYREF

  v10 = 0;
  v11 = sub_1E5DCD3BFC0(a1, (__int64)v74);
  if ( (unsigned int)sub_1E5DD16BEE0(v11, "#?RADIANCE") )
  {
    v12 = 0;
    do
    {
      v13 = *(_BYTE *)(v11 + v12++);
      if ( v13 != aRgbe_0[v12 - 1] )
        return nullptr;
    }
    while ( v12 != 7 );
  }
  v14 = (_BYTE *)sub_1E5DCD3BFC0(a1, (__int64)v74);
  v66 = (__int64)v14;
  if ( !*v14 )
    return nullptr;
  do
  {
    if ( !(unsigned int)sub_1E5DD16BEE0(v14, "FORMAT=32-bit_rle_rgbe") )
      v10 = 1;
    v14 = (_BYTE *)sub_1E5DCD3BFC0(a1, (__int64)v74);
    v66 = (__int64)v14;
  }
  while ( *v14 );
  if ( !v10 )
    return nullptr;
  v15 = 3;
  v66 = sub_1E5DCD3BFC0(a1, (__int64)v74);
  if ( (unsigned int)sub_1E5DD16BE50(v66, "-Y ", 3) )
    return nullptr;
  v66 += 3;
  v16 = sub_1E5DD0C6A98(v66, &v66, 10);
  v17 = (_BYTE *)v66;
  v18 = v16;
  for ( i = v16; *v17 == 32; v66 = (__int64)v17 )
    ++v17;
  if ( (unsigned int)sub_1E5DD16BE50(v17, "+X ", 3) )
    return nullptr;
  v66 += 3;
  v19 = sub_1E5DD0C6A98(v66, 0, 10);
  a6 = v19;
  v20 = v19;
  if ( v18 > 0x1000000 || v19 > 0x1000000 )
    return nullptr;
  *a2 = v19;
  *a3 = v18;
  if ( a4 )
    *a4 = 3;
  if ( a5 )
    v15 = a5;
  v73 = v15;
  if ( v19 < 0 || v18 < 0 || v18 && v19 > 0x7FFFFFFF / v18 )
    return nullptr;
  v21 = v18 * v19;
  if ( v18 * v19 < 0
    || (int)v15 < 0
    || v21 > 0x7FFFFFFF / (int)v15
    || (unsigned int)(v15 * v21) >= 0x20000000
    || v18 && v19 > 0x7FFFFFFF / v18 )
  {
    return nullptr;
  }
  if ( v21 > 0x7FFFFFFF / (int)v15 )
    return nullptr;
  lpMem = (LPVOID)sub_1E5DD0CB000(4 * (int)v15 * v21);
  v22 = lpMem;
  if ( !lpMem )
    return nullptr;
  if ( (unsigned int)(v20 - 8) > 0x7FF7 )
  {
    v64 = 0;
    goto LABEL_112;
  }
  v23 = nullptr;
  v67 = nullptr;
  v70 = 0;
  if ( v18 > 0 )
  {
    v68 = 0;
    v72 = v20 * v15;
    while ( 1 )
    {
      v24 = *(char **)(a1 + 192);
      if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v26 = *(char **)(a1 + 192);
          v25 = *v26;
          v24 = v26 + 1;
          *(_QWORD *)(a1 + 192) = v24;
        }
        else
        {
          v25 = 0;
        }
      }
      else
      {
        v25 = *v24++;
        *(_QWORD *)(a1 + 192) = v24;
      }
      v27 = (_DWORD *)(a1 + 48);
      if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *v27 )
        {
          sub_1E5DCD2EF60(a1);
          v29 = *(char **)(a1 + 192);
          v28 = *v29;
          v24 = v29 + 1;
          *(_QWORD *)(a1 + 192) = v24;
        }
        else
        {
          v28 = 0;
        }
      }
      else
      {
        v28 = *v24++;
        *(_QWORD *)(a1 + 192) = v24;
      }
      if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *v27 )
        {
          sub_1E5DCD2EF60(a1);
          v31 = *(char **)(a1 + 192);
          v30 = *v31;
          v24 = v31 + 1;
          *(_QWORD *)(a1 + 192) = v24;
        }
        else
        {
          v30 = 0;
        }
      }
      else
      {
        v30 = *v24++;
        *(_QWORD *)(a1 + 192) = v24;
      }
      if ( v25 != 2 || v28 != 2 || v30 < 0 )
      {
        LOBYTE(a6) = v25;
        BYTE1(a6) = v28;
        BYTE2(a6) = v30;
        if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v63 = *(char **)(a1 + 192);
            v62 = *v63;
            *(_QWORD *)(a1 + 192) = v63 + 1;
          }
          else
          {
            v62 = 0;
          }
        }
        else
        {
          v62 = *v24;
          *(_QWORD *)(a1 + 192) = v24 + 1;
        }
        v22 = lpMem;
        HIBYTE(a6) = v62;
        sub_1E5DCD3C170((__int64)lpMem, (unsigned __int8 *)&a6, v15);
        v64 = 0;
        sub_1E5DD0C58E0(v23);
        v65 = 1;
        while ( 1 )
        {
          sub_1E5DCD2F040(a1, (char *)&a6, 4);
          sub_1E5DCD3C170(
            (__int64)v22 + 4 * v65 * (int)v15 + 4 * (__int64)(v20 * v64 * (int)v15),
            (unsigned __int8 *)&a6,
            v15);
          ++v65;
          while ( v65 >= v20 )
          {
            v18 = i;
            ++v64;
LABEL_112:
            if ( v64 >= v18 )
              return v22;
            v65 = 0;
          }
        }
      }
      v32 = (unsigned __int8)v30 << 8;
      if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v34 = *(unsigned __int8 **)(a1 + 192);
          v33 = *v34;
          *(_QWORD *)(a1 + 192) = v34 + 1;
        }
        else
        {
          v33 = 0;
        }
      }
      else
      {
        v33 = *v24;
        *(_QWORD *)(a1 + 192) = v24 + 1;
      }
      if ( (v32 | v33) != v20 )
        break;
      if ( !v23 )
      {
        v67 = (LPVOID)sub_1E5DD0CB000(4 * v20);
        v23 = (char *)v67;
        if ( !v67 )
        {
          v60 = lpMem;
          goto LABEL_97;
        }
      }
      v35 = a6;
      v36 = 0;
      while ( 1 )
      {
        v37 = 0;
        v38 = 0;
        v39 = v35;
        if ( v35 > 0 )
        {
          while ( 1 )
          {
            v40 = *(unsigned __int8 **)(a1 + 192);
            v41 = (_DWORD *)(a1 + 48);
            if ( (unsigned __int64)v40 >= *(_QWORD *)(a1 + 200) )
            {
              if ( !*v41 )
                goto LABEL_99;
              sub_1E5DCD2EF60(a1);
              v40 = *(unsigned __int8 **)(a1 + 192);
            }
            v42 = *v40;
            v43 = (char *)(v40 + 1);
            *(_QWORD *)(a1 + 192) = v43;
            if ( v42 <= 0x80u )
            {
              if ( !v42 )
                goto LABEL_99;
              v49 = v42;
              if ( v42 > v39 )
                goto LABEL_99;
              v50 = 0;
              v51 = (char *)v67 + 4 * v38 + v36;
              do
              {
                v52 = *(char **)(a1 + 192);
                if ( (unsigned __int64)v52 >= *(_QWORD *)(a1 + 200) )
                {
                  if ( *v41 )
                  {
                    sub_1E5DCD2EF60(a1);
                    v54 = *(char **)(a1 + 192);
                    v53 = *v54;
                    *(_QWORD *)(a1 + 192) = v54 + 1;
                  }
                  else
                  {
                    v53 = 0;
                  }
                }
                else
                {
                  v53 = *v52;
                  v41 = (_DWORD *)(a1 + 48);
                  *(_QWORD *)(a1 + 192) = v52 + 1;
                }
                *v51 = v53;
                ++v37;
                v51 += 4;
                ++v38;
                ++v50;
              }
              while ( v50 < v49 );
            }
            else
            {
              if ( (unsigned __int64)v43 >= *(_QWORD *)(a1 + 200) )
              {
                if ( *v41 )
                {
                  sub_1E5DCD2EF60(a1);
                  v45 = *(char **)(a1 + 192);
                  v44 = *v45;
                  *(_QWORD *)(a1 + 192) = v45 + 1;
                }
                else
                {
                  v44 = 0;
                }
              }
              else
              {
                v44 = *v43;
                *(_QWORD *)(a1 + 192) = v43 + 1;
              }
              v46 = v42 + 0x80;
              if ( !v46 || v46 > v39 )
              {
LABEL_99:
                sub_1E5DD0C58E0(lpMem);
                v60 = v67;
                goto LABEL_97;
              }
              v37 += v46;
              v47 = v46;
              v48 = &v23[4 * v38 + v36];
              v38 += v46;
              do
              {
                *v48 = v44;
                v48 += 4;
                --v47;
              }
              while ( v47 );
            }
            v35 = a6;
            v39 = a6 - v37;
            if ( a6 - v37 <= 0 )
              break;
            v23 = (char *)v67;
          }
        }
        if ( ++v36 >= 4 )
          break;
        v23 = (char *)v67;
      }
      v20 = a6;
      v55 = v67;
      LODWORD(v15) = v73;
      if ( a6 > 0 )
      {
        v56 = (unsigned __int8 *)v67;
        v57 = (unsigned int)a6;
        v58 = 4LL * (int)v73;
        v59 = (char *)lpMem + 4 * v68;
        do
        {
          sub_1E5DCD3C170((__int64)v59, v56, v15);
          v59 += v58;
          v56 += 4;
          --v57;
        }
        while ( v57 );
      }
      v68 += v72;
      if ( ++v70 >= i )
      {
        if ( v55 )
          sub_1E5DD0C58E0(v55);
        return lpMem;
      }
      v23 = (char *)v67;
    }
    sub_1E5DD0C58E0(lpMem);
    v60 = v23;
LABEL_97:
    sub_1E5DD0C58E0(v60);
    return nullptr;
  }
  return v22;
}

