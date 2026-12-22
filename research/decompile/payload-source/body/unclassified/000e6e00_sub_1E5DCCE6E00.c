// RVA 0xe6e00  size 139 B  kind function
// class -
// symbol sub_1E5DCCE6E00  category unclassified
// body is Hex-Rays output, unmodified: 000e6e00.c
// RVA 0xE6E00  EA 0x1E5DCCE6E00  size 139
// name sub_1E5DCCE6E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE6E00(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  *a1 = a3;
  a1[8] = 0;
  v5 = *(_QWORD *)(a2 + 56);
  if ( v5 )
  {
    if ( v5 == a2 )
    {
      a1[8] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL))(v5, a1 + 1);
      v7 = *(_QWORD *)(a2 + 56);
      if ( v7 )
      {
        LOBYTE(v6) = v7 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v6);
        *(_QWORD *)(a2 + 56) = 0;
        return a1;
      }
    }
    else
    {
      a1[8] = v5;
      *(_QWORD *)(a2 + 56) = 0;
    }
  }
  return a1;
}

