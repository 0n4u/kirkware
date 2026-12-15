// RVA 0x4c4280  size 1336 B  kind function
// class -
// symbol sub_1E5DD0C4280  category crt-stl
// body is Hex-Rays output, unmodified: 004c4280.c
// RVA 0x4C4280  EA 0x1E5DD0C4280  size 1336
// name sub_1E5DD0C4280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Hidden C++ exception states: #wind=1
char __fastcall sub_1E5DD0C4280(__int64 a1)
{
  int v2; // ecx
  char v3; // si
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  char v7; // al
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  char v12; // dl
  __int64 v14; // rdi
  int v15; // edx
  char v16; // cl
  char v17; // r8
  int v18; // r15d
  __int64 v19; // r14
  int v20; // esi
  int v21; // ecx
  _QWORD *v22; // r14
  _DWORD *v23; // rsi
  int v24; // ecx
  __int64 v25; // r12
  int v26; // edi
  int v27; // ecx
  __int64 v28; // rdi
  unsigned __int16 *v29; // r12
  int v30; // ecx
  int v31; // esi
  _DWORD *v32; // rdi
  __int64 v33; // r14
  __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // edi
  __int64 v37; // r14
  int v38; // r9d
  _DWORD *v39; // r9
  int v40; // r8d
  __int64 v41; // rsi
  int v42; // edi
  int v43; // ecx
  _QWORD v44[2]; // [rsp+38h] [rbp-28h] BYREF
  char v45[8]; // [rsp+48h] [rbp-18h] BYREF

  v44[1] = -2;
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
      v12 = 1;
LABEL_37:
      v7 = sub_1E5DD0C2DB4(a1, v12);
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
      v12 = 0;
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
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
    *(_DWORD *)(a1 + 40) |= 0x80u;
  v7 = sub_1E5DD0C29AC(a1, 0);
LABEL_38:
  if ( !v7 )
    return 0;
  if ( !*(_BYTE *)(a1 + 56) )
  {
    LOWORD(v44[0]) = 0;
    BYTE2(v44[0]) = 0;
    v14 = 0;
    v15 = *(_DWORD *)(a1 + 40);
    if ( (v15 & 0x10) == 0 )
      goto LABEL_49;
    if ( (v15 & 0x40) != 0 )
    {
      LOBYTE(v44[0]) = 45;
    }
    else if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      LOBYTE(v44[0]) = 43;
    }
    else
    {
      if ( (v15 & 2) == 0 )
        goto LABEL_49;
      LOBYTE(v44[0]) = 32;
    }
    v14 = 1;
LABEL_49:
    v16 = *(_BYTE *)(a1 + 57);
    if ( ((v16 - 88) & 0xDF) != 0 || (v17 = 1, (v15 & 0x20) == 0) )
      v17 = 0;
    if ( v17 || ((v16 - 65) & 0xDF) == 0 )
    {
      *((_BYTE *)v44 + v14) = 48;
      if ( v16 == 88 || v16 == 65 )
        v3 = 88;
      *((_BYTE *)v44 + v14 + 1) = v3;
      LODWORD(v14) = v14 + 2;
    }
    v18 = *(_DWORD *)(a1 + 44) - *(_DWORD *)(a1 + 72) - v14;
    if ( (v15 & 0xC) == 0 )
    {
      v19 = *(_QWORD *)(a1 + 8);
      v20 = 0;
      if ( v18 > 0 )
      {
        while ( (*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) != 0 && !*(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8LL)
             || (unsigned int)sub_1E5DD0CB64C(32, *(_QWORD *)(a1 + 1120), v19) != -1 )
        {
          v21 = *(_DWORD *)(a1 + 32);
          *(_DWORD *)(a1 + 32) = v21 + 1;
          if ( v21 != -2 && ++v20 < v18 )
            continue;
          goto LABEL_67;
        }
        *(_DWORD *)(a1 + 32) = -1;
      }
    }
LABEL_67:
    v22 = (_QWORD *)(a1 + 1120);
    v23 = (_DWORD *)(a1 + 32);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) == 0 || *(_QWORD *)(*v22 + 8LL) )
      sub_1E5DD0C52E8(a1 + 1120, (unsigned int)v44, v14, a1 + 32, *(_QWORD *)(a1 + 8));
    else
      *v23 += v14;
    v24 = *(_DWORD *)(a1 + 40);
    if ( (v24 & 8) != 0 && (v24 & 4) == 0 )
    {
      v25 = *(_QWORD *)(a1 + 8);
      v26 = 0;
      if ( v18 > 0 )
      {
        while ( (*(_DWORD *)(*v22 + 20LL) & 0x1000) != 0 && !*(_QWORD *)(*v22 + 8LL)
             || (unsigned int)sub_1E5DD0CB64C(48, *v22, v25) != -1 )
        {
          v27 = (*v23)++;
          if ( v27 != -2 && ++v26 < v18 )
            continue;
          goto LABEL_81;
        }
        *v23 = -1;
      }
    }
LABEL_81:
    if ( *(_BYTE *)(a1 + 76) && *(int *)(a1 + 72) > 0 )
    {
      v28 = *(_QWORD *)(a1 + 8);
      if ( !*(_BYTE *)(v28 + 40) )
        sub_1E5DD0C5130(*(_QWORD *)(a1 + 8));
      v29 = *(unsigned __int16 **)(a1 + 64);
      v30 = *(_DWORD *)(a1 + 72);
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 24) + 12LL) == 65001 )
      {
        v44[0] = 0;
        v31 = 0;
        if ( v30 )
        {
          v32 = (_DWORD *)(a1 + 32);
          v33 = a1 + 1120;
          while ( 1 )
          {
            v34 = *v29++;
            v35 = sub_1E5DD0E1C34(v45, v34, v44, *(_QWORD *)(a1 + 8));
            if ( v35 == -1 )
              break;
            if ( (*(_DWORD *)(*(_QWORD *)v33 + 20LL) & 0x1000) == 0 || *(_QWORD *)(*(_QWORD *)v33 + 8LL) )
              sub_1E5DD0C52E8(a1 + 1120, (unsigned int)v45, v35, a1 + 32, *(_QWORD *)(a1 + 8));
            else
              *v32 += v35;
            if ( ++v31 == *(_DWORD *)(a1 + 72) )
              goto LABEL_111;
          }
          *v32 = -1;
        }
      }
      else
      {
        v36 = 0;
        if ( v30 )
        {
          v37 = a1 + 1120;
          while ( 1 )
          {
            LODWORD(v44[0]) = 0;
            v38 = *v29++;
            if ( (unsigned int)sub_1E5DD0E1670((unsigned int)v44, (unsigned int)v45, 6, v38, *(_QWORD *)(a1 + 8))
              || !LODWORD(v44[0]) )
            {
              break;
            }
            if ( (*(_DWORD *)(*(_QWORD *)v37 + 20LL) & 0x1000) == 0 || *(_QWORD *)(*(_QWORD *)v37 + 8LL) )
              sub_1E5DD0C52E8(a1 + 1120, (unsigned int)v45, v44[0], a1 + 32, *(_QWORD *)(a1 + 8));
            else
              *(_DWORD *)(a1 + 32) += LODWORD(v44[0]);
            if ( ++v36 == *(_DWORD *)(a1 + 72) )
              goto LABEL_111;
          }
          *(_DWORD *)(a1 + 32) = -1;
        }
      }
    }
    else
    {
      v39 = (_DWORD *)(a1 + 32);
      v40 = *(_DWORD *)(a1 + 72);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) == 0 || *(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8LL) )
        sub_1E5DD0C52E8(a1 + 1120, *(_QWORD *)(a1 + 64), v40, (_DWORD)v39, *(_QWORD *)(a1 + 8));
      else
        *v39 += v40;
    }
LABEL_111:
    if ( *(int *)(a1 + 32) >= 0 && (*(_DWORD *)(a1 + 40) & 4) != 0 )
    {
      v41 = *(_QWORD *)(a1 + 8);
      v42 = 0;
      if ( v18 > 0 )
      {
        while ( (*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) != 0 && !*(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8LL)
             || (unsigned int)sub_1E5DD0CB64C(32, *(_QWORD *)(a1 + 1120), v41) != -1 )
        {
          v43 = *(_DWORD *)(a1 + 32);
          *(_DWORD *)(a1 + 32) = v43 + 1;
          if ( v43 != -2 && ++v42 < v18 )
            continue;
          return 1;
        }
        *(_DWORD *)(a1 + 32) = -1;
      }
    }
  }
  return 1;
}

