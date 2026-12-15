// RVA 0x5a60  size 19 B  kind function
// class -
// symbol asio::invalid_service_owner::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00005a60.c
// RVA 0x5A60  EA 0x1E5DCC05A60  size 19
// name asio::invalid_service_owner::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall asio::invalid_service_owner::vfunc1(__int64 a1)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *(_QWORD *)(a1 + 8) )
    return *(const char **)(a1 + 8);
  return result;
}

