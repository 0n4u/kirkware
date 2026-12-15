// RVA 0x3d4b50  size 90 B  kind function
// class -
// symbol sub_1E5DCFD4B50  category unclassified
// body is Hex-Rays output, unmodified: 003d4b50.c
// RVA 0x3D4B50  EA 0x1E5DCFD4B50  size 90
// name sub_1E5DCFD4B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFD4B50(int a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // r10d
  _BYTE *result; // rax
  __int64 v6; // r11
  _BYTE *v7; // r8
  __int16 v8; // dx

  v4 = a2;
  result = (_BYTE *)(*(_DWORD *)(a4 + 8) * a1);
  v6 = *(_QWORD *)a4 - (_QWORD)result;
  if ( a2 )
  {
    v7 = (_BYTE *)(a3 + 4);
    do
    {
      --v4;
      v8 = *((_WORD *)v7 - 1);
      for ( result = (_BYTE *)(v6 + 3 * *((__int16 *)v7 - 2)); v8; --v8 )
      {
        *result = *v7;
        result += 3;
      }
      v7 += 6;
    }
    while ( v4 );
  }
  return result;
}

