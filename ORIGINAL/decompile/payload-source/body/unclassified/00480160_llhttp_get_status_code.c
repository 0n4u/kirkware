// RVA 0x480160  size 5 B  kind function
// class -
// symbol llhttp_get_status_code  category unclassified
// body is Hex-Rays output, unmodified: 00480160.c
// RVA 0x480160  EA 0x1E5DD080160  size 5
// name llhttp_get_status_code
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall llhttp_get_status_code(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 84);
}

