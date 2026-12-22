// RVA 0x34b8f0  size 117 B  kind function
// class -
// symbol sub_1E5DCF4B8F0  category unclassified
// body is Hex-Rays output, unmodified: 0034b8f0.c
// RVA 0x34B8F0  EA 0x1E5DCF4B8F0  size 117
// name sub_1E5DCF4B8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DCF4B8F0(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // r8
  _WORD *v3; // r9
  unsigned int v4; // edx
  __int16 v5; // ax
  int v6; // r9d
  _WORD *v7; // rdx
  unsigned int v8; // ecx
  __int16 result; // ax

  v1 = *(unsigned int *)(a1 + 116);
  v2 = *(unsigned int *)(a1 + 68);
  v3 = (_WORD *)(*(_QWORD *)(a1 + 104) + 2 * v1);
  do
  {
    v4 = (unsigned __int16)*--v3;
    v5 = v4 - v2;
    if ( v4 < (unsigned int)v2 )
      v5 = 0;
    *v3 = v5;
    LODWORD(v1) = v1 - 1;
  }
  while ( (_DWORD)v1 );
  v6 = v2;
  v7 = (_WORD *)(*(_QWORD *)(a1 + 96) + 2 * v2);
  do
  {
    v8 = (unsigned __int16)*--v7;
    result = v8 - v2;
    if ( v8 < (unsigned int)v2 )
      result = 0;
    *v7 = result;
    --v6;
  }
  while ( v6 );
  return result;
}

