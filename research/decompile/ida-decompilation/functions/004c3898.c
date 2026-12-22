// RVA 0x4C3898  EA 0x1E5DD0C3898  size 871
// name sub_1E5DD0C3898
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C3898(__int64 a1)
{
  __int64 v1; // rax
  int v4; // eax
  unsigned __int8 v5; // cl
  int v6; // eax
  char v7; // al
  _DWORD *v8; // rdx
  int *v9; // rcx
  int v10; // eax
  int *v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rcx
  _BYTE *v16; // rax
  __int64 v17; // rcx
  char *v18; // rax
  char v19; // dl
  char v20; // al
  __int64 v21; // rax
  __int64 v22; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(a1 + 1120) )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
LABEL_68:
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v1);
    return 0xFFFFFFFFLL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
    return 0xFFFFFFFFLL;
  }
  v4 = *(_DWORD *)(a1 + 1128) + 1;
  *(_DWORD *)(a1 + 1128) = v4;
  if ( v4 == 2 )
    return *(unsigned int *)(a1 + 32);
  while ( 2 )
  {
    *(_DWORD *)(a1 + 72) = 0;
    *(_BYTE *)(a1 + 36) = 0;
    while ( 1 )
    {
      v18 = *(char **)(a1 + 16);
      v19 = *v18;
      *(_QWORD *)(a1 + 16) = v18 + 1;
      *(_BYTE *)(a1 + 57) = v19;
      if ( !v19 || *(int *)(a1 + 32) < 0 )
        break;
      if ( (unsigned __int8)(v19 - 32) > 0x5Au )
        v5 = 0;
      else
        v5 = byte_1E5DD1F51C0[2 * ((v19 - 32) & 0x7F) + 1];
      v6 = byte_1E5DD1F51C0[2 * ((*(_BYTE *)(a1 + 36) + 9 * v5) & 0x7F)];
      *(_BYTE *)(a1 + 36) = v6;
      if ( (unsigned __int8)v6 >= 8u )
        goto LABEL_67;
      if ( (_BYTE)v6 )
      {
        if ( v6 == 1 )
        {
          *(_QWORD *)(a1 + 40) = 0;
          *(_BYTE *)(a1 + 56) = 0;
          *(_DWORD *)(a1 + 48) = -1;
          *(_DWORD *)(a1 + 52) = 0;
          *(_BYTE *)(a1 + 76) = 0;
        }
        else if ( v6 == 2 )
        {
          switch ( v19 )
          {
            case ' ':
              *(_DWORD *)(a1 + 40) |= 2u;
              break;
            case '#':
              *(_DWORD *)(a1 + 40) |= 0x20u;
              break;
            case '+':
              *(_DWORD *)(a1 + 40) |= 1u;
              break;
            case '-':
              *(_DWORD *)(a1 + 40) |= 4u;
              break;
            case '0':
              *(_DWORD *)(a1 + 40) |= 8u;
              break;
          }
        }
        else if ( v6 == 3 )
        {
          if ( v19 == 42 )
          {
            v11 = *(int **)(a1 + 24);
            *(_QWORD *)(a1 + 24) = v11 + 2;
            v12 = *v11;
            *(_DWORD *)(a1 + 44) = *v11;
            if ( v12 < 0 )
            {
              *(_DWORD *)(a1 + 40) |= 4u;
              *(_DWORD *)(a1 + 44) = -v12;
            }
            goto LABEL_32;
          }
          v8 = (_DWORD *)(a1 + 44);
LABEL_24:
          v7 = sub_1E5DD0C3484(a1, v8);
LABEL_33:
          if ( !v7 )
            return 0xFFFFFFFFLL;
        }
        else
        {
          if ( v6 != 4 )
          {
            if ( v6 != 5 )
            {
              if ( v6 == 6 )
                v7 = sub_1E5DD0C40F8(a1);
              else
                v7 = sub_1E5DD0C47B8(a1);
              goto LABEL_33;
            }
            if ( v19 == 42 )
            {
              v9 = *(int **)(a1 + 24);
              *(_QWORD *)(a1 + 24) = v9 + 2;
              v10 = *v9;
              *(_DWORD *)(a1 + 48) = *v9;
              if ( v10 < 0 )
                *(_DWORD *)(a1 + 48) = -1;
LABEL_32:
              v7 = 1;
              goto LABEL_33;
            }
            v8 = (_DWORD *)(a1 + 48);
            goto LABEL_24;
          }
          *(_DWORD *)(a1 + 48) = 0;
        }
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 8);
        *(_BYTE *)(a1 + 76) = 0;
        if ( !*(_BYTE *)(v13 + 40) )
          sub_1E5DD0C5130(v13);
        v14 = *(char *)(a1 + 57);
        if ( (int)v14 >= -1 && *(__int16 *)(**(_QWORD **)(v13 + 24) + 2 * v14) < 0 )
        {
          v15 = *(_QWORD *)(a1 + 1120);
          if ( *(_QWORD *)(v15 + 16) == *(_QWORD *)(v15 + 8) )
          {
            if ( *(_BYTE *)(v15 + 24) )
              ++*(_DWORD *)(a1 + 32);
            else
              *(_DWORD *)(a1 + 32) = -1;
          }
          else
          {
            ++*(_DWORD *)(a1 + 32);
            ++*(_QWORD *)(v15 + 16);
            *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = v14;
          }
          v16 = *(_BYTE **)(a1 + 16);
          LOBYTE(v14) = *v16;
          *(_QWORD *)(a1 + 16) = v16 + 1;
          *(_BYTE *)(a1 + 57) = v14;
          if ( !(_BYTE)v14 )
          {
            v21 = *(_QWORD *)(a1 + 8);
            *(_BYTE *)(v21 + 48) = 1;
            *(_DWORD *)(v21 + 44) = 22;
            sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
LABEL_67:
            v22 = *(_QWORD *)(a1 + 8);
            *(_BYTE *)(v22 + 48) = 1;
            *(_DWORD *)(v22 + 44) = 22;
            v1 = *(_QWORD *)(a1 + 8);
            goto LABEL_68;
          }
        }
        v17 = *(_QWORD *)(a1 + 1120);
        if ( *(_QWORD *)(v17 + 16) == *(_QWORD *)(v17 + 8) )
        {
          if ( *(_BYTE *)(v17 + 24) )
            ++*(_DWORD *)(a1 + 32);
          else
            *(_DWORD *)(a1 + 32) = -1;
        }
        else
        {
          ++*(_DWORD *)(a1 + 32);
          ++*(_QWORD *)(v17 + 16);
          *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = v14;
        }
      }
    }
    v20 = *(_BYTE *)(a1 + 36);
    if ( v20 && v20 != 7 )
      goto LABEL_67;
    if ( ++*(_DWORD *)(a1 + 1128) != 2 )
      continue;
    return *(unsigned int *)(a1 + 32);
  }
}

