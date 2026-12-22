// RVA 0x4ab060  size 70 B  kind function
// class -
// symbol sub_1E5DD0AB060  category unclassified
// body is Hex-Rays output, unmodified: 004ab060.c
// RVA 0x4AB060  EA 0x1E5DD0AB060  size 70
// name sub_1E5DD0AB060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DD0AB060()
{
  struct WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  return WSAStartup(0x202u, &WSAData) == 0;
}

