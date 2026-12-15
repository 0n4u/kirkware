// RVA 0x401af0  size 190 B  kind function
// class -
// symbol sub_1E5DD001AF0  category unclassified
// body is Hex-Rays output, unmodified: 00401af0.c
// RVA 0x401AF0  EA 0x1E5DD001AF0  size 190
// name sub_1E5DD001AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001AF0(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx

  result = sub_1E5DCC0EAB0(a1 + 88);
  for ( i = result; result; i = result )
  {
    v4 = bxz::detail::bz_stream_wrapper::vfunc5(i);
    sub_1E5DCFFDD10(i);
    v5 = *(_QWORD *)(a1 + 120);
    sub_1E5DCFF9A50(v5, v4);
    sub_1E5DD001750(v5, v4);
    sub_1E5DD002590(v5, 1);
    sub_1E5DD002590(v5, 0);
    sub_1E5DCFF9AB0(v5);
    sub_1E5DCFF29D0(v5, v4);
    v6 = *(_QWORD *)(a1 + 128);
    if ( v6 )
      sub_1E5DCFF9D60(v6);
    result = sub_1E5DCC0EAB0(a1 + 88);
  }
  return result;
}

