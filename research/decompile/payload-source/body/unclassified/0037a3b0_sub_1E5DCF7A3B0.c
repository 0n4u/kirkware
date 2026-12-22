// RVA 0x37a3b0  size 124 B  kind function
// class -
// symbol sub_1E5DCF7A3B0  category unclassified
// body is Hex-Rays output, unmodified: 0037a3b0.c
// RVA 0x37A3B0  EA 0x1E5DCF7A3B0  size 124
// name sub_1E5DCF7A3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A3B0(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v9)(__int64, _QWORD); // rax
  unsigned int v10; // ebx

  v4 = *(_DWORD *)(a1 + 8);
  if ( a2 >= v4 )
    return 85;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 32);
  if ( v9 )
  {
    v10 = v9(a1, a2);
  }
  else
  {
    v10 = v4 - a2;
    if ( v10 > a4 )
      v10 = a4;
    if ( a4 )
      memmove(a3, (const void *)(*(_QWORD *)a1 + a2), v10);
  }
  *(_DWORD *)(a1 + 12) = v10 + a2;
  return v10 < a4 ? 0x55 : 0;
}

