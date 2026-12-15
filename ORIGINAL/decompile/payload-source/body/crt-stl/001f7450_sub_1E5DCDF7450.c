// RVA 0x1f7450  size 183 B  kind function
// class -
// symbol sub_1E5DCDF7450  category crt-stl
// body is Hex-Rays output, unmodified: 001f7450.c
// RVA 0x1F7450  EA 0x1E5DCDF7450  size 183
// name sub_1E5DCDF7450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7450(int *a1)
{
  __int64 v1; // r14
  __int64 v3; // rbx
  int v4; // ecx

  v1 = *a1;
  v3 = *((_QWORD *)a1 + 1) + 56 * v1;
  v4 = *(_DWORD *)(v3 - 24);
  if ( !v4 || *(_QWORD *)(v3 - 56) == *((_QWORD *)a1 + 17) && *(_QWORD *)(v3 - 48) == *((_QWORD *)a1 + 18) )
  {
    if ( v4
      || (int)v1 <= 1
      || memcmp(a1 + 34, (const void *)(v3 - 112), 0x1Cu)
      || *(_DWORD *)(v3 - 84) + *(_DWORD *)(v3 - 80) != *(_DWORD *)(v3 - 28)
      || *(_QWORD *)(v3 - 72) )
    {
      *(_OWORD *)(v3 - 56) = *(_OWORD *)(a1 + 34);
    }
    else
    {
      *a1 = v1 - 1;
    }
  }
  else
  {
    sub_1E5DCDF7390(a1);
  }
}

