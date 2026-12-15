// RVA 0x444e70  size 363 B  kind function
// class -
// symbol sub_1E5DD044E70  category unclassified
// body is Hex-Rays output, unmodified: 00444e70.c
// RVA 0x444E70  EA 0x1E5DD044E70  size 363
// name sub_1E5DD044E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD044E70(unsigned __int64 a1, __int64 a2, int a3, unsigned __int64 a4)
{
  int v4; // edi
  char *v5; // r10
  int v6; // r11d
  int v7; // ebx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  char v10; // al

  v4 = 0;
  v5 = (char *)(a2 - 1);
  v6 = 0;
  *(_BYTE *)(a2 - 1) = 0;
  v7 = 1;
  if ( a2 - 1 <= a1 )
    return (char *)(a2 - 1);
  do
  {
    if ( !a4 && v6 >= v7 )
      break;
    do
    {
      switch ( a3 )
      {
        case 1:
          goto LABEL_17;
        case 2:
          v7 = 2;
LABEL_17:
          --v5;
          v10 = a0123456789abcd_7[a4 + -10 * (a4 / 0xA)];
          a4 /= 0xAu;
LABEL_18:
          *v5 = v10;
LABEL_19:
          ++v6;
          goto LABEL_26;
        case 3:
          goto LABEL_15;
        case 4:
          v7 = 2;
LABEL_15:
          --v5;
          v9 = a4 & 0xF;
          a4 >>= 4;
          v10 = a0123456789abcd_7[v9];
          goto LABEL_18;
      }
      if ( a3 != 5 )
      {
        a4 = 0;
        goto LABEL_19;
      }
      v7 = 5;
      if ( v4 || (v8 = a4 / 0xA, a4 != 10 * (a4 / 0xA)) )
      {
        --v5;
        v4 = 1;
        v8 = a4 / 0xA;
        *v5 = a0123456789abcd_7[a4 + -10 * (a4 / 0xA)];
      }
      a4 = v8;
      if ( ++v6 != 5 )
        goto LABEL_26;
      if ( (unsigned __int64)v5 <= a1 )
        return v5;
      if ( v4 )
      {
        *--v5 = 46;
        goto LABEL_26;
      }
    }
    while ( v8 );
    *--v5 = 48;
LABEL_26:
    ;
  }
  while ( (unsigned __int64)v5 > a1 );
  return v5;
}

