// RVA 0x3f8fd0  size 94 B  kind function
// class -
// symbol sub_1E5DCFF8FD0  category unclassified
// body is Hex-Rays output, unmodified: 003f8fd0.c
// RVA 0x3F8FD0  EA 0x1E5DCFF8FD0  size 94
// name sub_1E5DCFF8FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF8FD0(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 3200);
  if ( v1 )
  {
    sub_1E5DCFF7940(a1, 7, 2);
    do
    {
      sub_1E5DCFF9730(*(_QWORD *)(a1 + 2688), *v1);
      v1 = (_QWORD *)v1[1];
    }
    while ( v1 );
    return sub_1E5DCFF7980(a1, 7);
  }
  return result;
}

