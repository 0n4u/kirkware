// RVA 0xd4560  size 90 B  kind function
// class -
// symbol sub_1E5DCCD4560  category unclassified
// body is Hex-Rays output, unmodified: 000d4560.c
// RVA 0xD4560  EA 0x1E5DCCD4560  size 90
// name sub_1E5DCCD4560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD4560(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rdi

  v2 = *a2;
  --*(_QWORD *)(a1 + 8);
  *a2[1] = v2;
  v2[1] = a2[1];
  sub_1E5DCCA6710((__int64)(a2 + 6));
  std::string::_Tidy_deallocate((__int64)(a2 + 2));
  operator_delete(a2);
  return v2;
}

