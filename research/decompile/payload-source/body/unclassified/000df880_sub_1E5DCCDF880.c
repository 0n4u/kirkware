// RVA 0xdf880  size 131 B  kind function
// class -
// symbol sub_1E5DCCDF880  category unclassified
// body is Hex-Rays output, unmodified: 000df880.c
// RVA 0xDF880  EA 0x1E5DCCDF880  size 131
// name sub_1E5DCCDF880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDF880(__int64 a1, __int64 a2)
{
  sub_1E5DCCDD950((_QWORD *)a1);
  *(_DWORD *)(a1 + 32) = 65537;
  *(_QWORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 1;
  *(_QWORD *)a1 = &restinio::http_response_header_t::vtable;
  *(_WORD *)(a1 + 56) = *(_WORD *)a2;
  *(_OWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 24);
  *(_BYTE *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 32) = 15;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 15;
  *(_BYTE *)(a2 + 8) = 0;
  return a1;
}

