// RVA 0x4c3514  size 897 B  kind function
// class -
// symbol sub_1E5DD0C3514  category crt-stl
// body is Hex-Rays output, unmodified: 004c3514.c
// RVA 0x4C3514  EA 0x1E5DD0C3514  size 897
// name sub_1E5DD0C3514
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C3514(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int8 v8; // cl
  int v9; // eax
  char v10; // al
  _DWORD *v11; // rdx
  int *v12; // rcx
  int v13; // eax
  int *v14; // rcx
  int v15; // eax
  __int64 v17; // rdi
  _BYTE *v18; // rax
  _BYTE *v19; // rax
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
  v5 = *(_BYTE **)(a1 + 16);
  if ( !v5 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(v6 + 48) = 1;
    *(_DWORD *)(v6 + 44) = 22;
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
    LOBYTE(v3) = *v5++;
    while ( 1 )
    {
      *(_QWORD *)(a1 + 16) = v5;
      *(_BYTE *)(a1 + 57) = v3;
      if ( !(_BYTE)v3 || *(int *)(a1 + 32) < 0 )
        break;
      if ( (unsigned __int8)(v3 - 32) > 0x5Au )
        v8 = 0;
      else
        v8 = byte_1E5DD1F50C0[2 * (((_BYTE)v3 - 32) & 0x7F) + 1];
      v9 = byte_1E5DD1F50C0[2 * ((*(_BYTE *)(a1 + 36) + 8 * v8) & 0x7F)];
      *(_BYTE *)(a1 + 36) = v9;
      if ( (unsigned __int8)v9 >= 8u )
        goto LABEL_66;
      if ( (_BYTE)v9 )
      {
        if ( v9 == 1 )
        {
          *(_QWORD *)(a1 + 40) = 0;
          *(_BYTE *)(a1 + 56) = 0;
          *(_DWORD *)(a1 + 48) = -1;
          *(_DWORD *)(a1 + 52) = 0;
          *(_BYTE *)(a1 + 76) = 0;
          goto LABEL_61;
        }
        if ( v9 == 2 )
        {
          switch ( (_BYTE)v3 )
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
        if ( v9 == 3 )
        {
          if ( (_BYTE)v3 != 42 )
          {
            v11 = (_DWORD *)(a1 + 44);
            goto LABEL_24;
          }
          v14 = *(int **)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v14 + 2;
          v15 = *v14;
          *(_DWORD *)(a1 + 44) = *v14;
          if ( v15 < 0 )
          {
            *(_DWORD *)(a1 + 40) |= 4u;
            *(_DWORD *)(a1 + 44) = -v15;
          }
        }
        else
        {
          if ( v9 == 4 )
          {
            *(_DWORD *)(a1 + 48) = 0;
            goto LABEL_61;
          }
          if ( v9 != 5 )
          {
            if ( v9 == 6 )
              v10 = sub_1E5DD0C3F70(a1);
            else
              v10 = sub_1E5DD0C4280(a1);
LABEL_33:
            if ( !v10 )
              return 0xFFFFFFFFLL;
            goto LABEL_61;
          }
          if ( (_BYTE)v3 != 42 )
          {
            v11 = (_DWORD *)(a1 + 48);
LABEL_24:
            v10 = sub_1E5DD0C3484(a1, v11, v3, v4);
            goto LABEL_33;
          }
          v12 = *(int **)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v12 + 2;
          v13 = *v12;
          *(_DWORD *)(a1 + 48) = *v12;
          if ( v13 < 0 )
            *(_DWORD *)(a1 + 48) = -1;
        }
        v10 = 1;
        goto LABEL_33;
      }
      v17 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a1 + 76) = 0;
      if ( !*(_BYTE *)(v17 + 40) )
        sub_1E5DD0C5130(v17);
      v3 = *(char *)(a1 + 57);
      v4 = v3;
      if ( (int)v3 >= -1 && *(__int16 *)(**(_QWORD **)(v17 + 24) + 2 * v3) < 0 )
      {
        if ( ((v3 = *(_QWORD *)(a1 + 8), (*(_DWORD *)(*(_QWORD *)(a1 + 1120) + 20LL) & 0x1000) == 0)
           || *(_QWORD *)(*(_QWORD *)(a1 + 1120) + 8LL))
          && (unsigned int)sub_1E5DD0CB64C((unsigned int)v4, *(_QWORD *)(a1 + 1120), v3) == -1 )
        {
          *(_DWORD *)(a1 + 32) = -1;
        }
        else
        {
          ++*(_DWORD *)(a1 + 32);
        }
        v18 = *(_BYTE **)(a1 + 16);
        LOBYTE(v3) = *v18;
        *(_QWORD *)(a1 + 16) = v18 + 1;
        *(_BYTE *)(a1 + 57) = v3;
        if ( !(_BYTE)v3 )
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
        && (unsigned int)sub_1E5DD0CB64C((unsigned int)(char)v3, *(_QWORD *)(a1 + 1120), *(_QWORD *)(a1 + 8)) == -1 )
      {
        *(_DWORD *)(a1 + 32) = -1;
      }
      else
      {
        ++*(_DWORD *)(a1 + 32);
      }
LABEL_61:
      v19 = *(_BYTE **)(a1 + 16);
      LOBYTE(v3) = *v19;
      v5 = v19 + 1;
    }
    if ( ++*(_DWORD *)(a1 + 1128) != 2 )
      continue;
    return *(unsigned int *)(a1 + 32);
  }
}

