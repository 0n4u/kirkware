// RVA 0x4c3f70  size 391 B  kind function
// class -
// symbol sub_1E5DD0C3F70  category crt-stl
// body is Hex-Rays output, unmodified: 004c3f70.c
// RVA 0x4C3F70  EA 0x1E5DD0C3F70  size 391
// name sub_1E5DD0C3F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C3F70(__int64 a1)
{
  unsigned __int64 v1; // rax
  char v2; // al
  __int64 v4; // rax
  _BYTE *v5; // rax
  int v6; // eax
  _BYTE *v7; // rax
  char *v8; // r8
  char v9; // al
  __int64 v10; // rdx

  v2 = *(_BYTE *)(a1 + 57);
  if ( v2 == 70 )
  {
    if ( (*(_BYTE *)a1 & 8) == 0 )
    {
      *(_BYTE *)(a1 + 36) = 7;
      return sub_1E5DD0C4280(a1);
    }
    return 1;
  }
  if ( v2 == 78 )
  {
    if ( (*(_BYTE *)a1 & 8) == 0 )
    {
      *(_BYTE *)(a1 + 36) = 8;
LABEL_7:
      v4 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(v4 + 48) = 1;
      *(_DWORD *)(v4 + 44) = 22;
      sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
      return 0;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 52) )
      goto LABEL_7;
    switch ( v2 )
    {
      case 'I':
        v8 = *(char **)(a1 + 16);
        v9 = *v8;
        if ( *v8 == 51 && v8[1] == 50 )
        {
          *(_DWORD *)(a1 + 52) = 10;
          *(_QWORD *)(a1 + 16) = v8 + 2;
        }
        else if ( v9 == 54 )
        {
          if ( v8[1] == 52 )
          {
            *(_DWORD *)(a1 + 52) = 11;
            *(_QWORD *)(a1 + 16) = v8 + 2;
          }
        }
        else
        {
          LOBYTE(v1) = v9 - 88;
          if ( (unsigned __int8)v1 <= 0x20u )
          {
            v10 = 0x120821001LL;
            if ( _bittest64(&v10, v1) )
              *(_DWORD *)(a1 + 52) = 9;
          }
        }
        return 1;
      case 'L':
        *(_DWORD *)(a1 + 52) = 8;
        return 1;
      case 'T':
        *(_DWORD *)(a1 + 52) = 13;
        return 1;
      case 'h':
        v7 = *(_BYTE **)(a1 + 16);
        if ( *v7 == 104 )
        {
          *(_QWORD *)(a1 + 16) = v7 + 1;
          v6 = 1;
        }
        else
        {
          v6 = 2;
        }
        break;
      case 'j':
        *(_DWORD *)(a1 + 52) = 5;
        return 1;
      case 'l':
        v5 = *(_BYTE **)(a1 + 16);
        if ( *v5 == 108 )
        {
          *(_QWORD *)(a1 + 16) = v5 + 1;
          v6 = 4;
        }
        else
        {
          v6 = 3;
        }
        break;
      default:
        switch ( v2 )
        {
          case 't':
            *(_DWORD *)(a1 + 52) = 7;
            break;
          case 'w':
            *(_DWORD *)(a1 + 52) = 12;
            break;
          case 'z':
            *(_DWORD *)(a1 + 52) = 6;
            break;
        }
        return 1;
    }
    *(_DWORD *)(a1 + 52) = v6;
  }
  return 1;
}

