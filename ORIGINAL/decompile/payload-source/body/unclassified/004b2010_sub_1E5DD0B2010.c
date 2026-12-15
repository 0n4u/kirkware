// RVA 0x4b2010  size 44 B  kind function
// class -
// symbol sub_1E5DD0B2010  category unclassified
// body is Hex-Rays output, unmodified: 004b2010.c
// RVA 0x4B2010  EA 0x1E5DD0B2010  size 44
// name sub_1E5DD0B2010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DD0B2010()
{
  int Error; // eax

  Error = WSAGetLastError();
  return Error == 10035 || Error == 11002 || Error == 10036;
}

