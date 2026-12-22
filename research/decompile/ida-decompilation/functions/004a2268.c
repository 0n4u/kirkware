// RVA 0x4A2268  EA 0x1E5DD0A2268  size 153
// name sub_1E5DD0A2268
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2268(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64); // rsi
  __int64 v8; // r8
  __int64 result; // rax

  if ( (*(_BYTE *)a3 & 1) != 0 || !*(_DWORD *)(a3 + 24) )
  {
    result = sub_1E5DD16B4D0(a1, a2, *(int *)(a3 + 20));
    if ( (*(_BYTE *)a3 & 8) != 0 && *a2 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  else
  {
    v7 = (__int64 (__fastcall *)(__int64, __int64))(a4 + *(int *)(a3 + 24));
    v8 = sub_1E5DD0BDAA4(a2, a3 + 8);
    if ( (*(_BYTE *)a3 & 4) != 0 )
      return sub_1E5DD0A2258(a1, (__int64 (__fastcall *)(__int64, __int64, _QWORD))v7, v8, 1u);
    else
      return sub_1E5DD0A224C(a1, v7, v8);
  }
  return result;
}

