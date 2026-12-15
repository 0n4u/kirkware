// RVA 0x3e9840  size 140 B  kind function
// class -
// symbol sub_1E5DCFE9840  category unclassified
// body is Hex-Rays output, unmodified: 003e9840.c
// RVA 0x3E9840  EA 0x1E5DCFE9840  size 140
// name sub_1E5DCFE9840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9840(__int64 a1, _BYTE *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 result; // rax
  __int64 v7; // rdi
  unsigned int v8; // ecx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3;
  result = 43;
  while ( v3 )
  {
    v7 = 4;
    if ( v3 < 4 )
      v7 = v3;
    result = sub_1E5DCFED150(a1, &v9, 4);
    if ( (_DWORD)result )
      break;
    if ( v7 )
    {
      v8 = v9;
      v3 -= v7;
      do
      {
        *a2++ = v8;
        v8 >>= 8;
        --v7;
      }
      while ( v7 );
      v9 = v8;
    }
  }
  return result;
}

