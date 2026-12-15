// RVA 0x4c47b8  size 1133 B  kind function
// class -
// symbol sub_1E5DD0C47B8  category crt-stl
// body is Hex-Rays output, unmodified: 004c47b8.c
// RVA 0x4C47B8  EA 0x1E5DD0C47B8  size 1133
// name sub_1E5DD0C47B8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Hidden C++ exception states: #wind=1
char __fastcall sub_1E5DD0C47B8(__int64 a1)
{
  int v2; // edx
  char v3; // di
  int v4; // edx
  int v5; // edx
  int v6; // edx
  char v7; // al
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // ecx
  char v13; // dl
  __int64 v15; // r8
  int v16; // edx
  char v17; // cl
  bool v18; // r9
  int v19; // esi
  int v20; // r9d
  int v21; // edx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // r12
  int *v25; // rdi
  int v26; // ecx
  int v27; // r8d
  int v28; // edx
  _QWORD *v29; // rcx
  int v30; // edx
  __int64 v31; // r15
  unsigned __int16 *v32; // r14
  int v33; // ecx
  __int64 v34; // rax
  int v35; // r15d
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // r9d
  int v39; // ecx
  int *v40; // r8
  int i; // r9d
  __int64 v42; // rdx
  int v43; // ecx
  _DWORD v44[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v45; // [rsp+48h] [rbp-18h] BYREF

  v2 = *(char *)(a1 + 57);
  v3 = 120;
  if ( v2 <= 100 )
  {
    if ( v2 != 100 )
    {
      if ( v2 <= 83 )
      {
        if ( v2 != 83 )
        {
          v4 = v2 - 65;
          if ( v4 )
          {
            v5 = v4 - 2;
            if ( v5 )
            {
              v6 = v5 - 2;
              if ( v6 && (unsigned int)(v6 - 1) > 1 )
                return 0;
              goto LABEL_9;
            }
            goto LABEL_14;
          }
LABEL_9:
          v7 = sub_1E5DD0C4CA4(a1);
          goto LABEL_38;
        }
        goto LABEL_34;
      }
      if ( v2 != 88 )
      {
        switch ( v2 )
        {
          case 'Z':
            v7 = sub_1E5DD0C4C28(a1);
            goto LABEL_38;
          case 'a':
            goto LABEL_9;
          case 'c':
LABEL_14:
            v7 = sub_1E5DD0C4F00(a1, 0);
            goto LABEL_38;
        }
        return 0;
      }
      goto LABEL_36;
    }
    goto LABEL_24;
  }
  if ( v2 > 111 )
  {
    if ( v2 == 112 )
    {
      *(_DWORD *)(a1 + 48) = 16;
      *(_DWORD *)(a1 + 52) = 11;
LABEL_36:
      v13 = 1;
LABEL_37:
      v7 = sub_1E5DD0C2DB4(a1, v13);
      goto LABEL_38;
    }
    if ( v2 == 115 )
    {
LABEL_34:
      v7 = sub_1E5DD0C508C(a1);
      goto LABEL_38;
    }
    if ( v2 != 117 )
    {
      if ( v2 != 120 )
        return 0;
      v13 = 0;
      goto LABEL_37;
    }
LABEL_25:
    v7 = sub_1E5DD0C2BB0(a1, 0);
    goto LABEL_38;
  }
  if ( v2 != 111 )
  {
    v8 = v2 - 101;
    if ( !v8 )
      goto LABEL_9;
    v9 = v8 - 1;
    if ( !v9 )
      goto LABEL_9;
    v10 = v9 - 1;
    if ( !v10 )
      goto LABEL_9;
    v11 = v10 - 2;
    if ( v11 )
    {
      if ( v11 == 5 )
      {
        v7 = sub_1E5DD0C4FD4(a1);
        goto LABEL_38;
      }
      return 0;
    }
LABEL_24:
    *(_DWORD *)(a1 + 40) |= 0x10u;
    goto LABEL_25;
  }
  v12 = *(_DWORD *)(a1 + 40);
  if ( (v12 & 0x20) != 0 )
    *(_DWORD *)(a1 + 40) = v12 | 0x80;
  v7 = sub_1E5DD0C29AC(a1, 0);
LABEL_38:
  if ( !v7 )
    return 0;
  if ( !*(_BYTE *)(a1 + 56) )
  {
    LOWORD(v44[0]) = 0;
    BYTE2(v44[0]) = 0;
    v15 = 0;
    v16 = *(_DWORD *)(a1 + 40);
    if ( (v16 & 0x10) != 0 )
    {
      if ( (v16 & 0x40) != 0 )
      {
        LOBYTE(v44[0]) = 45;
LABEL_48:
        v15 = 1;
        goto LABEL_49;
      }
      if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
      {
        LOBYTE(v44[0]) = 43;
        goto LABEL_48;
      }
      if ( (v16 & 2) != 0 )
      {
        LOBYTE(v44[0]) = 32;
        goto LABEL_48;
      }
    }
LABEL_49:
    v17 = *(_BYTE *)(a1 + 57);
    v18 = ((v17 - 88) & 0xDF) == 0 && (v16 & 0x20) != 0;
    if ( v18 || ((v17 - 65) & 0xDF) == 0 )
    {
      *((_BYTE *)v44 + v15) = 48;
      if ( v17 == 88 || v17 == 65 )
        v3 = 88;
      *((_BYTE *)v44 + v15 + 1) = v3;
      v15 += 2;
    }
    v19 = *(_DWORD *)(a1 + 44) - v15 - *(_DWORD *)(a1 + 72);
    if ( (v16 & 0xC) == 0 )
    {
      v20 = 0;
      if ( v19 > 0 )
      {
        v21 = *(_DWORD *)(a1 + 32);
        do
        {
          v22 = *(_QWORD *)(a1 + 1120);
          if ( *(_QWORD *)(v22 + 16) == *(_QWORD *)(v22 + 8) )
          {
            if ( *(_BYTE *)(v22 + 24) )
              v23 = v21 + 1;
            else
              v23 = -1;
            *(_DWORD *)(a1 + 32) = v23;
          }
          else
          {
            *(_DWORD *)(a1 + 32) = v21 + 1;
            ++*(_QWORD *)(v22 + 16);
            *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = 32;
          }
          v21 = *(_DWORD *)(a1 + 32);
          if ( v21 == -1 )
            break;
          ++v20;
        }
        while ( v20 < v19 );
      }
    }
    v24 = a1 + 1120;
    v25 = (int *)(a1 + 32);
    sub_1E5DD0C5244(a1 + 1120, v44, v15, a1 + 32, *(_QWORD *)(a1 + 8));
    v26 = *(_DWORD *)(a1 + 40);
    if ( (v26 & 8) != 0 && (v26 & 4) == 0 )
    {
      v27 = 0;
      if ( v19 > 0 )
      {
        v28 = *v25;
        do
        {
          v29 = *(_QWORD **)v24;
          if ( *(_QWORD *)(*(_QWORD *)v24 + 16LL) == *(_QWORD *)(*(_QWORD *)v24 + 8LL) )
          {
            if ( *((_BYTE *)v29 + 24) )
              v30 = v28 + 1;
            else
              v30 = -1;
            *v25 = v30;
          }
          else
          {
            *v25 = v28 + 1;
            ++v29[2];
            *(_BYTE *)(**(_QWORD **)v24)++ = 48;
          }
          v28 = *v25;
          if ( *v25 == -1 )
            break;
          ++v27;
        }
        while ( v27 < v19 );
      }
    }
    if ( !*(_BYTE *)(a1 + 76) || *(int *)(a1 + 72) <= 0 )
    {
      sub_1E5DD0C5244(a1 + 1120, *(_QWORD *)(a1 + 64), *(unsigned int *)(a1 + 72), a1 + 32, *(_QWORD *)(a1 + 8));
      goto LABEL_98;
    }
    v31 = *(_QWORD *)(a1 + 8);
    if ( !*(_BYTE *)(v31 + 40) )
      sub_1E5DD0C5130(*(_QWORD *)(a1 + 8));
    v32 = *(unsigned __int16 **)(a1 + 64);
    v33 = *(_DWORD *)(a1 + 72);
    v34 = *(_QWORD *)(v31 + 24);
    v35 = 0;
    if ( *(_DWORD *)(v34 + 12) == 65001 )
    {
      v45 = 0;
      if ( !v33 )
      {
LABEL_98:
        v39 = *(_DWORD *)(a1 + 32);
        if ( v39 >= 0 && (*(_DWORD *)(a1 + 40) & 4) != 0 )
        {
          v40 = (int *)(a1 + 32);
          for ( i = 0; i < v19; ++i )
          {
            v42 = *(_QWORD *)(a1 + 1120);
            if ( *(_QWORD *)(v42 + 16) == *(_QWORD *)(v42 + 8) )
            {
              if ( *(_BYTE *)(v42 + 24) )
                v43 = v39 + 1;
              else
                v43 = -1;
              *v40 = v43;
            }
            else
            {
              *v40 = v39 + 1;
              ++*(_QWORD *)(v42 + 16);
              *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = 32;
            }
            v39 = *v40;
            if ( *v40 == -1 )
              break;
          }
        }
        return 1;
      }
      while ( 1 )
      {
        v36 = *v32++;
        v37 = sub_1E5DD0E1C34(v44, v36, &v45, *(_QWORD *)(a1 + 8));
        if ( v37 == -1 )
          break;
        sub_1E5DD0C5244(a1 + 1120, v44, v37, a1 + 32, *(_QWORD *)(a1 + 8));
        if ( ++v35 == *(_DWORD *)(a1 + 72) )
          goto LABEL_98;
      }
    }
    else
    {
      if ( !v33 )
        goto LABEL_98;
      while ( 1 )
      {
        v44[0] = 0;
        v38 = *v32++;
        if ( (unsigned int)sub_1E5DD0E1670((unsigned int)v44, (unsigned int)&v45, 6, v38, *(_QWORD *)(a1 + 8))
          || !v44[0] )
        {
          break;
        }
        sub_1E5DD0C5244(a1 + 1120, &v45, v44[0], a1 + 32, *(_QWORD *)(a1 + 8));
        if ( ++v35 == *(_DWORD *)(a1 + 72) )
          goto LABEL_98;
      }
    }
    *v25 = -1;
    goto LABEL_98;
  }
  return 1;
}

