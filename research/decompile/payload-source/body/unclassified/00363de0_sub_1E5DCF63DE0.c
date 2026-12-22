// RVA 0x363de0  size 119 B  kind function
// class -
// symbol sub_1E5DCF63DE0  category unclassified
// body is Hex-Rays output, unmodified: 00363de0.c
// RVA 0x363DE0  EA 0x1E5DCF63DE0  size 119
// name sub_1E5DCF63DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF63DE0(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // edi
  __int64 v4; // r10
  unsigned __int64 v6; // r8
  _DWORD *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = a2;
  v6 = 0;
  if ( v2 )
  {
    do
    {
      v7 = (_DWORD *)(*(_QWORD *)a1 + 4 * v6++);
      v8 = v3 + v4 * (unsigned int)*v7;
      *v7 = v8;
      v9 = HIDWORD(v8);
      v3 = v9;
    }
    while ( v6 < v2 );
    if ( (_DWORD)v9 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 8) + 1LL) > *(_QWORD *)(a1 + 16) )
        (*(void (__fastcall **)(__int64))(a1 + 24))(a1);
      *(_DWORD *)(*(_QWORD *)a1 + 4LL * (*(_QWORD *)(a1 + 8))++) = v3;
    }
  }
  return a1;
}

