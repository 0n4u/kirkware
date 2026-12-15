// RVA 0x3b45e0  size 94 B  kind function
// class -
// symbol sub_1E5DCFB45E0  category unclassified
// body is Hex-Rays output, unmodified: 003b45e0.c
// RVA 0x3B45E0  EA 0x1E5DCFB45E0  size 94
// name sub_1E5DCFB45E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFB45E0(unsigned __int64 a1, unsigned __int64 a2, unsigned __int16 a3)
{
  unsigned int v3; // r9d
  unsigned __int64 result; // rax
  bool v5; // zf
  unsigned __int64 v7; // r10
  int v8; // ecx
  __int64 v9; // r8
  int v10; // eax

  v3 = 0;
  result = a1 + a2;
  v5 = a1 == 0;
  v7 = a2;
  v8 = a3;
  if ( v5 )
    result = 0;
  if ( a1 < result )
  {
    result = (unsigned int)(result - a1);
    if ( a2 > result )
      v7 = result;
    if ( v7 )
    {
      v9 = 0;
      do
      {
        v10 = *(unsigned __int8 *)(v9 + a1);
        ++v3;
        *(_BYTE *)(v9 + a1) = v10 ^ BYTE1(v8);
        v9 = v3;
        result = (unsigned int)(22719 - 12691 * (v8 + v10));
        v8 = (unsigned __int16)result;
      }
      while ( v3 < v7 );
    }
  }
  return result;
}

