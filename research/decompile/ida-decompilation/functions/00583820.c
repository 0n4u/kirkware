// RVA 0x583820  EA 0x1E5DD183820  size 56
// name sub_1E5DD183820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD183820(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(v2 + 88) = *(_QWORD *)(a2 + 72);
  do
    LOBYTE(a2) = 1;
  while ( (unsigned __int8)sub_1E5DCE6A330(v2, a2) );
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD183858LL);
}

