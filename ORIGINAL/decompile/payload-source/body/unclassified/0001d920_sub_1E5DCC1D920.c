// RVA 0x1d920  size 511 B  kind function
// class -
// symbol sub_1E5DCC1D920  category unclassified
// body is Hex-Rays output, unmodified: 0001d920.c
// RVA 0x1D920  EA 0x1E5DCC1D920  size 511
// name sub_1E5DCC1D920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1D920(__int64 a1, char *a2, __int64 a3, char a4, int a5)
{
  _BYTE *v5; // r10
  int v7; // eax
  char v9; // cl
  char v10; // cl
  char v11; // cl
  char v12; // cl
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rt2
  __int64 v16; // rt2
  _BYTE *v17; // rbx
  _BYTE v19[16]; // [rsp+28h] [rbp-10h] BYREF

  v5 = v19;
  LOBYTE(v7) = a4;
  switch ( a5 )
  {
    case 2:
      do
      {
        --v5;
        v10 = (v7 & 1) + 48;
        LOBYTE(v7) = (unsigned __int8)v7 >> 1;
        *v5 = v10;
      }
      while ( (_BYTE)v7 );
      break;
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
      do
      {
        --v5;
        v15 = (unsigned __int8)v7 % (__int64)a5;
        v7 = (unsigned __int8)v7 / a5;
        *v5 = v15 + 48;
      }
      while ( (_BYTE)v7 );
      break;
    case 4:
      do
      {
        --v5;
        v11 = v7 & 3;
        LOBYTE(v7) = (unsigned __int8)v7 >> 2;
        *v5 = v11 + 48;
      }
      while ( (_BYTE)v7 );
      break;
    case 8:
      do
      {
        --v5;
        v12 = v7 & 7;
        LOBYTE(v7) = (unsigned __int8)v7 >> 3;
        *v5 = v12 + 48;
      }
      while ( (_BYTE)v7 );
      break;
    case 10:
      do
      {
        --v5;
        v9 = (unsigned __int8)v7 % 0xAu;
        LOBYTE(v7) = (unsigned __int8)v7 / 0xAu;
        *v5 = v9 + 48;
      }
      while ( (_BYTE)v7 );
      break;
    case 16:
      do
      {
        --v5;
        v13 = v7 & 0xF;
        LOBYTE(v7) = (unsigned __int8)v7 >> 4;
        *v5 = a0123456789abcd[v13];
      }
      while ( (_BYTE)v7 );
      break;
    case 32:
      do
      {
        --v5;
        v14 = v7 & 0x1F;
        LOBYTE(v7) = (unsigned __int8)v7 >> 5;
        *v5 = a0123456789abcd[v14];
      }
      while ( (_BYTE)v7 );
      break;
    default:
      do
      {
        --v5;
        v16 = (unsigned __int8)v7 % (__int64)a5;
        v7 = (unsigned __int8)v7 / a5;
        *v5 = a0123456789abcd[(int)v16];
      }
      while ( (_BYTE)v7 );
      break;
  }
  v17 = (_BYTE *)(v19 - v5);
  if ( a3 - (__int64)a2 >= v19 - v5 )
  {
    memmove(a2, v5, v19 - v5);
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = &a2[(_QWORD)v17];
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  return a1;
}

