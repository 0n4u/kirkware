// RVA 0xe2e70  size 130 B  kind function
// class -
// symbol sub_1E5DCCE2E70  category unclassified
// body is Hex-Rays output, unmodified: 000e2e70.c
// RVA 0xE2E70  EA 0x1E5DCCE2E70  size 130
// name sub_1E5DCCE2E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2E70(_QWORD *a1)
{
  if ( a1[32] )
    sub_1E5DCD08680();
  a1[28] = &restinio::http_header_fields_t::vtable;
  sub_1E5DCD08740(a1 + 29);
  sub_1E5DCD03C50(a1 + 25);
  std::string::_Tidy_deallocate((__int64)(a1 + 19));
  std::string::_Tidy_deallocate((__int64)(a1 + 15));
  std::string::_Tidy_deallocate((__int64)(a1 + 9));
  *a1 = &restinio::http_header_fields_t::vtable;
  return sub_1E5DCD08740(a1 + 1);
}

