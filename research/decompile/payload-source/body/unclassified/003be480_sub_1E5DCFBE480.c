// RVA 0x3be480  size 73 B  kind function
// class -
// symbol sub_1E5DCFBE480  category unclassified
// body is Hex-Rays output, unmodified: 003be480.c
// RVA 0x3BE480  EA 0x1E5DCFBE480  size 73
// name sub_1E5DCFBE480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBE480(_QWORD *a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rax
  _DWORD *v4; // rax
  unsigned int *v5; // rax

  v1 = a1[3];
  if ( v1 == a1[2] )
  {
    v2 = (_DWORD *)a1[1];
    if ( v2 && !*v2 )
    {
      *v2 = 161;
      return 0;
    }
    return 0;
  }
  if ( *(_DWORD *)(v1 - 4) != 2 )
  {
    v4 = (_DWORD *)a1[1];
    if ( v4 && !*v4 )
      *v4 = 160;
    return 0;
  }
  v5 = (unsigned int *)(v1 - 8);
  a1[3] = v5;
  return *v5;
}

