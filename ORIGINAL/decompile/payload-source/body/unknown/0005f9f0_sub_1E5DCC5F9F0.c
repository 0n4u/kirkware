// RVA 0x5f9f0  size 103 B  kind function
// class -
// symbol sub_1E5DCC5F9F0  category unknown
// body is Hex-Rays output, unmodified: 0005f9f0.c
// RVA 0x5F9F0  EA 0x1E5DCC5F9F0  size 103
// name sub_1E5DCC5F9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5F9F0(__int64 a1, void **a2, _QWORD *a3)
{
  _QWORD *v3; // rax
  size_t v4; // r8
  void **v6; // rax

  v3 = a3;
  v4 = a3[2];
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  v6 = sub_1E5DCC2A7F0(a2, v3, v4);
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

