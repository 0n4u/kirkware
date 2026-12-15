// RVA 0x399fd0  size 41 B  kind function
// class -
// symbol sub_1E5DCF99FD0  category unclassified
// body is Hex-Rays output, unmodified: 00399fd0.c
// RVA 0x399FD0  EA 0x1E5DCF99FD0  size 41
// name sub_1E5DCF99FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF99FD0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 104))(a2, 0, 0, 0);
  *(_DWORD *)(a1 + 752) = result;
  return result;
}

