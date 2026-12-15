// RVA 0x63F30  EA 0x1E5DCC63F30  size 17
// name ?make_error_code@std@@YA?AVerror_code@1@W4io_errc@1@@Z_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &off_1E5DD2FAA58;
  return a1;
}

