// RVA 0xd6c00  size 93 B  kind function
// class -
// symbol sub_1E5DCCD6C00  category unclassified
// body is Hex-Rays output, unmodified: 000d6c00.c
// RVA 0xD6C00  EA 0x1E5DCCD6C00  size 93
// name sub_1E5DCCD6C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD6C00(__int64 a1)
{
  void *v2; // rbx

  SetEvent(*(HANDLE *)(a1 + 8));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v2 = *(void **)(a1 + 16);
  (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1);
  SetEvent(v2);
  SleepEx(0xFFFFFFFF, 1);
  return 0;
}

