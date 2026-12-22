// RVA 0x37ac20  size 243 B  kind function
// class -
// symbol sub_1E5DCF7AC20  category unclassified
// body is Hex-Rays output, unmodified: 0037ac20.c
// RVA 0x37AC20  EA 0x1E5DCF7AC20  size 243
// name sub_1E5DCF7AC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7AC20(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  unsigned __int64 v3; // rdx
  int v4; // ecx
  int v5; // eax
  int v6; // ebx
  char v7; // cl
  int v8; // r8d
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int v12; // r9d
  int v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+34h] [rbp+Ch]

  if ( !a1 )
    return 0;
  v2 = *a1;
  v3 = HIDWORD(*a1);
  if ( (unsigned int)*a1 )
  {
    v4 = -(int)v2;
    if ( (int)v2 > 0 )
      v4 = v2;
    if ( (_DWORD)v3 )
    {
      v5 = -(int)v3;
      if ( (int)v3 > 0 )
        v5 = v3;
      _BitScanReverse((unsigned int *)&v4, v4 | v5);
      if ( v4 > 29 )
      {
        v10 = v4 - 29;
        v8 = (int)v2 >> v10;
        v9 = (int)v3 >> v10;
        v6 = -v10;
      }
      else
      {
        v6 = 29 - v4;
        v7 = 29 - v4;
        v8 = (_DWORD)v2 << v7;
        v9 = (_DWORD)v3 << v7;
      }
      v14 = v9;
      v13 = v8;
      sub_1E5DCF7DBF0(&v13);
      v11 = -v13;
      if ( v13 > 0 )
        v11 = v13;
      v12 = -((unsigned __int64)(3688454934LL * v11 + 0x40000000) >> 32);
      if ( (int)((v13 >> 31) & 0xFFFFFFFE) >= -1 )
        v12 = (unsigned __int64)(3688454934LL * v11 + 0x40000000) >> 32;
      if ( v6 <= 0 )
        return (unsigned int)(v12 << -(char)v6);
      else
        return (unsigned int)((v12 + (1 << (v6 - 1))) >> v6);
    }
    else
    {
      return (unsigned int)v4;
    }
  }
  else
  {
    result = (unsigned int)-(int)v3;
    if ( (int)v3 > 0 )
      return (unsigned int)v3;
  }
  return result;
}

