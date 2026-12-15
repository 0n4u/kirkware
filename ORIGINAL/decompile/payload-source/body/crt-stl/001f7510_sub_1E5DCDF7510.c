// RVA 0x1f7510  size 170 B  kind function
// class -
// symbol sub_1E5DCDF7510  category crt-stl
// body is Hex-Rays output, unmodified: 001f7510.c
// RVA 0x1F7510  EA 0x1E5DCDF7510  size 170
// name sub_1E5DCDF7510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF7510(int *a1)
{
  __int64 v1; // r14
  __int64 v3; // rbp
  _QWORD *v4; // rcx
  __int64 *v5; // rdx
  __int64 result; // rax
  int v7; // eax

  v1 = *a1;
  v3 = *((_QWORD *)a1 + 1) + 56 * v1;
  v4 = a1 + 34;
  v5 = (__int64 *)(v3 - 40);
  if ( *(_DWORD *)(v3 - 24) )
  {
    if ( *v5 != v4[2] )
      return sub_1E5DCDF7390(a1);
  }
  else if ( (int)v1 > 1 )
  {
    v7 = memcmp(v4, (const void *)(v3 - 112), 0x1Cu);
    v5 = (__int64 *)(v3 - 40);
    if ( !v7 && *(_DWORD *)(v3 - 84) + *(_DWORD *)(v3 - 80) == *(_DWORD *)(v3 - 28) && !*(_QWORD *)(v3 - 72) )
    {
      result = (unsigned int)(v1 - 1);
      *a1 = result;
      return result;
    }
  }
  result = *((_QWORD *)a1 + 19);
  *v5 = result;
  return result;
}

