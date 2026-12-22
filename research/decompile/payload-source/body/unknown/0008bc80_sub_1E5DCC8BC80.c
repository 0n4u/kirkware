// RVA 0x8bc80  size 904 B  kind function
// class -
// symbol sub_1E5DCC8BC80  category unknown
// body is Hex-Rays output, unmodified: 0008bc80.c
// RVA 0x8BC80  EA 0x1E5DCC8BC80  size 904
// name sub_1E5DCC8BC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC8BC80(__int64 a1)
{
  int v2; // eax
  char v3; // cl
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // eax
  int v8; // edi
  int v9; // r8d
  __int64 v10; // rcx
  char *v11; // rdx
  char *v12; // rax
  char *v13; // r8
  char *v14; // rcx
  int v15; // r9d
  char *v16; // rdx
  char v17; // r8
  char result; // al
  unsigned int v19; // edx
  unsigned int v20; // edx

  if ( *(_DWORD *)(a1 + 124) == -1 )
    sub_1E5DCC88F10(a1, 2u);
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0 && (unsigned __int8)sub_1E5DCC8D4B0(a1, *(unsigned __int8 *)(a1 + 120)) )
    goto LABEL_9;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x8000) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 120);
    if ( v3 == 97 )
    {
      *(_DWORD *)(a1 + 116) = 7;
      sub_1E5DCC89C80((char **)a1);
      goto LABEL_18;
    }
    if ( v3 == 98 )
    {
      *(_DWORD *)(a1 + 116) = 8;
LABEL_9:
      sub_1E5DCC89C80((char **)a1);
      goto LABEL_18;
    }
  }
  LOBYTE(v4) = *(_BYTE *)(a1 + 120);
  if ( (_BYTE)v4 == 99 )
  {
    if ( (v2 & 0x40000) != 0 )
    {
      sub_1E5DCC89C80((char **)a1);
      v5 = *(unsigned __int8 *)(a1 + 120);
      if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL) + 24LL) + 2 * v5) & 0x103) == 0 )
        sub_1E5DCC88F10(v5, 2u);
      *(_DWORD *)(a1 + 116) = (char)v5 % 32;
      sub_1E5DCC89C80((char **)a1);
      goto LABEL_18;
    }
    goto LABEL_23;
  }
  if ( (_BYTE)v4 == 120 )
  {
    if ( (v2 & 0x1000) != 0 )
    {
      sub_1E5DCC89C80((char **)a1);
      v6 = 2;
LABEL_17:
      sub_1E5DCC8D1E0(a1, v6);
      goto LABEL_18;
    }
  }
  else if ( (_BYTE)v4 == 117 && (v2 & 0x800) != 0 )
  {
    sub_1E5DCC89C80((char **)a1);
    v6 = 4;
    goto LABEL_17;
  }
LABEL_23:
  if ( (v2 & 0x2000) == 0 )
  {
LABEL_46:
    v19 = *(_DWORD *)(a1 + 128);
    if ( (v19 & 0x400000) != 0 )
    {
      switch ( (char)v4 )
      {
        case 'D':
        case 'S':
        case 'W':
        case 'c':
        case 'd':
        case 's':
        case 'w':
          goto LABEL_53;
        default:
          goto LABEL_52;
      }
    }
    switch ( (char)v4 )
    {
      case '"':
      case '/':
        v20 = HIBYTE(v19);
        goto LABEL_51;
      case '$':
      case '*':
      case '.':
      case '[':
      case '\\':
      case '^':
      case '|':
        goto LABEL_52;
      case '(':
      case ')':
      case '+':
      case '?':
      case '{':
      case '}':
        v20 = v19 >> 23;
LABEL_51:
        if ( (v20 & 1) == 0 )
          goto LABEL_53;
LABEL_52:
        *(_DWORD *)(a1 + 116) = (char)v4;
        sub_1E5DCC89C80((char **)a1);
        result = 1;
        break;
      default:
LABEL_53:
        result = 0;
        break;
    }
    return result;
  }
  v8 = 3;
  *(_DWORD *)(a1 + 116) = 0;
  while ( 1 )
  {
    v4 = (unsigned int)*(char *)(a1 + 120);
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 120) - 48) > 7u )
      break;
    v9 = v4 - 48;
    if ( (_DWORD)v4 == 47 )
      break;
    v10 = *(unsigned int *)(a1 + 116);
    if ( (int)v10 > (0x7FFFFFFF - v9) / 8 )
      sub_1E5DCC88F10(v10, 2u);
    v11 = *(char **)(a1 + 16);
    *(_DWORD *)(a1 + 116) = v9 + 8 * v10;
    --v8;
    v12 = *(char **)a1;
    if ( *(char **)a1 == v11 )
      goto LABEL_41;
    if ( *v12 == 92 )
    {
      v13 = v12 + 1;
      v14 = *(char **)a1;
      if ( v12 + 1 == v11 )
        goto LABEL_39;
      v15 = *(_DWORD *)(a1 + 128);
      if ( (v15 & 8) != 0 )
      {
LABEL_35:
        if ( (v15 & 0x10) != 0 || (v17 = *v13, v16 = *(char **)a1, v17 != 123) && (v16 = v14, v17 != 125) )
        {
LABEL_39:
          v12 = v14;
          goto LABEL_40;
        }
      }
      else
      {
        v16 = *(char **)a1;
        if ( *v13 != 40 && *v13 != 41 )
        {
          v14 = *(char **)a1;
          goto LABEL_35;
        }
      }
      v12 = v16 + 1;
    }
LABEL_40:
    *(_QWORD *)a1 = v12 + 1;
LABEL_41:
    sub_1E5DCC88F20((char **)a1);
    if ( !v8 )
      goto LABEL_44;
  }
  if ( v8 == 3 )
    goto LABEL_46;
LABEL_44:
  if ( !*(_DWORD *)(a1 + 116) )
    sub_1E5DCC88F10(v4, 2u);
LABEL_18:
  v7 = *(_DWORD *)(a1 + 116);
  if ( v7 > 0xFF )
    sub_1E5DCC88F10(v4, 2u);
  *(_DWORD *)(a1 + 116) = (char)v7;
  return 1;
}

