// RVA 0x51dc20  size 55 B  kind function
// class -
// symbol sub_1E5DD11DC20  category unclassified
// body is Hex-Rays output, unmodified: 0051dc20.c
// RVA 0x51DC20  EA 0x1E5DD11DC20  size 55
// name sub_1E5DD11DC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DC20(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax

  result = sub_1E5DD12E950(*(_QWORD *)(a1 + 8), a3, a4, a5, a6);
  if ( (_DWORD)result == -19456 )
    return 4294952704LL;
  return result;
}

