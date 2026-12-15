// RVA 0x4979c0  size 252 B  kind function
// class -
// symbol sub_1E5DD0979C0  category unclassified
// body is Hex-Rays output, unmodified: 004979c0.c
// RVA 0x4979C0  EA 0x1E5DD0979C0  size 252
// name sub_1E5DD0979C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0979C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        int a9)
{
  __int64 (__fastcall *v9)(_QWORD); // r10
  __int64 result; // rax
  unsigned int v13; // ecx

  v9 = *(__int64 (__fastcall **)(_QWORD))(a1 + 24);
  if ( !v9 )
  {
    sub_1E5DD087520(a3, a4, a5, a6, a7, a8);
    if ( *(_BYTE *)(a1 + 81) && a9 == 3 && *a4 == a5 )
    {
      *(_BYTE *)(a1 + 80) = 1;
      return 0;
    }
    return 0;
  }
  v13 = v9(*(_QWORD *)a1);
  if ( v13 == 1 )
  {
    *(_BYTE *)(a1 + 80) = 1;
    return 0;
  }
  result = 0;
  if ( v13 )
    return v13;
  return result;
}

