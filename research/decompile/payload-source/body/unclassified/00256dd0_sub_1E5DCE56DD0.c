// RVA 0x256dd0  size 161 B  kind function
// class -
// symbol sub_1E5DCE56DD0  category unclassified
// body is Hex-Rays output, unmodified: 00256dd0.c
// RVA 0x256DD0  EA 0x1E5DCE56DD0  size 161
// name sub_1E5DCE56DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE56DD0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  sub_1E5DCC0EAC0((_QWORD *)(a1 + 336));
  std::string::_Tidy_deallocate(a1 + 288);
  std::string::_Tidy_deallocate(a1 + 256);
  std::string::_Tidy_deallocate(a1 + 224);
  sub_1E5DCC0E9C0(a1 + 184);
  sub_1E5DCE682E0(v2, *(_QWORD *)(a1 + 168));
  operator_delete(*(LPVOID *)(a1 + 168));
  sub_1E5DCC0E9C0(a1 + 120);
  sub_1E5DCE682E0(v3, *(_QWORD *)(a1 + 104));
  operator_delete(*(LPVOID *)(a1 + 104));
  sub_1E5DCC0E9C0(a1 + 56);
  sub_1E5DCC0ED70((LPVOID *)(a1 + 40));
  std::string::_Tidy_deallocate(a1);
}

