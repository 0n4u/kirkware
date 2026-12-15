// RVA 0x1ef10  size 405 B  kind function
// class -
// symbol sub_1E5DCC1EF10  category unclassified
// body is Hex-Rays output, unmodified: 0001ef10.c
// RVA 0x1EF10  EA 0x1E5DCC1EF10  size 405
// name sub_1E5DCC1EF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1EF10(__int64 a1, char *a2, char *a3, double a4)
{
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  int v8; // r11d
  char *v9; // rdx
  char v10; // cl
  _BYTE *v11; // r10
  char v12; // al
  char *v13; // rsi
  unsigned int v14; // r9d
  _BYTE *v15; // rdi
  _BYTE v16[8]; // [rsp+40h] [rbp-8h] BYREF

  if ( a4 == 0.0 )
  {
    if ( a3 - a2 >= 4 )
    {
      *(_DWORD *)a2 = 808153136;
      *(_QWORD *)a1 = a2 + 4;
      *(_DWORD *)(a1 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
    }
    return a1;
  }
  v6 = *(_QWORD *)&a4 & 0xFFFFFFFFFFFFFLL;
  v7 = *(_QWORD *)&a4 >> 52;
  v8 = -1022;
  if ( *(_QWORD *)&a4 >> 52 )
    v8 = v7 - 1023;
  if ( a2 == a3 )
    goto LABEL_9;
  *a2 = ((_DWORD)v7 != 0) + 48;
  v9 = a2 + 1;
  if ( v6 )
  {
    if ( v9 != a3 )
    {
      *v9++ = 46;
      v10 = 52;
      while ( 1 )
      {
        v10 -= 4;
        if ( v9 == a3 )
          break;
        *v9++ = a0123456789abcd[(unsigned int)(v6 >> v10)];
        v6 &= (1LL << v10) - 1;
        if ( !v6 )
          goto LABEL_15;
      }
    }
    goto LABEL_9;
  }
LABEL_15:
  if ( a3 - v9 < 2 )
  {
LABEL_9:
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  v11 = v16;
  v12 = 45;
  *v9 = 112;
  v13 = v9 + 2;
  if ( v8 >= 0 )
    v12 = 43;
  v14 = -v8;
  v9[1] = v12;
  if ( v8 > 0 )
    v14 = v8;
  do
  {
    *--v11 = v14 % 0xA + 48;
    v14 /= 0xAu;
  }
  while ( v14 );
  v15 = (_BYTE *)(v16 - v11);
  if ( a3 - v13 >= v16 - v11 )
  {
    memmove(v13, v11, v16 - v11);
    a3 = &v13[(_QWORD)v15];
    *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 132;
  }
  *(_QWORD *)a1 = a3;
  return a1;
}

