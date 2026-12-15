// RVA 0xfcae0  size 704 B  kind function
// class -
// symbol sub_1E5DCCFCAE0  category unclassified
// body is Hex-Rays output, unmodified: 000fcae0.c
// RVA 0xFCAE0  EA 0x1E5DCCFCAE0  size 704
// name sub_1E5DCCFCAE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFCAE0(__int64 a1, __int64 a2)
{
  sub_1E5DCD02720(a1, a2);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  sub_1E5DCC0F400(a1 + 24, a2 + 24);
  sub_1E5DCD02970(a1 + 56, a2 + 56);
  *(_QWORD *)(a1 + 72) = &cpr::StringHolder_class_cpr::Url_::vtable;
  sub_1E5DCC0F400(a1 + 80, a2 + 80);
  *(_QWORD *)(a1 + 72) = &cpr::Url::vtable;
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(a2 + 120);
  sub_1E5DCD02A70(a1 + 128, a2 + 128);
  *(_DWORD *)(a1 + 152) = *(_DWORD *)(a2 + 152);
  sub_1E5DCC0F400(a1 + 160, a2 + 160);
  sub_1E5DCC0F400(a1 + 192, a2 + 192);
  sub_1E5DCC0F400(a1 + 224, a2 + 224);
  sub_1E5DCC0F400(a1 + 256, a2 + 256);
  *(_QWORD *)(a1 + 288) = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(a1 + 296) = *(_QWORD *)(a2 + 296);
  *(_DWORD *)(a1 + 304) = *(_DWORD *)(a2 + 304);
  return a1;
}

