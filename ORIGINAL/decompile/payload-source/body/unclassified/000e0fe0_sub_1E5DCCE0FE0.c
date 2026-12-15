// RVA 0xe0fe0  size 53 B  kind function
// class -
// symbol sub_1E5DCCE0FE0  category unclassified
// body is Hex-Rays output, unmodified: 000e0fe0.c
// RVA 0xE0FE0  EA 0x1E5DCCE0FE0  size 53
// name sub_1E5DCCE0FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE0FE0(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8

  *a1 = &restinio::http_header_fields_t::vtable;
  v2 = a2[1];
  v3 = a2[3];
  v4 = a2[2];
  a2[3] = 0;
  a2[2] = 0;
  a2[1] = 0;
  a1[1] = v2;
  a1[2] = v4;
  a1[3] = v3;
  return a1;
}

