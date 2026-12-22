// RVA 0x190cb0  size 247 B  kind function
// class -
// symbol sub_1E5DCD90CB0  category unclassified
// body is Hex-Rays output, unmodified: 00190cb0.c
// RVA 0x190CB0  EA 0x1E5DCD90CB0  size 247
// name sub_1E5DCD90CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD90CB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rcx

  sub_1E5DCC0F400(a2, a3);
  sub_1E5DCC0F400(a2 + 32, a3 + 32);
  sub_1E5DCC0F400(a2 + 64, a3 + 64);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a3 + 96);
  sub_1E5DCC0F400(a2 + 104, a3 + 104);
  *(_DWORD *)(a2 + 136) = *(_DWORD *)(a3 + 136);
  *(_DWORD *)(a2 + 140) = *(_DWORD *)(a3 + 140);
  sub_1E5DCC0F400(a2 + 144, a3 + 144);
  *(_QWORD *)(a2 + 232) = 0;
  v5 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a3 + 232);
  if ( v5 )
    *(_QWORD *)(a2 + 232) = (**v5)(v5, a2 + 176);
  sub_1E5DCC793D0((unsigned __int64 *)(a2 + 240), (__int64 *)(a3 + 240));
  *(_DWORD *)(a2 + 264) = *(_DWORD *)(a3 + 264);
  return sub_1E5DCC0F400(a2 + 272, a3 + 272);
}

