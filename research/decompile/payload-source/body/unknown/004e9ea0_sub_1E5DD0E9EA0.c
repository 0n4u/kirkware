// RVA 0x4e9ea0  size 103 B  kind function
// class -
// symbol sub_1E5DD0E9EA0  category unknown
// body is Hex-Rays output, unmodified: 004e9ea0.c
// RVA 0x4E9EA0  EA 0x1E5DD0E9EA0  size 103
// name sub_1E5DD0E9EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E9EA0(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  int v7; // ecx
  int v8; // r8d
  int v9; // edx
  int v10; // edx

  v3 = a3;
  if ( !a3 )
    return 0;
  do
  {
    v7 = *a1++;
    v8 = *a2++;
    if ( v7 != v8 )
    {
      v9 = v7 + 32;
      if ( (unsigned int)(v7 - 65) > 0x19 )
        v9 = v7;
      v7 = v9;
      v10 = v8 + 32;
      if ( (unsigned int)(v8 - 65) > 0x19 )
        v10 = v8;
      v8 = v10;
    }
    result = (unsigned int)(v7 - v8);
    if ( v7 != v8 )
      break;
    if ( !v7 )
      break;
    --v3;
  }
  while ( v3 );
  return result;
}

