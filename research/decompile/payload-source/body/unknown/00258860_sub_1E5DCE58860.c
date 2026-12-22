// RVA 0x258860  size 291 B  kind function
// class -
// symbol sub_1E5DCE58860  category unknown
// body is Hex-Rays output, unmodified: 00258860.c
// RVA 0x258860  EA 0x1E5DCE58860  size 291
// name sub_1E5DCE58860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58860(__int64 a1, int a2, int a3)
{
  __int64 v3; // r11
  unsigned int v5; // r8d
  _QWORD *v6; // rcx
  signed int v7; // r10d
  __int64 v8; // r9
  char v9; // dl
  __int64 v10; // rax

  v3 = a3;
  if ( a2 >= 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) )
    return 0;
  v5 = 0;
  v6 = (_QWORD *)(qword_1E5DD769E88 + 24LL * a2);
  v7 = 0;
  if ( (int)v3 > 0 )
  {
    v8 = 0;
    do
    {
      if ( v7 >= (int)(-1431655765 * ((__int64)(v6[1] - *v6) >> 2)) )
        break;
      v9 = *(_BYTE *)(*v6 + 12 * v8);
      if ( (v9 & 0xFE) == 0xFC )
      {
        v10 = 6;
      }
      else if ( (v9 & 0xFC) == 0xF8 )
      {
        v10 = 5;
      }
      else if ( (v9 & 0xF8) == 0xF0 )
      {
        v10 = 4;
      }
      else if ( (v9 & 0xF0) == 0xE0 )
      {
        v10 = 3;
      }
      else
      {
        v10 = 2;
        if ( (v9 & 0xE0) != 0xC0 )
          v10 = 1;
      }
      v7 += v10;
      v8 += v10;
      if ( v9 == 9 )
        v5 += qword_1E5DD769ED4 - (int)v5 % (int)qword_1E5DD769ED4;
      else
        ++v5;
    }
    while ( v8 < v3 );
  }
  return v5;
}

