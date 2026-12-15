// RVA 0x4c3898  size 871 B  kind function
// class -
// symbol sub_1E5DD0C3898  category crt-stl
// body is Hex-Rays output, unmodified: 004c3898.c
// RVA 0x4C3898  EA 0x1E5DD0C3898  size 871
// name sub_1E5DD0C3898
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C3898(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v7; // eax
  unsigned __int8 v8; // cl
  int v9; // eax
  char v10; // al
  _DWORD *v11; // rdx
  int *v12; // rcx
  int v13; // eax
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rcx
  _BYTE *v18; // rax
  __int64 v19; // rcx
  char *v20; // rax
  char v21; // dl
  char v22; // al
  __int64 v23; // rax
  __int64 v24; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(a1 + 1120) )
  {
    *(_BYTE *)(v4 + 48) = 1;
    *(_DWORD *)(v4 + 44) = 22;
LABEL_68:
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v4);
    return 0xFFFFFFFFLL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(v4 + 48) = 1;
    *(_DWORD *)(v4 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
    return 0xFFFFFFFFLL;
  }
  v7 = *(_DWORD *)(a1 + 1128) + 1;
  *(_DWORD *)(a1 + 1128) = v7;
  if ( v7 == 2 )
    return *(unsigned int *)(a1 + 32);
  while ( 2 )
  {
    *(_DWORD *)(a1 + 72) = 0;
    *(_BYTE *)(a1 + 36) = 0;
    while ( 1 )
    {
      v20 = *(char **)(a1 + 16);
      v21 = *v20;
      *(_QWORD *)(a1 + 16) = v20 + 1;
      *(_BYTE *)(a1 + 57) = v21;
      if ( !v21 || *(int *)(a1 + 32) < 0 )
        break;
      if ( (unsigned __int8)(v21 - 32) > 0x5Au )
        v8 = 0;
      else
        v8 = byte_1E5DD1F51C0[2 * ((v21 - 32) & 0x7F) + 1];
      v9 = byte_1E5DD1F51C0[2 * ((*(_BYTE *)(a1 + 36) + 9 * v8) & 0x7F)];
      *(_BYTE *)(a1 + 36) = v9;
      if ( (unsigned __int8)v9 >= 8u )
        goto LABEL_67;
      if ( (_BYTE)v9 )
      {
        if ( v9 == 1 )
        {
          *(_QWORD *)(a1 + 40) = 0;
          *(_BYTE *)(a1 + 56) = 0;
          *(_DWORD *)(a1 + 48) = -1;
          *(_DWORD *)(a1 + 52) = 0;
          *(_BYTE *)(a1 + 76) = 0;
        }
        else if ( v9 == 2 )
        {
          switch ( v21 )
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
        else if ( v9 == 3 )
        {
          if ( v21 == 42 )
          {
            v14 = *(int **)(a1 + 24);
            *(_QWORD *)(a1 + 24) = v14 + 2;
            v15 = *v14;
            *(_DWORD *)(a1 + 44) = *v14;
            if ( v15 < 0 )
            {
              *(_DWORD *)(a1 + 40) |= 4u;
              *(_DWORD *)(a1 + 44) = -v15;
            }
            goto LABEL_32;
          }
          v11 = (_DWORD *)(a1 + 44);
LABEL_24:
          v10 = sub_1E5DD0C3484(a1, v11, a3, a4);
LABEL_33:
          if ( !v10 )
            return 0xFFFFFFFFLL;
        }
        else
        {
          if ( v9 != 4 )
          {
            if ( v9 != 5 )
            {
              if ( v9 == 6 )
                v10 = sub_1E5DD0C40F8(a1);
              else
                v10 = sub_1E5DD0C47B8(a1);
              goto LABEL_33;
            }
            if ( v21 == 42 )
            {
              v12 = *(int **)(a1 + 24);
              *(_QWORD *)(a1 + 24) = v12 + 2;
              v13 = *v12;
              *(_DWORD *)(a1 + 48) = *v12;
              if ( v13 < 0 )
                *(_DWORD *)(a1 + 48) = -1;
LABEL_32:
              v10 = 1;
              goto LABEL_33;
            }
            v11 = (_DWORD *)(a1 + 48);
            goto LABEL_24;
          }
          *(_DWORD *)(a1 + 48) = 0;
        }
      }
      else
      {
        v16 = *(_QWORD *)(a1 + 8);
        *(_BYTE *)(a1 + 76) = 0;
        if ( !*(_BYTE *)(v16 + 40) )
          sub_1E5DD0C5130(v16);
        a3 = *(char *)(a1 + 57);
        if ( (int)a3 >= -1 && *(__int16 *)(**(_QWORD **)(v16 + 24) + 2 * a3) < 0 )
        {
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
            *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = a3;
          }
          v18 = *(_BYTE **)(a1 + 16);
          LOBYTE(a3) = *v18;
          *(_QWORD *)(a1 + 16) = v18 + 1;
          *(_BYTE *)(a1 + 57) = a3;
          if ( !(_BYTE)a3 )
          {
            v23 = *(_QWORD *)(a1 + 8);
            *(_BYTE *)(v23 + 48) = 1;
            *(_DWORD *)(v23 + 44) = 22;
            sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
LABEL_67:
            v24 = *(_QWORD *)(a1 + 8);
            *(_BYTE *)(v24 + 48) = 1;
            *(_DWORD *)(v24 + 44) = 22;
            v4 = *(_QWORD *)(a1 + 8);
            goto LABEL_68;
          }
        }
        v19 = *(_QWORD *)(a1 + 1120);
        if ( *(_QWORD *)(v19 + 16) == *(_QWORD *)(v19 + 8) )
        {
          if ( *(_BYTE *)(v19 + 24) )
            ++*(_DWORD *)(a1 + 32);
          else
            *(_DWORD *)(a1 + 32) = -1;
        }
        else
        {
          ++*(_DWORD *)(a1 + 32);
          ++*(_QWORD *)(v19 + 16);
          *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = a3;
        }
      }
    }
    v22 = *(_BYTE *)(a1 + 36);
    if ( v22 && v22 != 7 )
      goto LABEL_67;
    if ( ++*(_DWORD *)(a1 + 1128) != 2 )
      continue;
    return *(unsigned int *)(a1 + 32);
  }
}

