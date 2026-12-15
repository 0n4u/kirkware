// RVA 0x35a60  size 109 B  kind function
// class -
// symbol sub_1E5DCC35A60  category unknown
// body is Hex-Rays output, unmodified: 00035a60.c
// RVA 0x35A60  EA 0x1E5DCC35A60  size 109
// name sub_1E5DCC35A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC35A60(__int64 a1, void **a2, _BYTE *a3)
{
  size_t v4; // r8
  void **v6; // rax

  v4 = -1;
  do
    ++v4;
  while ( a3[v4] );
  v6 = sub_1E5DCC2A7F0(a2, a3, v4);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  *(_BYTE *)v6 = 0;
  v6[2] = nullptr;
  v6[3] = (void *)15;
  return a1;
}

