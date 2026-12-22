// RVA 0x290b0  size 54 B  kind function
// class -
// symbol sub_1E5DCC290B0  category unknown
// body is Hex-Rays output, unmodified: 000290b0.c
// RVA 0x290B0  EA 0x1E5DCC290B0  size 54
// name sub_1E5DCC290B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC290B0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx

  v2 = (__int64)a2;
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)qword_1E5DD3EA8A8 + 56LL))(qword_1E5DD3EA8A8, a2);
  std::string::_Tidy_deallocate(v2);
}

