// RVA 0xe560  size 110 B  kind function
// class -
// symbol sub_1E5DCC0E560  category unknown
// body is Hex-Rays output, unmodified: 0000e560.c
// RVA 0xE560  EA 0x1E5DCC0E560  size 110
// name sub_1E5DCC0E560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0E560(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int8 v8; // [rsp+68h] [rbp+10h]

  v4 = -1;
  v5 = a2[2];
  do
    ++v4;
  while ( *(_BYTE *)(a3 + v4) );
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < v4 )
    std::_Xlength_error();
  LODWORD(v6) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = *a2;
  sub_1E5DCC10D60(a1, v8, (_DWORD)a2, v6, v5, a3, v4);
  return a1;
}

