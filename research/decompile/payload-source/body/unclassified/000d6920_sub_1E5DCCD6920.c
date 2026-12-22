// RVA 0xd6920  size 75 B  kind function
// class -
// symbol sub_1E5DCCD6920  category unclassified
// body is Hex-Rays output, unmodified: 000d6920.c
// RVA 0xD6920  EA 0x1E5DCCD6920  size 75
// name sub_1E5DCCD6920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD6920(__int64 a1)
{
  const char *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v4 = 1;
  *(_QWORD *)a1 = &std::exception::vtable;
  v3 = "Invalid service owner.";
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v3);
  *(_QWORD *)a1 = &asio::invalid_service_owner::vtable;
  return a1;
}

