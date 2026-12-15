// RVA 0x53e7c0  size 168 B  kind function
// class -
// symbol sub_1E5DD13E7C0  category unclassified
// body is Hex-Rays output, unmodified: 0053e7c0.c
// RVA 0x53E7C0  EA 0x1E5DD13E7C0  size 168
// name sub_1E5DD13E7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13E7C0(__int64 a1)
{
  _QWORD *v1; // rdi
  void *v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // rdi

  v1 = *(_QWORD **)(a1 + 112);
  if ( v1 )
  {
    v3 = (void *)v1[231];
    v4 = 0;
    if ( v3 )
    {
      v1[217] -= v1[232];
      sub_1E5DD0C58E0(v3);
      v1[231] = 0;
    }
    do
    {
      v5 = *(_QWORD *)(a1 + 112);
      result = 3 * ((unsigned __int8)v4 + 73LL);
      v7 = v5 + 24 * ((unsigned __int8)v4 + 73LL);
      if ( (*(_BYTE *)v7 & 1) != 0 )
      {
        *(_QWORD *)(v5 + 1736) -= *(_QWORD *)(v7 + 16);
        sub_1E5DD1016D0(*(LPVOID *)(v7 + 8), *(_QWORD *)(v7 + 16));
        result = 0;
        *(_OWORD *)v7 = 0;
        *(_QWORD *)(v7 + 16) = 0;
      }
      ++v4;
    }
    while ( v4 < 4 );
  }
  return result;
}

