// RVA 0x4ea160  size 132 B  kind function
// class -
// symbol sub_1E5DD0EA160  category crt-stl
// body is Hex-Rays output, unmodified: 004ea160.c
// RVA 0x4EA160  EA 0x1E5DD0EA160  size 132
// name sub_1E5DD0EA160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA160(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // r11
  __int64 result; // rax
  int v7; // ecx
  int v8; // r8d
  int v9; // edx

  v3 = a3;
  v4 = (unsigned __int8 *)a2;
  v5 = (unsigned __int8 *)a1;
  if ( dword_1E5DD3E5C90 )
    return sub_1E5DD0EA1F0(a1, a2, a3, 0);
  if ( !a1 || !a2 || a3 > 0x7FFFFFFF )
    return sub_1E5DD0EA120(a1, a2, a3);
  if ( !a3 )
    return 0;
  do
  {
    v7 = *v5++;
    v8 = *v4++;
    if ( v7 != v8 )
    {
      v9 = v7 + 32;
      if ( (unsigned int)(v7 - 65) > 0x19 )
        v9 = v7;
      v7 = v9;
      if ( (unsigned int)(v8 - 65) <= 0x19 )
        v8 += 32;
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

