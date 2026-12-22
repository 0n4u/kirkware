// RVA 0x5728d0  size 95 B  kind function
// class -
// symbol sub_1E5DD1728D0  category unclassified
// body is Hex-Rays output, unmodified: 005728d0.c
// RVA 0x5728D0  EA 0x1E5DD1728D0  size 95
// name sub_1E5DD1728D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD1728D0(__int64 a1, __int64 a2)
{
  sub_1E5DCC55E80(*(_QWORD *)(a2 + 656), 2u);
  *(_QWORD *)(a2 + 368) = qword_1E5DD3EA218;
  (*(void (__fastcall **)(_QWORD, const char *))(a2 + 368))(
    *(_QWORD *)(a2 + 656),
    "config.set: multi key must be a numeric string index");
  *(_DWORD *)(a2 + 108) = 0;
  return &loc_1E5DCCB7659;
}

