// RVA 0x4bd930  size 126 B  kind function
// class -
// symbol sub_1E5DD0BD930  category crt-stl
// body is Hex-Rays output, unmodified: 004bd930.c
// RVA 0x4BD930  EA 0x1E5DD0BD930  size 126
// name sub_1E5DD0BD930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BD930(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rsi
  void *v7; // rcx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) && (v4 = *(_QWORD *)a1) != 0 )
  {
    v5 = sub_1E5DD16BF60(v4) + 1;
    v6 = sub_1E5DD0CB000(v5);
    v7 = (void *)v6;
    if ( v6 )
    {
      sub_1E5DD0D2DD0(v6, v5);
      v7 = nullptr;
      *(_QWORD *)a2 = v6;
      *(_BYTE *)(a2 + 8) = 1;
    }
    return sub_1E5DD0C58E0(v7);
  }
  else
  {
    result = *(_QWORD *)a1;
    *(_QWORD *)a2 = *(_QWORD *)a1;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return result;
}

