// RVA 0x278940  EA 0x1E5DCE78940  size 144
// name sub_1E5DCE78940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE78940(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = operator new(0x20u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)a1 = v2;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  v3 = operator new(0x20u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)(a1 + 56) = v3;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 44) = 0;
  *(_BYTE *)(a1 + 52) = 1;
  return a1;
}

