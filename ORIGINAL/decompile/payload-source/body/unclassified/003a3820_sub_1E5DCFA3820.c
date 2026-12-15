// RVA 0x3a3820  size 285 B  kind function
// class -
// symbol sub_1E5DCFA3820  category unclassified
// body is Hex-Rays output, unmodified: 003a3820.c
// RVA 0x3A3820  EA 0x1E5DCFA3820  size 285
// name sub_1E5DCFA3820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA3820(__int64 a1, unsigned __int8 **a2, int a3)
{
  unsigned __int8 *v3; // r10
  unsigned __int8 v4; // al
  __int64 result; // rax
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edx
  __int64 v10; // r11
  __int64 v11; // rax
  int v12; // ecx

  v3 = *a2;
  v4 = **a2;
  if ( v4 == 30 )
    return sub_1E5DCFA1BF0(v3, *(_QWORD *)(a1 + 16), a3, nullptr);
  if ( v4 == 0xFF )
  {
    v6 = v3[4] | ((v3[3] | ((v3[2] | (v3[1] << 8)) << 8)) << 8);
    if ( a3 )
    {
      v7 = a3;
      v8 = -v6;
      if ( v6 > 0 )
        v8 = v3[4] | ((v3[3] | ((v3[2] | (v3[1] << 8)) << 8)) << 8);
      if ( v8 > dword_1E5DD198D70[v7 + 10] )
      {
        result = 2147483649LL;
        if ( v6 > 0 )
          return 0x7FFFFFFF;
        return result;
      }
      v6 *= dword_1E5DD198D70[v7];
    }
    return (unsigned int)v6;
  }
  v9 = sub_1E5DCFA1AB0(v3, *(_QWORD *)(a1 + 16));
  if ( !(_DWORD)v10 )
    goto LABEL_21;
  v11 = v10;
  v12 = -v9;
  if ( v9 > 0 )
    v12 = v9;
  if ( v12 << 16 <= dword_1E5DD198D70[v11 + 10] )
  {
    v9 *= dword_1E5DD198D70[v11];
LABEL_21:
    if ( v9 > 0x7FFF )
      return 0x7FFFFFFF;
    if ( v9 >= -32767 )
      return (unsigned int)(v9 << 16);
    return 2147483649LL;
  }
  result = 2147483649LL;
  if ( v9 > 0 )
    return 0x7FFFFFFF;
  return result;
}

