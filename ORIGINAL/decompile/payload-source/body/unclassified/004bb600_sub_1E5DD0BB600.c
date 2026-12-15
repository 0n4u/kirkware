// RVA 0x4bb600  size 94 B  kind function
// class -
// symbol sub_1E5DD0BB600  category unclassified
// body is Hex-Rays output, unmodified: 004bb600.c
// RVA 0x4BB600  EA 0x1E5DD0BB600  size 94
// name sub_1E5DD0BB600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DD0BB600(__int64 a1))()
{
  void *v2; // rcx

  *(_QWORD *)a1 = &ix::SelectInterruptEvent::vtable;
  CloseHandle(*(HANDLE *)(a1 + 128));
  sub_1E5DD0BB850(a1 + 8);
  v2 = *(void **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0;
  operator_delete(v2);
  return sub_1E5DD0B8140((_QWORD *)a1);
}

