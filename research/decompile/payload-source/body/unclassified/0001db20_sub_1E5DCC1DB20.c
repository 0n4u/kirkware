// RVA 0x1db20  size 559 B  kind function
// class -
// symbol sub_1E5DCC1DB20  category unclassified
// body is Hex-Rays output, unmodified: 0001db20.c
// RVA 0x1DB20  EA 0x1E5DCC1DB20  size 559
// name sub_1E5DCC1DB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1DB20(__int64 a1, char *a2, char *a3, unsigned int a4, unsigned int a5)
{
  char *v5; // rsi
  _BYTE *v8; // r10
  char v9; // al
  char v10; // al
  char v11; // al
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // dl
  __int64 v15; // rdx
  _BYTE *v16; // rdi
  _BYTE v17[8]; // [rsp+40h] [rbp-8h] BYREF

  v5 = a2;
  if ( (a4 & 0x80000000) != 0 )
  {
    if ( a2 == a3 )
    {
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
    v5 = a2 + 1;
    *a2 = 45;
    a4 = -a4;
  }
  v8 = v17;
  switch ( a5 )
  {
    case 2u:
      do
      {
        --v8;
        v9 = (a4 & 1) + 48;
        a4 >>= 1;
        *v8 = v9;
      }
      while ( a4 );
      break;
    case 3u:
    case 5u:
    case 6u:
    case 7u:
    case 9u:
      do
      {
        --v8;
        v14 = a4 % a5 + 48;
        a4 /= a5;
        *v8 = v14;
      }
      while ( a4 );
      break;
    case 4u:
      do
      {
        --v8;
        v10 = a4 & 3;
        a4 >>= 2;
        *v8 = v10 + 48;
      }
      while ( a4 );
      break;
    case 8u:
      do
      {
        --v8;
        v11 = a4 & 7;
        a4 >>= 3;
        *v8 = v11 + 48;
      }
      while ( a4 );
      break;
    case 0xAu:
      do
      {
        *--v8 = a4 % 0xA + 48;
        a4 /= 0xAu;
      }
      while ( a4 );
      break;
    case 0x10u:
      do
      {
        --v8;
        v12 = a4 & 0xF;
        a4 >>= 4;
        *v8 = a0123456789abcd[v12];
      }
      while ( a4 );
      break;
    case 0x20u:
      do
      {
        --v8;
        v13 = a4 & 0x1F;
        a4 >>= 5;
        *v8 = a0123456789abcd[v13];
      }
      while ( a4 );
      break;
    default:
      do
      {
        v15 = a4 % a5;
        --v8;
        a4 /= a5;
        *v8 = a0123456789abcd[v15];
      }
      while ( a4 );
      break;
  }
  v16 = (_BYTE *)(v17 - v8);
  if ( a3 - v5 >= v17 - v8 )
  {
    memmove(v5, v8, v17 - v8);
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = &v5[(_QWORD)v16];
    return a1;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
}

