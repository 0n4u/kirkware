// RVA 0xd8e50  size 60 B  kind function
// class -
// symbol sub_1E5DCCD8E50  category unclassified
// body is Hex-Rays output, unmodified: 000d8e50.c
// RVA 0xD8E50  EA 0x1E5DCCD8E50  size 60
// name sub_1E5DCCD8E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD8E50(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &std::exception::vtable;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)a1 = &asio::ip::bad_address_cast::vtable;
  return a1;
}

