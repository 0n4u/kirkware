// RVA 0x19010  size 42 B  kind function
// class -
// symbol sub_1E5DCC19010  category unknown
// body is Hex-Rays output, unmodified: 00019010.c
// RVA 0x19010  EA 0x1E5DCC19010  size 42
// name sub_1E5DCC19010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC19010(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  byte_1E5DD3EA665 = 1;
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, 7681);
}

