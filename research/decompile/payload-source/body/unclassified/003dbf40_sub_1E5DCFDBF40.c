// RVA 0x3dbf40  size 86 B  kind function
// class -
// symbol sub_1E5DCFDBF40  category unclassified
// body is Hex-Rays output, unmodified: 003dbf40.c
// RVA 0x3DBF40  EA 0x1E5DCFDBF40  size 86
// name sub_1E5DCFDBF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDBF40(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax

  result = sub_1E5DD16BEE0(a2, "svg-hooks");
  if ( (_DWORD)result )
    return 12;
  *a3 = *(_OWORD *)(a1 + 128);
  a3[1] = *(_OWORD *)(a1 + 144);
  return result;
}

