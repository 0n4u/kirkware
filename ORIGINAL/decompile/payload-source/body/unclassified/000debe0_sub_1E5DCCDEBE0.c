// RVA 0xdebe0  size 127 B  kind function
// class -
// symbol sub_1E5DCCDEBE0  category unclassified
// body is Hex-Rays output, unmodified: 000debe0.c
// RVA 0xDEBE0  EA 0x1E5DCCDEBE0  size 127
// name sub_1E5DCCDEBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDEBE0(__int64 a1)
{
  char *v3; // [rsp+28h] [rbp-30h]
  __int128 v4; // [rsp+38h] [rbp-20h]

  v3 = (char *)operator_new(0x20u);
  *(_QWORD *)&v4 = 29;
  strcpy(v3, "Proxy Authentication Required");
  *((_QWORD *)&v4 + 1) = 31;
  *(_WORD *)a1 = 407;
  *(_OWORD *)(a1 + 8) = (unsigned __int64)v3;
  *(_OWORD *)(a1 + 24) = v4;
  return a1;
}

