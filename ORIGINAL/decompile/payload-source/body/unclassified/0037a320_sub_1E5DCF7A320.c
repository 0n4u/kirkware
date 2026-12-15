// RVA 0x37a320  size 131 B  kind function
// class -
// symbol sub_1E5DCF7A320  category unclassified
// body is Hex-Rays output, unmodified: 0037a320.c
// RVA 0x37A320  EA 0x1E5DCF7A320  size 131
// name sub_1E5DCF7A320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A320(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // ebx
  __int64 (__fastcall *v8)(__int64, _QWORD, void *, _QWORD); // rax
  unsigned int v9; // ebx

  v3 = *(unsigned int *)(a1 + 12);
  v5 = *(_DWORD *)(a1 + 8);
  if ( (unsigned int)v3 >= v5 )
    return 85;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(a1 + 32);
  if ( v8 )
  {
    v9 = v8(a1, (unsigned int)v3, a2, a3);
  }
  else
  {
    v9 = v5 - v3;
    if ( v9 > a3 )
      v9 = a3;
    if ( a3 )
      memmove(a2, (const void *)(*(_QWORD *)a1 + v3), v9);
  }
  *(_DWORD *)(a1 + 12) = v9 + v3;
  return v9 < a3 ? 0x55 : 0;
}

