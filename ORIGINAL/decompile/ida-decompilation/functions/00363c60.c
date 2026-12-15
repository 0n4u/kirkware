// RVA 0x363C60  EA 0x1E5DCF63C60  size 85
// name sub_1E5DCF63C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF63C60(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(sub_1E5DCD0A030(a1, (__int64)v9, a2, a4) + 16);
  return !*(_BYTE *)(v6 + 25) && !sub_1E5DCC2E7C0((__int64)a1, a2, (_QWORD *)(v6 + 32), v7);
}

