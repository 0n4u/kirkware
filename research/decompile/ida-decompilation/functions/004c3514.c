// RVA 0x4C3514  EA 0x1E5DD0C3514  size 897
// name sub_1E5DD0C3514
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C3514(__int64 a1)
{
  __int64 v1; // rax
  char *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  char v6; // r8
  unsigned __int8 v7; // cl
  int v8; // eax
  char v9; // al
  _DWORD *v10; // rdx
  int *v11; // rcx
  int v12; // eax
  int *v13; // rcx
  int v14; // eax
  __int64 v16; // rdi
  __int64 v17; // r8
  _BYTE *v18; // rax
  char *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(a1 + 1120) )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
LABEL_67:
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v1);
    return 0xFFFFFFFFLL;
  }
  if ( !(unsigned __int8)sub_1E5DD0C51A8() )
    return 0xFFFFFFFFLL;
  v3 = *(char **)(a1 + 16);
  if ( !v3 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(v4 + 48) = 1;
    *(_DWORD *)(v4 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
    return 0xFFFFFFFFLL;
  }
  v5 = *(_DWORD *)(a1 + 1128) + 1;
  *(_DWORD *)(a1 + 1128) = v5;
  if ( v5 == 2 )
    return *(unsigned int *)(a1 + 32);
  while ( 2 )
  {
    *(_DWORD *)(a1 + 72) = 0;
    *(_BYTE *)(a1 + 36) = 0;
    v6 = *v3++;
    while ( 1 )
    {
      *(_QWORD *)(a1 + 16) = v3;
      *(_BYTE *)(a1 + 57) = v6;
      if ( !v6 || *(int *)(a1 + 32) < 0 )
        break;
      if ( (unsigned __int8)(v6 - 32) > 0x5Au )
        v7 = 0;
      else
        v7 = byte_1E5DD1F50C0[2 * ((v6 - 32) & 0x7F) + 1];
      v8 = byte_1E5DD1F50C0[2 * ((*(_BYTE *)(a1 + 36) + 8 * v7) & 0x7F)];
      *(_BYTE *)(a1 + 36) = v8;
      if ( (unsigned __int8)v8 >= 8u )
        goto LABEL_66;
      if ( (_BYTE)v8 )
      {
        if ( v8 == 1 )
        {
          *(_QWORD *)(a1 + 40) = 0;
          *(_BYTE *)(a1 + 56) = 0;
          *(_DWORD *)(a1 + 48) = -1;
          *(_DWORD *)(a1 + 52) = 0;
          *(_BYTE *)(a1 + 76) = 0;
          goto LABEL_61;
        }
        if ( v8 == 2 )
        {
          switch ( v6 )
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
          goto LABEL_61;
        }
        if ( v8 == 3 )
        {
          if ( v6 != 42 )
          {
            v10 = (_DWORD *)(a1 + 44);
            goto LABEL_24;
          }
          v13 = *(int **)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v13 + 2;
          v14 = *v13;
          *(_DWORD *)(a1 + 44) = *v13;
          if ( v14 < 0 )
          {
            *(_DWORD *)(a1 + 40) |= 4u;
            *(_DWORD *)(a1 + 44) = -v14;
          }
        }
        else
        {
          if ( v8 == 4 )
          {
            *(_DWORD *)(a1 + 48) = 0;
            goto LABEL_61;
          }
          if ( v8 != 5 )
          {
            if ( v8 == 6 )
              v9 = sub_1E5DD0C3F70(a1);
            else
              v9 = sub_1E5DD0C4280(a1);
LABEL_33:
            if ( !v9 )
              return 0xFFFFFFFFLL;
            goto LABEL_61;
          }
          if ( v6 != 42 )
          {
            v10 = (_DWORD *)(a1 + 48);
LABEL_24:
            v9 = sub_1E5DD0C3484(a1, v10);
            goto LABEL_33;
          }
          v11 = *(int **)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v11 + 2;
          v12 = *v11;
          *(_DWORD *)(a1 + 48) = *v11;
          if ( v12 < 0 )
            *(_DWORD *)(a1 + 48) = -1;
        }
        v9 = 1;
        goto LABEL_33;
      }
      v16 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a1 + 76) = 0;
      if ( !*(_BYTE *)(v16 + 40) )
        sub_1E5DD0C5130(v16);
      v17 = *(char *)(a1 + 57);
      if ( (int)v17 >= -1 && *(__int16 *)(**(_QWORD **)(v16 + 24) + 2 * v17) < 0 )
      {
        if ( ((*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) == 0 || *(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8LL))
          && (unsigned int)sub_1E5DD0CB64C((unsigned int)v17, *(_QWORD *)(a1 + 1120), *(_QWORD *)(a1 + 8)) == -1 )
        {
          *(_DWORD *)(a1 + 32) = -1;
        }
        else
        {
          ++*(_DWORD *)(a1 + 32);
        }
        v18 = *(_BYTE **)(a1 + 16);
        LOBYTE(v17) = *v18;
        *(_QWORD *)(a1 + 16) = v18 + 1;
        *(_BYTE *)(a1 + 57) = v17;
        if ( !(_BYTE)v17 )
        {
          v20 = *(_QWORD *)(a1 + 8);
          *(_BYTE *)(v20 + 48) = 1;
          *(_DWORD *)(v20 + 44) = 22;
          sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
LABEL_66:
          v21 = *(_QWORD *)(a1 + 8);
          *(_BYTE *)(v21 + 48) = 1;
          *(_DWORD *)(v21 + 44) = 22;
          v1 = *(_QWORD *)(a1 + 8);
          goto LABEL_67;
        }
      }
      if ( ((*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) == 0 || *(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8LL))
        && (unsigned int)sub_1E5DD0CB64C((unsigned int)(char)v17, *(_QWORD *)(a1 + 1120), *(_QWORD *)(a1 + 8)) == -1 )
      {
        *(_DWORD *)(a1 + 32) = -1;
      }
      else
      {
        ++*(_DWORD *)(a1 + 32);
      }
LABEL_61:
      v19 = *(char **)(a1 + 16);
      v6 = *v19;
      v3 = v19 + 1;
    }
    if ( ++*(_DWORD *)(a1 + 1128) != 2 )
      continue;
    return *(unsigned int *)(a1 + 32);
  }
}

