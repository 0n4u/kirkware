// RVA 0x3e7a50  size 87 B  kind function
// class -
// symbol sub_1E5DCFE7A50  category unclassified
// body is Hex-Rays output, unmodified: 003e7a50.c
// RVA 0x3E7A50  EA 0x1E5DCFE7A50  size 87
// name sub_1E5DCFE7A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7A50(__int64 a1)
{
  _QWORD *i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD **)(a1 + 352); i; i = *(_QWORD **)(a1 + 352) )
  {
    *(_QWORD *)(a1 + 352) = i[1];
    (*(void (__fastcall **)(__int64, _QWORD *))(*i + 24LL))(a1, i);
    result = off_1E5DD2F6DA0(i);
  }
  return result;
}

