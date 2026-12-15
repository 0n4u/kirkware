// RVA 0x515230  size 109 B  kind function
// class -
// symbol sub_1E5DD115230  category unclassified
// body is Hex-Rays output, unmodified: 00515230.c
// RVA 0x515230  EA 0x1E5DD115230  size 109
// name sub_1E5DD115230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115230(unsigned __int16 *a1, __int64 a2, __int64 a3, char *a4, size_t a5, _QWORD *a6)
{
  __int64 v6; // rcx
  unsigned int v8; // edi
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v6 = *a1;
  lpMem = nullptr;
  v8 = sub_1E5DD115430(v6, a2, a3, &lpMem);
  if ( !v8 )
    v8 = sub_1E5DD115150(16385, (__int64)lpMem, a4, a5, a6);
  sub_1E5DD11AA80(lpMem);
  sub_1E5DD0C58E0(lpMem);
  return v8;
}

