// RVA 0x4c3c00  size 878 B  kind function
// class -
// symbol sub_1E5DD0C3C00  category crt-stl
// body is Hex-Rays output, unmodified: 004c3c00.c
// RVA 0x4C3C00  EA 0x1E5DD0C3C00  size 878
// name sub_1E5DD0C3C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C3C00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _BYTE *v6; // rcx
  int v8; // eax
  unsigned __int8 v9; // cl
  int v10; // eax
  char v11; // al
  _DWORD *v12; // rdx
  int *v13; // rcx
  int v14; // eax
  int *v15; // rcx
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rcx
  _BYTE *v19; // rax
  __int64 v20; // rcx
  _BYTE *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(a1 + 1120) )
  {
    *(_BYTE *)(v4 + 48) = 1;
    *(_DWORD *)(v4 + 44) = 22;
LABEL_67:
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v4);
    return 0xFFFFFFFFLL;
  }
  v6 = *(_BYTE **)(a1 + 16);
  if ( !v6 )
  {
    *(_BYTE *)(v4 + 48) = 1;
    *(_DWORD *)(v4 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
    return 0xFFFFFFFFLL;
  }
  v8 = *(_DWORD *)(a1 + 1128) + 1;
  *(_DWORD *)(a1 + 1128) = v8;
  if ( v8 == 2 )
    return *(unsigned int *)(a1 + 32);
  while ( 2 )
  {
    *(_DWORD *)(a1 + 72) = 0;
    *(_BYTE *)(a1 + 36) = 0;
    LOBYTE(a3) = *v6++;
    while ( 1 )
    {
      *(_QWORD *)(a1 + 16) = v6;
      *(_BYTE *)(a1 + 57) = a3;
      if ( !(_BYTE)a3 || *(int *)(a1 + 32) < 0 )
        break;
      if ( (unsigned __int8)(a3 - 32) > 0x5Au )
        v9 = 0;
      else
        v9 = byte_1E5DD1F50C0[2 * (((_BYTE)a3 - 32) & 0x7F) + 1];
      v10 = byte_1E5DD1F50C0[2 * ((*(_BYTE *)(a1 + 36) + 8 * v9) & 0x7F)];
      *(_BYTE *)(a1 + 36) = v10;
      if ( (unsigned __int8)v10 >= 8u )
        goto LABEL_66;
      if ( (_BYTE)v10 )
      {
        if ( v10 == 1 )
        {
          *(_QWORD *)(a1 + 40) = 0;
          *(_BYTE *)(a1 + 56) = 0;
          *(_DWORD *)(a1 + 48) = -1;
          *(_DWORD *)(a1 + 52) = 0;
          *(_BYTE *)(a1 + 76) = 0;
          goto LABEL_61;
        }
        if ( v10 == 2 )
        {
          switch ( (_BYTE)a3 )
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
        if ( v10 == 3 )
        {
          if ( (_BYTE)a3 != 42 )
          {
            v12 = (_DWORD *)(a1 + 44);
            goto LABEL_24;
          }
          v15 = *(int **)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v15 + 2;
          v16 = *v15;
          *(_DWORD *)(a1 + 44) = *v15;
          if ( v16 < 0 )
          {
            *(_DWORD *)(a1 + 40) |= 4u;
            *(_DWORD *)(a1 + 44) = -v16;
          }
        }
        else
        {
          if ( v10 == 4 )
          {
            *(_DWORD *)(a1 + 48) = 0;
            goto LABEL_61;
          }
          if ( v10 != 5 )
          {
            if ( v10 == 6 )
              v11 = sub_1E5DD0C40F8(a1);
            else
              v11 = sub_1E5DD0C47B8(a1);
LABEL_33:
            if ( !v11 )
              return 0xFFFFFFFFLL;
            goto LABEL_61;
          }
          if ( (_BYTE)a3 != 42 )
          {
            v12 = (_DWORD *)(a1 + 48);
LABEL_24:
            v11 = sub_1E5DD0C3484(a1, v12, a3, a4);
            goto LABEL_33;
          }
          v13 = *(int **)(a1 + 24);
          *(_QWORD *)(a1 + 24) = v13 + 2;
          v14 = *v13;
          *(_DWORD *)(a1 + 48) = *v13;
          if ( v14 < 0 )
            *(_DWORD *)(a1 + 48) = -1;
        }
        v11 = 1;
        goto LABEL_33;
      }
      v17 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a1 + 76) = 0;
      if ( !*(_BYTE *)(v17 + 40) )
        sub_1E5DD0C5130(v17);
      a3 = *(char *)(a1 + 57);
      if ( (int)a3 >= -1 && *(__int16 *)(**(_QWORD **)(v17 + 24) + 2 * a3) < 0 )
      {
        v18 = *(_QWORD *)(a1 + 1120);
        if ( *(_QWORD *)(v18 + 16) == *(_QWORD *)(v18 + 8) )
        {
          if ( *(_BYTE *)(v18 + 24) )
            ++*(_DWORD *)(a1 + 32);
          else
            *(_DWORD *)(a1 + 32) = -1;
        }
        else
        {
          ++*(_DWORD *)(a1 + 32);
          ++*(_QWORD *)(v18 + 16);
          *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = a3;
        }
        v19 = *(_BYTE **)(a1 + 16);
        LOBYTE(a3) = *v19;
        *(_QWORD *)(a1 + 16) = v19 + 1;
        *(_BYTE *)(a1 + 57) = a3;
        if ( !(_BYTE)a3 )
        {
          v22 = *(_QWORD *)(a1 + 8);
          *(_BYTE *)(v22 + 48) = 1;
          *(_DWORD *)(v22 + 44) = 22;
          sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
LABEL_66:
          v23 = *(_QWORD *)(a1 + 8);
          *(_BYTE *)(v23 + 48) = 1;
          *(_DWORD *)(v23 + 44) = 22;
          v4 = *(_QWORD *)(a1 + 8);
          goto LABEL_67;
        }
      }
      v20 = *(_QWORD *)(a1 + 1120);
      if ( *(_QWORD *)(v20 + 16) == *(_QWORD *)(v20 + 8) )
      {
        if ( *(_BYTE *)(v20 + 24) )
          ++*(_DWORD *)(a1 + 32);
        else
          *(_DWORD *)(a1 + 32) = -1;
      }
      else
      {
        ++*(_DWORD *)(a1 + 32);
        ++*(_QWORD *)(v20 + 16);
        *(_BYTE *)(**(_QWORD **)(a1 + 1120))++ = a3;
      }
LABEL_61:
      v21 = *(_BYTE **)(a1 + 16);
      LOBYTE(a3) = *v21;
      v6 = v21 + 1;
    }
    if ( ++*(_DWORD *)(a1 + 1128) != 2 )
      continue;
    return *(unsigned int *)(a1 + 32);
  }
}

