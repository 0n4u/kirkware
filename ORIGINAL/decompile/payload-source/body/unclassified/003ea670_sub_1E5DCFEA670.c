// RVA 0x3ea670  size 2476 B  kind function
// class -
// symbol sub_1E5DCFEA670  category unclassified
// body is Hex-Rays output, unmodified: 003ea670.c
// RVA 0x3EA670  EA 0x1E5DCFEA670  size 2476
// name sub_1E5DCFEA670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEA670(char *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  int *v6; // rsi
  int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // r11
  char v10; // dl
  int *v11; // rdi
  int v12; // r9d
  char *v13; // r10
  int v14; // r13d
  int v15; // r8d
  char *v16; // r12
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rax
  char *v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v25; // esi
  int v26; // edi
  int v27; // r11d
  char *v28; // rdx
  int v29; // ecx
  char v30; // al
  int v31; // r14d
  int v32; // ebx
  int v33; // edx
  char *v34; // r8
  char v35; // cl
  int v36; // ecx
  char v37; // al
  char v38; // r9
  int v39; // r8d
  int v40; // r8d
  int v41; // ecx
  char v42; // al
  unsigned int v43; // r8d
  int v44; // ebx
  int v45; // r9d
  int v46; // r11d
  int v47; // r9d
  int v48; // eax
  int v49; // eax
  __int64 v50; // rax
  int v51; // r10d
  _QWORD *v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rax
  int v55; // [rsp+0h] [rbp-98h]
  int v56; // [rsp+4h] [rbp-94h]
  int v57; // [rsp+8h] [rbp-90h]
  __int64 v58; // [rsp+10h] [rbp-88h]
  __int128 v62; // [rsp+38h] [rbp-60h]

  v6 = a5;
  v7 = 0;
  v8 = a3;
  v9 = a2;
  v10 = *a1;
  v11 = a4;
  v12 = -1;
  v56 = 0;
  v55 = -1;
  v13 = a1;
  v57 = 0;
  v14 = 0;
  v15 = 0;
  v16 = a1;
  v62 = 0;
  if ( !v10 )
  {
LABEL_12:
    v21 = (char *)(v13 - v16);
    if ( v21 )
    {
      v22 = v14++;
      v23 = 32 * v22;
      if ( v14 > 128 )
        return 11;
      *(_QWORD *)(v23 + v9 + 8) = 0x100000;
      *(_QWORD *)(v23 + v9 + 16) = v16;
      *(_QWORD *)(v23 + v9 + 24) = v21;
    }
    v51 = v12 + 1;
    if ( v12 + 1 <= 0 )
    {
LABEL_163:
      *v6 = v51;
      *v11 = v14;
      return 0;
    }
    else
    {
      v52 = (_QWORD *)(v8 + 8);
      v53 = a6 - 8;
      while ( ((unsigned __int8)(1 << (v7 & 7)) & *((_BYTE *)&v62 + v7 / 8)) != 0 )
      {
        switch ( *((_DWORD *)v52 - 2) )
        {
          case 0:
          case 1:
          case 2:
          case 5:
          case 8:
          case 9:
            v54 = *(_QWORD *)(v53 + 8);
            v53 += 8;
            goto LABEL_161;
          case 3:
          case 4:
          case 0xB:
          case 0xC:
            v54 = *(int *)(v53 + 8);
            v53 += 8;
            goto LABEL_161;
          case 6:
          case 7:
            v54 = *(unsigned int *)(v53 + 8);
            v53 += 8;
LABEL_161:
            *v52 = v54;
            break;
          default:
            break;
        }
        ++v7;
        v52 += 2;
        if ( v7 >= v51 )
          goto LABEL_163;
      }
      return 8;
    }
  }
  v17 = 0;
  v58 = 0;
  while ( 1 )
  {
    ++v13;
    if ( v10 == 37 )
      break;
LABEL_9:
    v10 = *v13;
LABEL_10:
    if ( !v10 )
    {
      v8 = a3;
      v11 = a4;
      v6 = a5;
      goto LABEL_12;
    }
  }
  v18 = v13 - v16 - 1;
  if ( *v13 == 37 )
  {
    if ( v13 - v16 != 1 )
    {
      v19 = v17;
      ++v14;
      ++v17;
      v20 = 32 * v19;
      v58 = v17;
      if ( v17 > 128 )
        return 11;
      *(_QWORD *)(v20 + v9 + 8) = 0x100000;
      *(_QWORD *)(v20 + v9 + 16) = v16;
      *(_QWORD *)(v20 + v9 + 24) = v18;
    }
    v16 = v13++;
    goto LABEL_9;
  }
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( v15 != 1 )
  {
    v28 = v13;
    if ( (unsigned __int8)(*v13 - 48) <= 9u )
    {
      v29 = 0;
      do
      {
        if ( v29 < 128 )
          v29 = *v28 + 2 * (5 * v29 - 24);
        v30 = *++v28;
      }
      while ( v30 >= 48 && v30 <= 57 );
      if ( v29 )
      {
        if ( v29 <= 128 && v30 == 36 )
        {
          v31 = v29 - 1;
          v13 = v28 + 1;
          if ( v29 - 1 >= 0 )
          {
            v57 = 2;
            v32 = 2;
            goto LABEL_30;
          }
        }
      }
    }
    if ( v15 == 2 )
      return 1;
    v57 = 1;
  }
  v31 = -1;
  v32 = 1;
LABEL_30:
  while ( 2 )
  {
    v33 = *v13;
    v34 = v13++;
    switch ( v33 )
    {
      case ' ':
        v25 |= 1u;
        continue;
      case '#':
        v25 |= 8u;
        continue;
      case '*':
        v25 |= 0x4000u;
        if ( v32 == 2 )
        {
          if ( (unsigned __int8)(*v13 - 48) > 9u )
            return 2;
          v41 = 0;
          do
          {
            if ( v41 < 128 )
              v41 = *v13 + 2 * (5 * v41 - 24);
            v42 = *++v13;
          }
          while ( v42 >= 48 && v42 <= 57 );
          if ( !v41 )
            return 2;
          if ( v41 > 128 )
            return 2;
          if ( v42 != 36 )
            return 2;
          ++v13;
          v27 = v41 - 1;
          if ( v41 - 1 < 0 )
            return 2;
        }
        else
        {
          v27 = -1;
        }
        continue;
      case '+':
        v25 |= 2u;
        continue;
      case '-':
        v25 = v25 & 0xFFFFFEFB | 4;
        continue;
      case '.':
        v35 = *v13;
        if ( *v13 == 42 )
        {
          v25 |= 0x10000u;
          ++v13;
          if ( v32 == 2 )
          {
            if ( (unsigned __int8)(*v13 - 48) > 9u )
              return 3;
            v36 = 0;
            do
            {
              if ( v36 < 128 )
                v36 = *v13 + 2 * (5 * v36 - 24);
              v37 = *++v13;
            }
            while ( v37 >= 48 && v37 <= 57 );
            if ( !v36 )
              return 3;
            if ( v36 > 128 )
              return 3;
            if ( v37 != 36 )
              return 3;
            ++v13;
            v26 = v36 - 1;
            if ( v36 - 1 < 0 )
              return 3;
          }
          else
          {
            v26 = -1;
          }
LABEL_57:
          if ( (v25 & 0x18000) == 0x18000 )
            return 6;
          continue;
        }
        v38 = 0;
        v25 |= 0x8000u;
        v26 = 0;
        if ( v35 == 45 )
        {
          v35 = *++v13;
          v38 = 1;
        }
        if ( v35 < 48 )
        {
LABEL_55:
          if ( v38 )
            v26 = -v26;
          goto LABEL_57;
        }
        while ( 1 )
        {
          if ( (unsigned __int8)v35 > 0x39u )
            goto LABEL_55;
          v39 = (unsigned __int8)v35;
          if ( v26 > (-2147483601 - (unsigned __int8)v35) / 10 )
            return 5;
          v35 = *++v13;
          v26 = v39 + 2 * (5 * v26 - 24);
          if ( v35 < 48 )
            goto LABEL_55;
        }
      case '0':
        if ( (v25 & 4) == 0 )
          v25 |= 0x100u;
        goto LABEL_72;
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
LABEL_72:
        v25 |= 0x2000u;
        v27 = 0;
        v13 = v34;
        while ( 1 )
        {
          v40 = (char)v33;
          if ( v27 > (-2147483601 - (char)v33) / 10 )
            return 7;
          LOBYTE(v33) = *++v13;
          v27 = v40 + 2 * (5 * v27 - 24);
          if ( (char)v33 < 48 || (char)v33 > 57 )
            goto LABEL_30;
        }
      case 'I':
        if ( *v13 == 51 )
        {
          if ( v13[1] == 50 )
          {
            v25 |= 0x20u;
            v13 += 2;
            continue;
          }
        }
        else if ( *v13 == 54 && v13[1] == 52 )
        {
          v25 |= 0x40u;
          v13 += 2;
          continue;
        }
LABEL_67:
        v25 |= 0x40u;
        continue;
      case 'L':
        v25 |= 0x80u;
        continue;
      case 'O':
      case 'q':
      case 'z':
        goto LABEL_67;
      case 'h':
        v25 |= 0x10u;
        continue;
      case 'l':
        if ( (v25 & 0x20) != 0 )
          goto LABEL_67;
        v25 |= 0x20u;
        continue;
      default:
        v10 = *v34;
        v13 = v34;
        switch ( *v34 )
        {
          case 'E':
            v25 |= 0x41000u;
            goto LABEL_119;
          case 'G':
            v25 |= 0x81000u;
            goto LABEL_119;
          case 'S':
            v25 |= 8u;
            goto LABEL_92;
          case 'X':
            if ( (v25 & 0x40) != 0 )
              v43 = 8;
            else
              v43 = ((unsigned __int8)v25 | 0xC0u) >> 5;
            v25 |= 0x1A00u;
            break;
          case 'c':
            v43 = 3;
            v25 |= 0x20000u;
            break;
          case 'd':
          case 'i':
            if ( (v25 & 0x40) != 0 )
              v43 = 5;
            else
              v43 = ((v25 & 0x20) != 0) + 3;
            break;
          case 'e':
            v25 |= 0x40000u;
            goto LABEL_119;
          case 'f':
            goto LABEL_119;
          case 'g':
            v25 |= 0x80000u;
LABEL_119:
            v43 = 9;
            break;
          case 'n':
            v43 = 2;
            break;
          case 'o':
            if ( (v25 & 0x40) != 0 )
              v43 = 8;
            else
              v43 = ((unsigned __int8)v25 | 0xC0u) >> 5;
            v25 |= 0x600u;
            break;
          case 'p':
            v43 = 1;
            break;
          case 's':
LABEL_92:
            v43 = 0;
            break;
          case 'u':
            if ( (v25 & 0x40) != 0 )
              v43 = 8;
            else
              v43 = ((unsigned __int8)v25 | 0xC0u) >> 5;
            v25 |= 0x200u;
            break;
          case 'x':
            if ( (v25 & 0x40) != 0 )
              v43 = 8;
            else
              v43 = ((unsigned __int8)v25 | 0xC0u) >> 5;
            v25 |= 0xA00u;
            break;
          default:
            v15 = v57;
            v17 = v58;
            v12 = v55;
            v9 = a2;
            goto LABEL_10;
        }
        v44 = v27;
        if ( (v25 & 0x4000) != 0 )
        {
          if ( v27 >= 0 )
          {
            if ( ((unsigned __int8)(1 << (v27 & 7)) & *((_BYTE *)&v62 + (v27 >> 3))) != 0 )
              return 9;
          }
          else
          {
            v44 = v56++;
          }
          if ( v44 >= 128 )
            return 4;
          v45 = v55;
          if ( v44 >= v55 )
            v45 = v44;
          v55 = v45;
          *(_DWORD *)(a3 + 16LL * v44) = 11;
          *((_BYTE *)&v62 + v44 / 8) |= 1 << (v44 & 7);
        }
        else
        {
          v45 = v55;
        }
        v46 = v26;
        if ( (v25 & 0x10000) != 0 )
        {
          if ( v26 >= 0 )
          {
            if ( ((unsigned __int8)(1 << (v26 & 7)) & *((_BYTE *)&v62 + (v26 >> 3))) != 0 )
              return 10;
          }
          else
          {
            v46 = v56++;
          }
          if ( v46 >= 128 )
            return 4;
          if ( v46 >= v45 )
            v45 = v46;
          v55 = v45;
          *(_DWORD *)(a3 + 16LL * v46) = 12;
          *((_BYTE *)&v62 + v46 / 8) |= 1 << (v46 & 7);
        }
        v47 = v31;
        if ( v31 < 0 )
          v47 = v56;
        v48 = v56 + 1;
        if ( v31 >= 0 )
          v48 = v56;
        v56 = v48;
        if ( v47 >= 128 )
          return 4;
        v49 = v55;
        if ( v47 >= v55 )
          v49 = v47;
        v55 = v49;
        *(_DWORD *)(a3 + 16LL * v47) = v43;
        ++v14;
        *((_BYTE *)&v62 + v47 / 8) |= 1 << (v47 & 7);
        ++v13;
        v17 = v58 + 1;
        v50 = a2 + 32 * v58;
        v58 = v17;
        if ( v17 > 128 )
          return 11;
        v15 = v57;
        *(_DWORD *)(v50 + 12) = v47;
        v12 = v55;
        *(_DWORD *)(v50 + 4) = v46;
        v9 = a2;
        *(_QWORD *)(v50 + 16) = v16;
        v16 = v13;
        *(_DWORD *)(v50 + 8) = v25;
        *(_DWORD *)v50 = v44;
        *(_QWORD *)(v50 + 24) = v18;
        goto LABEL_9;
    }
  }
}

