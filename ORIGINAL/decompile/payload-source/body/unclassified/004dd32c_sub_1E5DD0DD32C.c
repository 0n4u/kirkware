// RVA 0x4dd32c  size 1284 B  kind function
// class -
// symbol sub_1E5DD0DD32C  category unclassified
// body is Hex-Rays output, unmodified: 004dd32c.c
// RVA 0x4DD32C  EA 0x1E5DD0DD32C  size 1284
// name sub_1E5DD0DD32C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0DD32C(__int64 a1, int a2, __int64 a3, _WORD **a4, _QWORD *a5, __int64 a6)
{
  unsigned int *v7; // r9
  _WORD *v9; // rdi
  __int64 v10; // rcx
  __int16 v11; // ax
  int v12; // eax
  int v13; // esi
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  void *v16; // rsp
  unsigned int **v17; // rbx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int **v21; // r8
  int i; // edx
  __int16 v23; // cx
  int v25; // r14d
  unsigned __int8 v26; // bl
  int v27; // ecx
  __int64 v28; // rax
  _WORD *v29; // rsi
  unsigned int v30; // r8d
  unsigned __int16 v31; // dx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int16 v36; // cx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  _WORD *v40; // rdx
  __int16 v41; // cx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  __int64 v45; // [rsp+0h] [rbp-40h] BYREF
  unsigned int *v46; // [rsp+40h] [rbp+0h] BYREF
  __int64 v47; // [rsp+48h] [rbp+8h]
  _WORD v48[8]; // [rsp+50h] [rbp+10h] BYREF

  v46 = (unsigned int *)a3;
  v7 = (unsigned int *)a3;
  v47 = a1;
  if ( a2 )
  {
    if ( a2 == 1 )
      v9 = *(_WORD **)(a6 + 680);
    else
      v9 = *(_WORD **)(a6 + 688);
  }
  else
  {
    v9 = *(_WORD **)(a6 + 672);
  }
  if ( *(_DWORD *)(a6 + 344) != 1 )
  {
    v10 = *(_QWORD *)(a6 + 696);
    v48[0] = *(_WORD *)(a3 + 20) + 1900;
    v11 = *(_WORD *)(a3 + 16) + 1;
    v48[2] = 0;
    v48[1] = v11;
    v48[3] = *(_WORD *)(a3 + 12);
    v48[4] = *(_WORD *)(a3 + 8);
    v48[5] = *(_WORD *)(a3 + 4);
    v48[6] = *(_WORD *)a3;
    v48[7] = 0;
    if ( a2 == 2 )
      v12 = sub_1E5DD0E2A9C(v10, 0, v48, v9, 0, 0);
    else
      v12 = sub_1E5DD0E2940(v10, 0, v48, v9, 0, 0, 0);
    v13 = v12;
    if ( v12 )
    {
      v14 = (2LL * v12 + 16) & -(__int64)(2LL * v12 < (unsigned __int64)(2LL * v12 + 16));
      if ( v14 )
      {
        if ( v14 > 0x400 )
        {
          v18 = (_DWORD *)sub_1E5DD0E0740(v14);
          v17 = (unsigned int **)v18;
          if ( !v18 )
            goto LABEL_20;
          *v18 = 56797;
LABEL_19:
          v17 += 2;
LABEL_20:
          if ( v17 )
          {
            v19 = *(_QWORD *)(a6 + 696);
            if ( a2 == 2 )
              v20 = sub_1E5DD0E2A9C(v19, 0, v48, v9, v17, v13);
            else
              v20 = sub_1E5DD0E2940(v19, 0, v48, v9, v17, v13, 0);
            v21 = v17;
            for ( i = v20 - 1; i > 0 && *a5; --i )
            {
              v23 = *(_WORD *)v17;
              v17 = (unsigned int **)((char *)v17 + 2);
              *(*a4)++ = v23;
              --*a5;
            }
            if ( *((_DWORD *)v21 - 4) == 56797 )
              sub_1E5DD0E06E0(v21 - 2);
            return 1;
          }
          goto LABEL_31;
        }
        v15 = v14 + 15;
        if ( v14 + 15 < v14 )
          v15 = 0xFFFFFFFFFFFFFF0LL;
        v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
        v17 = &v46;
        if ( &v45 != (__int64 *)-64LL )
        {
          LODWORD(v46) = 52428;
          goto LABEL_19;
        }
      }
    }
LABEL_31:
    v7 = v46;
  }
  if ( *v9 )
  {
    v25 = v47;
    do
    {
      if ( !*a5 )
        return 1;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v29 = v9;
      do
      {
        ++v29;
        ++v27;
        ++v28;
      }
      while ( *v29 == *v9 );
      v30 = (unsigned __int16)*v9;
      v31 = 100;
      if ( v30 > 0x64 )
      {
        switch ( v30 )
        {
          case 'h':
            v44 = v27 - 1;
            if ( !v44 )
            {
              v26 = 1;
LABEL_107:
              v31 = 73;
LABEL_108:
              if ( !sub_1E5DD0DC300(v25, v31, v46, a4, a5, a6, v26) )
              {
                *(_DWORD *)sub_1E5DD0C5C70() = 22;
                return 0;
              }
LABEL_109:
              v9 = v29;
              goto LABEL_110;
            }
            if ( v44 == 1 )
              goto LABEL_107;
            break;
          case 'm':
            v43 = v27 - 1;
            if ( !v43 )
            {
              v26 = 1;
LABEL_102:
              v31 = 77;
              goto LABEL_108;
            }
            if ( v43 == 1 )
              goto LABEL_102;
            break;
          case 's':
            v42 = v27 - 1;
            if ( !v42 )
            {
              v26 = 1;
LABEL_97:
              v31 = 83;
              goto LABEL_108;
            }
            if ( v42 == 1 )
              goto LABEL_97;
            break;
          case 't':
            if ( (int)v7[2] > 11 )
              v40 = *(_WORD **)(a6 + 664);
            else
              v40 = *(_WORD **)(a6 + 656);
            if ( v27 == 1 && *a5 )
            {
              *(*a4)++ = *v40;
              --*a5;
            }
            else
            {
              while ( 1 )
              {
                v41 = *v40;
                if ( !*v40 || !*a5 )
                  break;
                ++v40;
                *(*a4)++ = v41;
                --*a5;
              }
            }
            goto LABEL_109;
          case 'y':
            if ( v27 == 2 )
            {
              v31 = 121;
              goto LABEL_108;
            }
            if ( v27 == 4 )
            {
              v31 = 89;
              goto LABEL_108;
            }
            break;
        }
      }
      else
      {
        switch ( v30 )
        {
          case 'd':
            v37 = v27 - 1;
            if ( !v37 )
            {
LABEL_57:
              v26 = 1;
              goto LABEL_108;
            }
            v38 = v37 - 1;
            if ( !v38 )
              goto LABEL_108;
            v39 = v38 - 1;
            if ( !v39 )
            {
              v31 = 97;
              goto LABEL_108;
            }
            if ( v39 == 1 )
            {
              v31 = 65;
              goto LABEL_108;
            }
            break;
          case '\'':
            if ( (v27 & 1) != 0 )
            {
              v9 += v28;
              v36 = *v9;
              if ( !*v9 )
                return 1;
              do
              {
                if ( !*a5 )
                  break;
                ++v9;
                if ( v36 == 39 )
                  break;
                *(*a4)++ = v36;
                --*a5;
                v36 = *v9;
              }
              while ( *v9 );
            }
            else
            {
              v9 += v27;
            }
            goto LABEL_110;
          case 'A':
LABEL_44:
            if ( (unsigned int)sub_1E5DD0E6C50(v9, L"am/pm") )
            {
              if ( !(unsigned int)sub_1E5DD0E6C50(v9, L"a/p") )
                v29 = v9 + 3;
            }
            else
            {
              v29 = v9 + 5;
            }
            v31 = 112;
            goto LABEL_108;
          default:
            v31 = 72;
            switch ( v30 )
            {
              case 'H':
                v35 = v27 - 1;
                if ( !v35 )
                  goto LABEL_57;
                if ( v35 == 1 )
                  goto LABEL_108;
                break;
              case 'M':
                v32 = v27 - 1;
                if ( !v32 )
                {
                  v26 = 1;
LABEL_53:
                  v31 = 109;
                  goto LABEL_108;
                }
                v33 = v32 - 1;
                if ( !v33 )
                  goto LABEL_53;
                v34 = v33 - 1;
                if ( !v34 )
                {
                  v31 = 98;
                  goto LABEL_108;
                }
                if ( v34 == 1 )
                {
                  v31 = 66;
                  goto LABEL_108;
                }
                break;
              case 'a':
                goto LABEL_44;
            }
            break;
        }
      }
      ++v9;
      *(*a4)++ = v30;
      --*a5;
LABEL_110:
      v7 = v46;
    }
    while ( *v9 );
  }
  return 1;
}

