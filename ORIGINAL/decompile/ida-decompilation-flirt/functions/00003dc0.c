// RVA 0x3DC0  EA 0x1E5DCC03DC0  size 12
// name ?__scrt_uninitialize_type_info@@YAXXZ_40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __scrt_uninitialize_type_info()
{
  return atexit(`dynamic initializer for 'initlocks'');
}

