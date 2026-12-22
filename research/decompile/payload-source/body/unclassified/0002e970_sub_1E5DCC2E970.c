// RVA 0x2e970  size 63 B  kind function
// class -
// symbol sub_1E5DCC2E970  category unclassified
// body is Hex-Rays output, unmodified: 0002e970.c
// RVA 0x2E970  EA 0x1E5DCC2E970  size 63
// name sub_1E5DCC2E970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC2E970(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v6, a2);
  return *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) == *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL)
      && *(_DWORD *)v4 == *(_DWORD *)a3;
}

