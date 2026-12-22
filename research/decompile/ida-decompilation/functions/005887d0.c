// RVA 0x5887D0  EA 0x1E5DD1887D0  size 65
// name sub_1E5DD1887D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1887D0(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)a2[4];
  sub_1E5DCCD3640(a2[19], *v3, a2[17], a2[16]);
  *v3 = a2[6];
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD188811LL);
}

