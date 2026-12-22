// RVA 0x1c6fd0  size 230 B  kind function
// class -
// symbol sub_1E5DCDC6FD0  category unknown
// body is Hex-Rays output, unmodified: 001c6fd0.c
// RVA 0x1C6FD0  EA 0x1E5DCDC6FD0  size 230
// name sub_1E5DCDC6FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC6FD0(_BYTE *a1, int a2, unsigned __int16 *a3, unsigned __int64 a4)
{
  int v4; // ebx
  _BYTE *v5; // r11
  _BYTE *i; // r10
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  int v9; // ecx

  v4 = (int)a1;
  v5 = &a1[a2];
  for ( i = a1; i < v5 - 1; i += v8 )
  {
    if ( a4 && (unsigned __int64)a3 >= a4 )
      break;
    v7 = *a3;
    if ( !*a3 )
      break;
    ++a3;
    if ( v7 >= 0x80u )
    {
      v9 = (_DWORD)v5 - (_DWORD)i - 1;
      if ( v7 >= 0x800u )
      {
        if ( v9 >= 3 )
        {
          *i = (v7 >> 12) - 32;
          i[1] = ((v7 >> 6) & 0x3F) + 0x80;
          i[2] = (v7 & 0x3F) + 0x80;
          v8 = 3;
        }
        else
        {
          v8 = 0;
        }
      }
      else if ( v9 >= 2 )
      {
        *i = (v7 >> 6) - 64;
        i[1] = (v7 & 0x3F) + 0x80;
        v8 = 2;
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      *i = v7;
      v8 = 1;
    }
  }
  *i = 0;
  return (unsigned int)((_DWORD)i - v4);
}

