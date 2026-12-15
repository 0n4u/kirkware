// RVA 0x4610  EA 0x1E5DCC04610  size 12
// name ?__scrt_uninitialize_type_info@@YAXXZ_53
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __scrt_uninitialize_type_info()
{
  return atexit(sub_1E5DD18D5F0);
}

