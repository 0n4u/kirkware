// RVA 0x401cd0  size 44 B  kind function
// class -
// symbol sub_1E5DD001CD0  category unclassified
// body is Hex-Rays output, unmodified: 00401cd0.c
// RVA 0x401CD0  EA 0x1E5DD001CD0  size 44
// name sub_1E5DD001CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD001CD0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  return v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 96LL))(v1) != 0;
}

