// RVA 0x2ff5c0  size 1950 B  kind function
// class -
// symbol sub_1E5DCEFF5C0  category unclassified
// body is Hex-Rays output, unmodified: 002ff5c0.c
// RVA 0x2FF5C0  EA 0x1E5DCEFF5C0  size 1950
// name sub_1E5DCEFF5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEFF5C0(unsigned __int8 *a1, unsigned __int8 *a2)
{
  _BYTE *v2; // rsi
  unsigned __int8 *v4; // r9
  char v5; // r13
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // r12
  char v8; // r10
  int v9; // edi
  char v10; // cl
  int v11; // r10d
  unsigned __int8 v12; // al
  unsigned __int8 v13; // r14
  unsigned __int8 v14; // bl
  unsigned __int16 v15; // r11
  __int16 v16; // bp
  unsigned __int8 v17; // r15
  int v18; // esi
  int v19; // esi
  int v20; // edi
  unsigned __int8 v21; // r10
  char v22; // r13
  unsigned __int8 v23; // cl
  unsigned __int8 v24; // r10
  int v25; // eax
  __int64 v26; // rdx
  char v27; // dl
  char v28; // di
  _BYTE *v29; // rcx
  _BYTE *v30; // rdx
  _BYTE *v31; // rcx
  _BYTE *v32; // rdx
  unsigned __int8 v33; // dl
  unsigned __int8 *v34; // r9
  unsigned __int8 v35; // cl
  unsigned __int8 v36; // al
  unsigned __int8 v37; // dl
  unsigned __int8 *v38; // rdx
  __int16 v39; // ax
  __int64 v40; // rax
  int v41; // eax
  __int16 v42; // ax
  unsigned __int8 v43; // al
  int v44; // eax
  unsigned __int8 v45; // al
  unsigned __int8 v46; // r9
  char v48; // [rsp+50h] [rbp+8h]
  unsigned __int8 v49; // [rsp+58h] [rbp+10h]
  unsigned __int8 v50; // [rsp+60h] [rbp+18h]
  char v51; // [rsp+68h] [rbp+20h]

  v48 = (char)a1;
  v2 = &unk_1E5DD2FA2E0;
  v4 = a1;
  v5 = 0;
  v6 = 0;
  v51 = 0;
  v7 = 0;
  memset(a2, 0, 0x25u);
  v8 = 16;
  while ( 2 )
  {
    v9 = *v4++;
    switch ( v9 )
    {
      case 38:
      case 46:
      case 54:
      case 62:
      case 100:
      case 101:
        a2[3] = v9;
        v6 |= 0x40u;
        goto LABEL_9;
      case 102:
        a2[4] = v9;
        v6 |= 8u;
        goto LABEL_9;
      case 103:
        a2[5] = v9;
        v6 |= 0x10u;
        goto LABEL_9;
      case 240:
        a2[2] = v9;
        v6 |= 0x20u;
        goto LABEL_9;
      case 242:
        a2[1] = v9;
        v6 |= 2u;
        goto LABEL_9;
      case 243:
        a2[1] = v9;
        v6 |= 4u;
LABEL_9:
        if ( !--v8 )
          goto LABEL_10;
        continue;
      default:
LABEL_10:
        v10 = 1;
        v11 = v6 << 23;
        if ( v6 )
          v10 = v6;
        *(_DWORD *)(a2 + 33) = v11;
        if ( (v9 & 0xF0) != 0x40 )
          goto LABEL_17;
        v11 |= 0x40000000u;
        *(_DWORD *)(a2 + 33) = v11;
        a2[7] = (v9 & 8) != 0;
        if ( (v9 & 8) != 0 )
        {
          v5 = (*v4 & 0xF8) == 0xB8;
          v51 = v5;
        }
        a2[8] = (v9 & 4) != 0;
        a2[10] = v9 & 1;
        a2[9] = (v9 & 2) != 0;
        v12 = *v4++;
        LOBYTE(v9) = v12;
        if ( (v12 & 0xF0) == 0x40 )
        {
          v13 = v12;
          v14 = v10;
        }
        else
        {
LABEL_17:
          a2[11] = v9;
          v14 = v10;
          if ( (_BYTE)v9 == 15 )
          {
            v2 = &unk_1E5DD2FA32A;
            LOBYTE(v9) = *v4;
            a2[12] = *v4++;
          }
          else if ( (unsigned __int8)v9 >= 0xA0u && (unsigned __int8)v9 <= 0xA3u )
          {
            v51 = ++v5;
            if ( (v10 & 0x10) != 0 )
              v14 = v10 | 8;
            else
              v14 = v10 & 0xF7;
          }
          v13 = v9;
          LOBYTE(v15) = v2[(unsigned __int8)v2[(unsigned __int64)(unsigned __int8)v9 >> 2] + (v9 & 3)];
          if ( (_BYTE)v15 != 0xFF )
            goto LABEL_27;
        }
        v11 |= 0x3000u;
        *(_DWORD *)(a2 + 33) = v11;
        LOBYTE(v15) = 0;
        if ( (v9 & 0xFD) == 0x24 )
        {
          LOBYTE(v15) = 1;
          v50 = v9;
          LOBYTE(v16) = 0;
          goto LABEL_29;
        }
LABEL_27:
        LOBYTE(v16) = 0;
        v50 = v9;
        if ( (v15 & 0x80u) != 0 )
        {
          v15 = *(_WORD *)&v2[v15 & 0x7F];
          v16 = HIBYTE(v15);
        }
LABEL_29:
        v17 = a2[12];
        v18 = v11;
        if ( v17
          && (v14
            & *((_BYTE *)&unk_1E5DD2FA2E0
              + (v9 & 3)
              + (unsigned __int64)*((unsigned __int8 *)&unk_1E5DD2FA2E0
                                  + ((unsigned __int64)(unsigned __int8)v9 >> 2)
                                  + 316)
              + 316)) != 0 )
        {
          v18 = v11 | 0x3000;
          *(_DWORD *)(a2 + 33) = v11 | 0x3000;
        }
        if ( (v15 & 1) == 0 )
        {
          if ( (v14 & 0x20) != 0 )
            *(_DWORD *)(a2 + 33) = v18 | 0x9000;
          goto LABEL_121;
        }
        v19 = v18 | 1;
        *(_DWORD *)(a2 + 33) = v19;
        v20 = v19;
        v21 = *v4;
        a2[13] = *v4;
        v22 = v21 >> 6;
        v23 = v21 & 7;
        v24 = (v21 >> 3) & 7;
        a2[14] = v22;
        v49 = v23;
        a2[16] = v23;
        a2[15] = v24;
        if ( (_BYTE)v16 && (((unsigned __int8)v16 << v24) & 0x80u) != 0 )
        {
          v20 = v19 | 0x3000;
          *(_DWORD *)(a2 + 33) = v19 | 0x3000;
        }
        v25 = v20;
        if ( !v17 && v13 >= 0xD9u && v13 <= 0xDFu )
        {
          v26 = (unsigned __int8)(v13 + 39);
          if ( v22 == 3 )
          {
            v27 = *((_BYTE *)&unk_1E5DD2FA2E0 + 8 * v26 + v24 + 260);
          }
          else
          {
            v23 = v24;
            v27 = *((_BYTE *)&unk_1E5DD2FA2E0 + v26 + 253);
          }
          v25 = v20;
          if ( ((v27 << v23) & 0x80u) != 0 )
          {
            v25 = v20 | 0x3000;
            *(_DWORD *)(a2 + 33) = v20 | 0x3000;
          }
        }
        if ( (v14 & 0x20) == 0 )
          goto LABEL_55;
        if ( v22 == 3 )
        {
          *(_DWORD *)(a2 + 33) = v25 | 0x9000;
          goto LABEL_55;
        }
        v28 = v13;
        if ( v17 )
        {
          v29 = &unk_1E5DD2FA4A6;
          v30 = &unk_1E5DD2FA4B8;
        }
        else
        {
          v29 = &unk_1E5DD2FA48E;
          v28 = v13 & 0xFE;
          v30 = &unk_1E5DD2FA4A6;
        }
        break;
    }
    break;
  }
  while ( *v29 != v28 )
  {
    v29 += 2;
    if ( v29 == v30 )
      goto LABEL_54;
  }
  if ( (((unsigned __int8)v29[1] << v24) & 0x80u) == 0 )
    goto LABEL_55;
LABEL_54:
  *(_DWORD *)(a2 + 33) |= 0x9000u;
LABEL_55:
  if ( !v17 )
  {
    if ( v50 != 140 )
    {
      if ( v50 != 142 )
      {
LABEL_67:
        if ( v22 == 3 )
        {
          v31 = &unk_1E5DD2FA4C7;
          v32 = &unk_1E5DD2FA4F1;
          if ( !v17 )
          {
            v32 = &unk_1E5DD2FA4C7;
            v31 = &unk_1E5DD2FA4B8;
          }
          if ( v31 != v32 )
          {
            while ( *v31 != v13 )
            {
              v31 += 3;
              if ( v31 == v32 )
                goto LABEL_90;
            }
            if ( (v14 & v31[1]) != 0 && (((unsigned __int8)v31[2] << v24) & 0x80u) == 0 )
              goto LABEL_89;
          }
          goto LABEL_90;
        }
        if ( !v17 )
          goto LABEL_90;
        if ( v50 == 80 )
        {
LABEL_83:
          if ( (v14 & 9) == 0 )
            goto LABEL_90;
          goto LABEL_89;
        }
        if ( v50 != 197 )
        {
          if ( v50 == 214 )
          {
            if ( (v14 & 6) == 0 )
              goto LABEL_90;
            goto LABEL_89;
          }
          if ( v50 != 215 && v50 != 247 )
            goto LABEL_90;
          goto LABEL_83;
        }
LABEL_89:
        *(_DWORD *)(a2 + 33) |= 0x11000u;
        goto LABEL_90;
      }
      if ( v24 == 1 )
        goto LABEL_89;
    }
    if ( v24 <= 5u )
      goto LABEL_90;
    goto LABEL_89;
  }
  switch ( v50 )
  {
    case ' ':
      goto LABEL_62;
    case '!':
      goto LABEL_60;
    case '"':
LABEL_62:
      v22 = 3;
      if ( v24 <= 4u && v24 != 1 )
        goto LABEL_90;
      goto LABEL_89;
  }
  if ( v50 != 35 )
    goto LABEL_67;
LABEL_60:
  v22 = 3;
  if ( (unsigned __int8)(v24 - 4) <= 1u )
    goto LABEL_89;
LABEL_90:
  v33 = v4[1];
  v34 = v4 + 2;
  if ( v24 <= 1u )
  {
    if ( v13 == 0xF6 )
    {
      LOBYTE(v15) = v15 | 2;
    }
    else if ( v13 == 0xF7 )
    {
      LOBYTE(v15) = v15 | 0x10;
    }
  }
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      v35 = v49;
      v7 = 1;
    }
    else
    {
      v35 = v49;
      if ( v22 == 2 )
      {
        v7 = 2;
        if ( (v14 & 0x10) == 0 )
          v7 = 4;
      }
    }
  }
  else
  {
    v35 = v49;
    if ( (v14 & 0x10) != 0 )
    {
      v7 = 2;
      if ( v49 != 6 )
        v7 = 0;
    }
    else
    {
      v7 = 0;
      if ( v49 == 5 )
        v7 = 4;
    }
  }
  if ( v22 != 3 && v35 == 4 )
  {
    *(_DWORD *)(a2 + 33) |= 2u;
    ++v34;
    a2[18] = v33 >> 6;
    v36 = (v33 >> 3) & 7;
    a2[17] = v33;
    v37 = v33 & 7;
    a2[19] = v36;
    a2[20] = v37;
    if ( v37 == 5 && (v22 & 1) == 0 )
      v7 = 4;
  }
  v38 = v34 - 1;
  switch ( v7 )
  {
    case 1u:
      *(_DWORD *)(a2 + 33) |= 0x40u;
      a2[29] = *v38;
      break;
    case 2u:
      *(_DWORD *)(a2 + 33) |= 0x80u;
      v5 = v51;
      *(_WORD *)(a2 + 29) = *(_WORD *)v38;
      v4 = &v38[v7];
      goto LABEL_121;
    case 4u:
      *(_DWORD *)(a2 + 33) |= 0x100u;
      v5 = v51;
      *(_DWORD *)(a2 + 29) = *(_DWORD *)v38;
      v4 = &v38[v7];
      goto LABEL_121;
  }
  v5 = v51;
  v4 = &v38[v7];
LABEL_121:
  if ( (v15 & 0x10) == 0 )
  {
LABEL_129:
    if ( (v15 & 4) == 0 )
      goto LABEL_131;
    goto LABEL_130;
  }
  if ( (v15 & 0x40) != 0 )
  {
    if ( (v14 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 33) |= 0x208u;
      v39 = *(_WORD *)v4;
      LOBYTE(v4) = (_BYTE)v4 + 2;
      *(_WORD *)(a2 + 21) = v39;
      goto LABEL_137;
    }
    goto LABEL_134;
  }
  if ( v5 )
  {
    *(_DWORD *)(a2 + 33) |= 0x20u;
    v40 = *(_QWORD *)v4;
    v4 += 8;
    *(_QWORD *)(a2 + 21) = v40;
    goto LABEL_129;
  }
  if ( (v14 & 8) == 0 )
  {
    *(_DWORD *)(a2 + 33) |= 0x10u;
    v41 = *(_DWORD *)v4;
    v4 += 4;
    *(_DWORD *)(a2 + 21) = v41;
    goto LABEL_129;
  }
LABEL_130:
  *(_DWORD *)(a2 + 33) |= 8u;
  v42 = *(_WORD *)v4;
  v4 += 2;
  *(_WORD *)(a2 + 21) = v42;
LABEL_131:
  if ( (v15 & 2) != 0 )
  {
    *(_DWORD *)(a2 + 33) |= 4u;
    v43 = *v4++;
    a2[21] = v43;
  }
  if ( (v15 & 0x40) != 0 )
  {
LABEL_134:
    *(_DWORD *)(a2 + 33) |= 0x210u;
    v44 = *(_DWORD *)v4;
    LOBYTE(v4) = (_BYTE)v4 + 4;
    *(_DWORD *)(a2 + 21) = v44;
    goto LABEL_137;
  }
  if ( (v15 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 33) |= 0x204u;
    v45 = *v4;
    LOBYTE(v4) = (_BYTE)v4 + 1;
    a2[21] = v45;
  }
LABEL_137:
  v46 = (_BYTE)v4 - v48;
  *a2 = v46;
  if ( v46 <= 0xFu )
    return v46;
  *(_DWORD *)(a2 + 33) |= 0x5000u;
  *a2 = 15;
  return 15;
}

