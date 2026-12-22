// RVA 0x3cbc30  size 56 B  kind function
// class -
// symbol sub_1E5DCFCBC30  category unclassified
// body is Hex-Rays output, unmodified: 003cbc30.c
// RVA 0x3CBC30  EA 0x1E5DCFCBC30  size 56
// name sub_1E5DCFCBC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCBC30(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r10
  char v5; // cl
  __int64 result; // rax

  v3 = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = 0;
    do
    {
      v5 = *(_BYTE *)(v4 + a3);
      v3 += 4;
      result = *(unsigned __int8 *)(v4 + a3 + 2);
      *(_BYTE *)(v4 + a3) = result;
      *(_BYTE *)(v4 + a3 + 2) = v5;
      *(_BYTE *)(v4 + a3 + 3) = -1;
      v4 = v3;
    }
    while ( (unsigned __int64)v3 < *(_QWORD *)(a2 + 8) );
  }
  return result;
}

