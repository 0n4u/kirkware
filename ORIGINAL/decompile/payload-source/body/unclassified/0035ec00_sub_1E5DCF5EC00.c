// RVA 0x35ec00  size 94 B  kind function
// class -
// symbol sub_1E5DCF5EC00  category unclassified
// body is Hex-Rays output, unmodified: 0035ec00.c
// RVA 0x35EC00  EA 0x1E5DCF5EC00  size 94
// name sub_1E5DCF5EC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5EC00(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 192);
  if ( (_QWORD *)(a1 + 192) != a2 )
  {
    v4 = (_QWORD *)*v2;
    sub_1E5DCD0B010((__int64)v2, (__int64)v2, *(_QWORD *)(*v2 + 8));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v2[1] = 0;
    return sub_1E5DCD0B0A0(v2, a2);
  }
  return result;
}

