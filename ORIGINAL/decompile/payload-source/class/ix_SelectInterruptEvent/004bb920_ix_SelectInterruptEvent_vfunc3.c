// RVA 0x4bb920  size 107 B  kind method
// class ix::SelectInterruptEvent  vtable slot 3
// symbol ix::SelectInterruptEvent::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 004bb920.c
// RVA 0x4BB920  EA 0x1E5DD0BB920  size 107
// name ix::SelectInterruptEvent::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ix::SelectInterruptEvent::vfunc3(__int64 a1)
{
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 48) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 124) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 124) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DD0BB850((_QWORD *)(a1 + 8));
  ResetEvent(*(HANDLE *)(a1 + 128));
  sub_1E5DD0A02D0(a1 + 48);
  return 1;
}

