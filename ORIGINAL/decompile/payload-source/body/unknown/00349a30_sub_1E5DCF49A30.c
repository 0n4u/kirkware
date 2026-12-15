// RVA 0x349a30  size 65 B  kind function
// class -
// symbol sub_1E5DCF49A30  category unknown
// body is Hex-Rays output, unmodified: 00349a30.c
// RVA 0x349A30  EA 0x1E5DCF49A30  size 65
// name sub_1E5DCF49A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF49A30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx

  v3 = *(unsigned int *)qword_1E5DD3EA7E0;
  LOBYTE(a3) = (int)v3 > 0;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(*(_QWORD *)qword_1E5DD3EA7D8 + 24LL))(
           qword_1E5DD3EA7D8,
           v3,
           a3,
           *(unsigned int *)(qword_1E5DD3EA7E0 + 1412),
           *(_DWORD *)(qword_1E5DD3EA7E0 + 1404) + *(_DWORD *)(qword_1E5DD3EA7E0 + 1408));
}

