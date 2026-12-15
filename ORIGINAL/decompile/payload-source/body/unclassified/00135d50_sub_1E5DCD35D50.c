// RVA 0x135d50  size 122 B  kind function
// class -
// symbol sub_1E5DCD35D50  category unclassified
// body is Hex-Rays output, unmodified: 00135d50.c
// RVA 0x135D50  EA 0x1E5DCD35D50  size 122
// name sub_1E5DCD35D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35D50(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  _BYTE *v5; // r8
  _BYTE *v6; // rdx
  char v7; // cl

  result = a3 - 1;
  if ( result >= 0 )
  {
    if ( a4 == 1 )
    {
      do
      {
        *(_BYTE *)(a1 + 2 * result + 1) = -1;
        *(_BYTE *)(a1 + 2 * result) = *(_BYTE *)(a2 + result);
        --result;
      }
      while ( result >= 0 );
    }
    else
    {
      v5 = (_BYTE *)(result + a2 + 1 + 2 * result);
      v6 = (_BYTE *)(a1 + 2 + 4 * result);
      do
      {
        --result;
        v6[1] = -1;
        v7 = v5[1];
        v5 -= 3;
        *v6 = v7;
        v6 -= 4;
        v6[3] = v5[3];
        v6[2] = v5[2];
      }
      while ( result >= 0 );
    }
  }
  return result;
}

