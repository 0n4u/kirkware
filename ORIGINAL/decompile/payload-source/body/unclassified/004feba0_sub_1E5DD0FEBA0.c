// RVA 0x4feba0  size 26 B  kind function
// class -
// symbol sub_1E5DD0FEBA0  category unclassified
// body is Hex-Rays output, unmodified: 004feba0.c
// RVA 0x4FEBA0  EA 0x1E5DD0FEBA0  size 26
// name sub_1E5DD0FEBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD0FEBA0(__int64 a1)
{
  if ( a1 && *(_QWORD *)a1 )
    return *(const char **)(*(_QWORD *)a1 + 8LL);
  else
    return "invalid PK";
}

