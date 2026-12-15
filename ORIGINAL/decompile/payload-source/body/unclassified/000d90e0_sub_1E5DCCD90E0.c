// RVA 0xd90e0  size 100 B  kind function
// class -
// symbol sub_1E5DCCD90E0  category unclassified
// body is Hex-Rays output, unmodified: 000d90e0.c
// RVA 0xD90E0  EA 0x1E5DCCD90E0  size 100
// name sub_1E5DCCD90E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD90E0(__int64 a1, int a2)
{
  void *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 1;
  *(_QWORD *)a1 = &std::exception::vtable;
  v5 = &unk_1E5DD243C45;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v5);
  *(_QWORD *)a1 = &std::future_error::vtable;
  *(_QWORD *)(a1 + 32) = &off_1E5DD2FAAF0;
  *(_DWORD *)(a1 + 24) = a2;
  return a1;
}

