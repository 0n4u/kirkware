// RVA 0x3be430  size 76 B  kind function
// class -
// symbol sub_1E5DCFBE430  category unclassified
// body is Hex-Rays output, unmodified: 003be430.c
// RVA 0x3BE430  EA 0x1E5DCFBE430  size 76
// name sub_1E5DCFBE430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE430(_QWORD *a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rax
  __int64 result; // rax
  unsigned int *v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // edx

  v1 = a1[3];
  if ( v1 == a1[2] )
  {
    v2 = (_DWORD *)a1[1];
    if ( v2 )
    {
      if ( !*v2 )
        *v2 = 161;
    }
    return 0;
  }
  else
  {
    v4 = (unsigned int *)(v1 - 8);
    a1[3] = v4;
    v5 = v4[1];
    result = *v4;
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        return (unsigned int)((_DWORD)result << 16);
    }
    else
    {
      return (unsigned int)((int)(result - ((unsigned int)result >> 31) + 0x2000) >> 14);
    }
  }
  return result;
}

