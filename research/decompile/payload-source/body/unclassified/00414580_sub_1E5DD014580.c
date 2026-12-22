// RVA 0x414580  size 115 B  kind function
// class -
// symbol sub_1E5DD014580  category unclassified
// body is Hex-Rays output, unmodified: 00414580.c
// RVA 0x414580  EA 0x1E5DD014580  size 115
// name sub_1E5DD014580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014580(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = *a2;
  *a2 = nullptr;
  if ( a1 && *(_QWORD *)(a1 + 248) )
    result = sub_1E5DCFF7940(a1, 3, 2);
  if ( v2[2]-- == 1 )
  {
    sub_1E5DD0317D0(*v2);
    result = off_1E5DD2F6DA0(v2);
  }
  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 248) )
      return sub_1E5DCFF7980(a1, 3);
  }
  return result;
}

