// RVA 0x535f40  size 205 B  kind function
// class -
// symbol sub_1E5DD135F40  category unclassified
// body is Hex-Rays output, unmodified: 00535f40.c
// RVA 0x535F40  EA 0x1E5DD135F40  size 205
// name sub_1E5DD135F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD135F40(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6, _BYTE *a7)
{
  __int64 v7; // rbx
  __int64 v10; // rdi
  _BYTE *v13; // rsi
  _BYTE *v14; // rax

  v7 = *a3;
  v10 = a2;
  if ( (unsigned __int64)*a3 >= 0x10 )
    return 4294967204LL;
  if ( a2 )
  {
    v13 = a7;
    do
    {
      --v10;
      if ( !v7 )
      {
        sub_1E5DD136010(a1, a4, a5);
        v14 = (_BYTE *)(a4 + 15);
        do
        {
          if ( (*v14)++ != 0xFF )
            break;
          --v14;
        }
        while ( (__int64)&v14[1 - a4] > 0 );
      }
      *v13 = *(_BYTE *)(v7 + a5) ^ v13[a6 - (_QWORD)a7];
      ++v13;
      v7 = ((_BYTE)v7 + 1) & 0xF;
    }
    while ( v10 );
  }
  *a3 = v7;
  return 0;
}

