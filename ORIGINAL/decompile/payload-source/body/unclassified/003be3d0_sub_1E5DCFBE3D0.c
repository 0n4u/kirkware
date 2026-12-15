// RVA 0x3be3d0  size 85 B  kind function
// class -
// symbol sub_1E5DCFBE3D0  category unclassified
// body is Hex-Rays output, unmodified: 003be3d0.c
// RVA 0x3BE3D0  EA 0x1E5DCFBE3D0  size 85
// name sub_1E5DCFBE3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE3D0(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rax
  __int64 result; // rax
  int v5; // edx

  v2 = a1[2];
  if ( a2 < (unsigned int)((a1[3] - v2) >> 3) )
  {
    result = *(unsigned int *)(v2 + 8LL * a2);
    v5 = *(_DWORD *)(v2 + 8LL * a2 + 4) - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
        return (unsigned int)((_DWORD)result << 16);
    }
    else
    {
      return (unsigned int)((int)(result - ((unsigned int)result >> 31) + 0x2000) >> 14);
    }
  }
  else
  {
    v3 = (_DWORD *)a1[1];
    if ( v3 )
    {
      if ( !*v3 )
        *v3 = 130;
    }
    return 0;
  }
  return result;
}

