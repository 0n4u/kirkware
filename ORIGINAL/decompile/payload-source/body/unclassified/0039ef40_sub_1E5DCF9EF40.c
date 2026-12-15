// RVA 0x39ef40  size 33 B  kind function
// class -
// symbol sub_1E5DCF9EF40  category unclassified
// body is Hex-Rays output, unmodified: 0039ef40.c
// RVA 0x39EF40  EA 0x1E5DCF9EF40  size 33
// name sub_1E5DCF9EF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9EF40(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 1000);
  *a2 = 0;
  if ( v2 && *(_DWORD *)(v2 + 1636) != 0xFFFF )
    *a2 = 1;
  return 0;
}

