// RVA 0x58E0E0  EA 0x1E5DD18E0E0  size 58
// name sub_1E5DD18E0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18E0E0()
{
  CloseHandle(qword_1E5DD76B238);
  DeleteCriticalSection(&CriticalSection);
  sub_1E5DCC0E9C0((__int64)&unk_1E5DD76B1D8);
  sub_1E5DCE411B0((__int64)&unk_1E5DD76B1C0);
}

