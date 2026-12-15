// RVA 0x89ce0  size 1386 B  kind function
// class -
// symbol sub_1E5DCC89CE0  category unknown
// body is Hex-Rays output, unmodified: 00089ce0.c
// RVA 0x89CE0  EA 0x1E5DCC89CE0  size 1386
// name sub_1E5DCC89CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC89CE0(__int64 a1)
{
  char result; // al
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebp
  int v6; // edi
  _QWORD *v7; // rax
  int v8; // ecx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // di
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  unsigned __int8 v24; // si

  result = 0;
  v3 = *(unsigned int *)(a1 + 124);
  if ( (_DWORD)v3 != -1 )
  {
    while ( 1 )
    {
      if ( (_DWORD)v3 == 124 )
        return result;
      if ( (_DWORD)v3 == 41 )
        break;
      switch ( (_DWORD)v3 )
      {
        case '.':
          v7 = (_QWORD *)sub_1E5DD09BEE4(32);
          *v7 = &std::_Node_base::vtable;
          v7[1] = 5;
          v7[2] = 0;
          v7[3] = 0;
          sub_1E5DCC8A290(a1 + 64, v7);
          goto LABEL_9;
        case '\\':
          sub_1E5DCC89C80((char **)a1);
          v8 = *(_DWORD *)(a1 + 128);
          if ( (v8 & 0x80) != 0 && *(_BYTE *)(a1 + 120) == 98 )
          {
            v9 = (_QWORD *)sub_1E5DD09BEE4(32);
            *v9 = &std::_Node_base::vtable;
            v9[1] = 4;
            v9[2] = 0;
            v9[3] = 0;
            sub_1E5DCC8A290(a1 + 64, v9);
            sub_1E5DCC89C80((char **)a1);
            goto LABEL_77;
          }
          if ( (*(_DWORD *)(a1 + 128) & 0x80) != 0 && *(_BYTE *)(a1 + 120) == 66 )
          {
            v10 = (_QWORD *)sub_1E5DD09BEE4(32);
            *v10 = &std::_Node_base::vtable;
            v10[1] = 4;
            v10[2] = 0;
            v10[3] = 0;
            sub_1E5DCC8A290(a1 + 64, v10);
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
            sub_1E5DCC89C80((char **)a1);
            goto LABEL_77;
          }
          if ( (v8 & 0x100) == 0 )
            goto LABEL_93;
          v11 = 0x7FFFFFFF;
          if ( (v8 & 0x200) != 0 )
            v11 = 1;
          if ( (unsigned __int8)sub_1E5DCC8B900(a1, 3, v11) )
          {
            v13 = *(int *)(a1 + 116);
            if ( (_DWORD)v13 )
            {
              v14 = *(int *)(a1 + 116);
              if ( *(unsigned int *)(a1 + 24) < v13
                || *(_QWORD *)(a1 + 56) <= v13
                || (v14 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 4 * (v13 >> 5)),
                    !_bittest((const int *)&v14, *(_DWORD *)(a1 + 116) & 0x1F)) )
              {
                sub_1E5DCC88F10(v14, 3u);
              }
              v15 = sub_1E5DD09BEE4(40);
              *(_QWORD *)(v15 + 8) = 15;
              *(_QWORD *)(v15 + 16) = 0;
              *(_QWORD *)(v15 + 24) = 0;
              *(_QWORD *)v15 = &std::_Node_back::vtable;
              *(_DWORD *)(v15 + 32) = v13;
              sub_1E5DCC8A290(a1 + 64, v15);
            }
            else
            {
              if ( (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
                sub_1E5DCC88F10(v12, 2u);
              sub_1E5DCC8AE60(a1 + 64, 0);
            }
          }
          else
          {
LABEL_93:
            if ( (unsigned __int8)sub_1E5DCC8BC80(a1) )
            {
              sub_1E5DCC8AE60(a1 + 64, *(unsigned __int8 *)(a1 + 116));
            }
            else if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0 || !(unsigned __int8)sub_1E5DCC8BA10(a1, 1) )
            {
              sub_1E5DCC88F10(v16, 2u);
            }
          }
          break;
        case '[':
          sub_1E5DCC89C80((char **)a1);
          sub_1E5DCC8C140(a1 + 64);
          v17 = *(_DWORD *)(a1 + 124);
          if ( v17 == 94 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
            sub_1E5DCC89C80((char **)a1);
            v17 = *(_DWORD *)(a1 + 124);
          }
          if ( (*(_DWORD *)(a1 + 128) & 0x20000000) != 0 && v17 == 93 )
          {
            sub_1E5DCC8C1A0(a1 + 64, 93);
            sub_1E5DCC89C80((char **)a1);
          }
          sub_1E5DCC8BAE0(a1);
          if ( *(_DWORD *)(a1 + 124) != 93 )
            sub_1E5DCC88F10(v18, 4u);
          goto LABEL_9;
        case '(':
          sub_1E5DCC89C80((char **)a1);
          v20 = sub_1E5DCC8ACF0(a1);
          if ( *(_DWORD *)(a1 + 124) != 41 )
            sub_1E5DCC88F10(v19, 5u);
          sub_1E5DCC89C80((char **)a1);
          if ( !v20 )
            goto LABEL_77;
          break;
        case '^':
          v21 = (_QWORD *)sub_1E5DD09BEE4(32);
          *v21 = &std::_Node_base::vtable;
          v21[1] = 2;
          v21[2] = 0;
          v21[3] = 0;
          sub_1E5DCC8A290(a1 + 64, v21);
          sub_1E5DCC89C80((char **)a1);
          goto LABEL_77;
        case '$':
          v22 = (_QWORD *)sub_1E5DD09BEE4(32);
          *v22 = &std::_Node_base::vtable;
          v22[1] = 3;
          v22[2] = 0;
          v22[3] = 0;
          sub_1E5DCC8A290(a1 + 64, v22);
          sub_1E5DCC89C80((char **)a1);
          goto LABEL_77;
        default:
          if ( (unsigned int)(v3 - 42) <= 1 || (_DWORD)v3 == 63 || (_DWORD)v3 == 123 )
            sub_1E5DCC88F10(v3, 0xAu);
          if ( (_DWORD)v3 == 125 )
          {
            if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
              sub_1E5DCC88F10(v3, 6u);
LABEL_8:
            sub_1E5DCC8AE60(a1 + 64, *(unsigned __int8 *)(a1 + 120));
LABEL_9:
            sub_1E5DCC89C80((char **)a1);
            break;
          }
LABEL_6:
          if ( (_DWORD)v3 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
            sub_1E5DCC88F10(v3, 4u);
          goto LABEL_8;
      }
      v4 = *(_DWORD *)(a1 + 124);
      v5 = 0;
      v6 = -1;
      switch ( v4 )
      {
        case '*':
          goto LABEL_72;
        case '+':
          v5 = 1;
          goto LABEL_72;
        case '?':
          v6 = 1;
LABEL_72:
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
          sub_1E5DCC89C80((char **)a1);
          if ( (*(_DWORD *)(a1 + 128) & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
          {
            v24 = 0;
            sub_1E5DCC89C80((char **)a1);
          }
          else
          {
            v24 = 1;
          }
          sub_1E5DCC8C220(a1 + 64, (unsigned int)v5, (unsigned int)v6, v24);
          break;
        case '{':
          sub_1E5DCC89C80((char **)a1);
          if ( !(unsigned __int8)sub_1E5DCC8B900(a1, 7, 0x7FFFFFFF) )
            sub_1E5DCC88F10(v23, 7u);
          v5 = *(_DWORD *)(a1 + 116);
          if ( *(_DWORD *)(a1 + 124) == 44 )
          {
            sub_1E5DCC89C80((char **)a1);
            if ( *(_DWORD *)(a1 + 124) != 125 )
            {
              if ( !(unsigned __int8)sub_1E5DCC8B900(a1, 7, 0x7FFFFFFF) )
                sub_1E5DCC88F10(v23, 7u);
              v6 = *(_DWORD *)(a1 + 116);
              goto LABEL_69;
            }
          }
          else
          {
            v6 = *(_DWORD *)(a1 + 116);
LABEL_69:
            if ( *(_DWORD *)(a1 + 124) != 125 )
              goto LABEL_90;
          }
          if ( v6 != -1 && v6 < v5 )
LABEL_90:
            sub_1E5DCC88F10(v23, 7u);
          goto LABEL_72;
      }
LABEL_77:
      v3 = *(unsigned int *)(a1 + 124);
      result = 1;
      if ( (_DWORD)v3 == -1 )
        return result;
    }
    if ( *(_DWORD *)(a1 + 28) )
      return result;
    if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
      sub_1E5DCC88F10(v3, 5u);
    goto LABEL_6;
  }
  return result;
}

