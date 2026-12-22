// RVA 0xd6690  size 21 B  kind function
// class -
// symbol sub_1E5DCCD6690  category unclassified
// body is Hex-Rays output, unmodified: 000d6690.c
// RVA 0xD6690  EA 0x1E5DCCD6690  size 21
// name sub_1E5DCCD6690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD6690(__int64 a1)
{
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &asio::execution::bad_executor::vtable;
  return a1;
}

