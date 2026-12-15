// RVA 0x1dd50  size 511 B  kind function
// class -
// symbol sub_1E5DCC1DD50  category unclassified
// body is Hex-Rays output, unmodified: 0001dd50.c
// RVA 0x1DD50  EA 0x1E5DCC1DD50  size 511
// name sub_1E5DCC1DD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1DD50(__int64 a1, char *a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  _BYTE *v5; // r10
  char v8; // al
  char v9; // al
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // dl
  __int64 v14; // rdx
  _BYTE *v15; // rbx
  _BYTE v17[8]; // [rsp+40h] [rbp-8h] BYREF

  v5 = v17;
  switch ( a5 )
  {
    case 2u:
      do
      {
        --v5;
        v8 = (a4 & 1) + 48;
        a4 >>= 1;
        *v5 = v8;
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
        --v5;
        v13 = a4 % a5 + 48;
        a4 /= a5;
        *v5 = v13;
      }
      while ( a4 );
      break;
    case 4u:
      do
      {
        --v5;
        v9 = a4 & 3;
        a4 >>= 2;
        *v5 = v9 + 48;
      }
      while ( a4 );
      break;
    case 8u:
      do
      {
        --v5;
        v10 = a4 & 7;
        a4 >>= 3;
        *v5 = v10 + 48;
      }
      while ( a4 );
      break;
    case 0xAu:
      do
      {
        *--v5 = a4 % 0xA + 48;
        a4 /= 0xAu;
      }
      while ( a4 );
      break;
    case 0x10u:
      do
      {
        --v5;
        v11 = a4 & 0xF;
        a4 >>= 4;
        *v5 = a0123456789abcd[v11];
      }
      while ( a4 );
      break;
    case 0x20u:
      do
      {
        --v5;
        v12 = a4 & 0x1F;
        a4 >>= 5;
        *v5 = a0123456789abcd[v12];
      }
      while ( a4 );
      break;
    default:
      do
      {
        v14 = a4 % a5;
        --v5;
        a4 /= a5;
        *v5 = a0123456789abcd[v14];
      }
      while ( a4 );
      break;
  }
  v15 = (_BYTE *)(v17 - v5);
  if ( a3 - (__int64)a2 >= v17 - v5 )
  {
    memmove(a2, v5, v17 - v5);
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = &a2[(_QWORD)v15];
    return a1;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
}

