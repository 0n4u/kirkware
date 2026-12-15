// RVA 0xd8e20  size 33 B  kind function
// class -
// symbol sub_1E5DCCD8E20  category unclassified
// body is Hex-Rays output, unmodified: 000d8e20.c
// RVA 0xD8E20  EA 0x1E5DCCD8E20  size 33
// name sub_1E5DCCD8E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD8E20(_QWORD *a1)
{
  a1[2] = 0;
  a1[1] = "bad cast";
  *a1 = &asio::ip::bad_address_cast::vtable;
  return a1;
}

