// RVA 0x265f40  size 83 B  kind function
// class -
// symbol sub_1E5DCE65F40  category unclassified
// body is Hex-Rays output, unmodified: 00265f40.c
// RVA 0x265F40  EA 0x1E5DCE65F40  size 83
// name sub_1E5DCE65F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE65F40(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)a1 = &boost::regex_error::vtable;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  return a1;
}

