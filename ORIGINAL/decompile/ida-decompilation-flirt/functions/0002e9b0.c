// RVA 0x2E9B0  EA 0x1E5DCC2E9B0  size 25
// name ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_QWORD *)this + 1) == *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) && *(_DWORD *)a2 == a3;
}

