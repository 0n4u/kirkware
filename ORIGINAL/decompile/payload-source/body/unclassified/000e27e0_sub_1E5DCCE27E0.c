// RVA 0xe27e0  size 98 B  kind function
// class -
// symbol sub_1E5DCCE27E0  category unclassified
// body is Hex-Rays output, unmodified: 000e27e0.c
// RVA 0xE27E0  EA 0x1E5DCCE27E0  size 98
// name sub_1E5DCCE27E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE27E0(__int64 a1)
{
  sub_1E5DCCDD950((_QWORD *)a1);
  *(_DWORD *)(a1 + 32) = 65537;
  *(_QWORD *)a1 = &restinio::http_request_header_t::vtable;
  *(_QWORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 64) = "GET";
  *(_DWORD *)(a1 + 56) = 1;
  *(_OWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 15;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  return a1;
}

