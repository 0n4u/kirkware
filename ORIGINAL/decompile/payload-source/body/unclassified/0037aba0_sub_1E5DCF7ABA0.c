// RVA 0x37aba0  size 120 B  kind function
// class -
// symbol sub_1E5DCF7ABA0  category unclassified
// body is Hex-Rays output, unmodified: 0037aba0.c
// RVA 0x37ABA0  EA 0x1E5DCF7ABA0  size 120
// name sub_1E5DCF7ABA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7ABA0(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD, void *, _QWORD); // r10
  __int64 result; // rax
  unsigned int v8; // ebx

  v3 = *(unsigned int *)(a1 + 12);
  v4 = *(_DWORD *)(a1 + 8);
  if ( (unsigned int)v3 >= v4 )
    return 0;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(a1 + 32);
  if ( v6 )
  {
    result = v6(a1, (unsigned int)v3, a2, a3);
    *(_DWORD *)(a1 + 12) += result;
  }
  else
  {
    v8 = v4 - v3;
    if ( v8 > a3 )
      v8 = a3;
    if ( a3 )
      memmove(a2, (const void *)(*(_QWORD *)a1 + v3), v8);
    *(_DWORD *)(a1 + 12) += v8;
    return v8;
  }
  return result;
}

