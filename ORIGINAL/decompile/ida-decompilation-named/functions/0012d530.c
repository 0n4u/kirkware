// RVA 0x12D530  EA 0x1E5DCD2D530  size 94
// name sub_1E5DCD2D530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2D530(__int64 a1, void *a2)
{
  std::string::_Tidy_deallocate((__int64)a2 + 144);
  std::string::_Tidy_deallocate((__int64)a2 + 112);
  std::string::_Tidy_deallocate((__int64)a2 + 80);
  std::string::_Tidy_deallocate((__int64)a2 + 48);
  std::string::_Tidy_deallocate((__int64)a2 + 16);
  return operator_delete(a2);
}

