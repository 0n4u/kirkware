// RVA 0x576350  EA 0x1E5DD176350  size 69
// name sub_1E5DD176350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD176350(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  if ( (unsigned __int8)sub_1E5DCD10AE0(*(_QWORD *)(a2 + 208) + 112LL) )
    sub_1E5DCD107E0(v3 + 112);
  sub_1E5DCC7E580(a2 + 48, a2 + 80, *(_QWORD *)(a2 + 32));
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD176395LL);
}

