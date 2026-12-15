// RVA 0xE2E70  EA 0x1E5DCCE2E70  size 130
// name sub_1E5DCCE2E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2E70(_QWORD *a1)
{
  if ( a1[32] )
    sub_1E5DCD08680();
  a1[28] = &restinio::http_header_fields_t::`vftable';
  sub_1E5DCD08740(a1 + 29);
  sub_1E5DCD03C50(a1 + 25);
  sub_1E5DCC10CE0((__int64)(a1 + 19));
  sub_1E5DCC10CE0((__int64)(a1 + 15));
  sub_1E5DCC10CE0((__int64)(a1 + 9));
  *a1 = &restinio::http_header_fields_t::`vftable';
  return sub_1E5DCD08740(a1 + 1);
}

