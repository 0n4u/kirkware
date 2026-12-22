// RVA 0x17430  size 15 B  kind function
// class -
// symbol fmt::v11::format_facet_class_std::locale_::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00017430.c
// RVA 0x17430  EA 0x1E5DCC17430  size 15
// name fmt::v11::format_facet_class_std::locale_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall fmt::v11::format_facet_class_std::locale_::vfunc2(__int64 a1)
{
  __int64 result; // rax

  result = 0;
  if ( !_InterlockedAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF) )
    return a1;
  return result;
}

