// RVA 0x66ae0  size 128 B  kind function
// class -
// symbol sub_1E5DCC66AE0  category unclassified
// body is Hex-Rays output, unmodified: 00066ae0.c
// RVA 0x66AE0  EA 0x1E5DCC66AE0  size 128
// name sub_1E5DCC66AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC66AE0(_QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &bxz::ostream::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  v2 = *(void (__fastcall ****)(_QWORD, __int64))((char *)a1 + *(int *)(*a1 + 4LL) + 72);
  if ( v2 )
    (**v2)(v2, 1);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  a1[2] = &std::ios_base::vtable;
  return sub_1E5DD0A07C4(a1 + 2);
}

