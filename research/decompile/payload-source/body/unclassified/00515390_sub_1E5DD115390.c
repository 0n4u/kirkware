// RVA 0x515390  size 152 B  kind function
// class -
// symbol sub_1E5DD115390  category unclassified
// body is Hex-Rays output, unmodified: 00515390.c
// RVA 0x515390  EA 0x1E5DD115390  size 152
// name sub_1E5DD115390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115390(__int16 *a1, __int64 a2, __int64 a3, char *a4, size_t a5, _QWORD *a6, _QWORD *a7)
{
  unsigned int v9; // eax
  void *v10; // rbx
  unsigned int v11; // edi
  __int16 v12; // ax
  size_t v13; // r9
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  lpMem = nullptr;
  v9 = sub_1E5DD115430((unsigned __int16)*a1, a2, a3, &lpMem);
  v10 = lpMem;
  v11 = v9;
  if ( !v9 )
  {
    v12 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)lpMem);
    v13 = a5;
    *a7 = (unsigned __int16)(8 * v12);
    v11 = sub_1E5DD115150(*a1, (__int64)v10, a4, v13, a6);
  }
  sub_1E5DD11AA80(v10);
  sub_1E5DD0C58E0(v10);
  return v11;
}

