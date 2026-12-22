// RVA 0x587b1b  size 44 B  kind function
// class -
// symbol sub_1E5DD187B1B  category unclassified
// body is Hex-Rays output, unmodified: 00587b1b.c
// RVA 0x587B1B  EA 0x1E5DD187B1B  size 44
// name sub_1E5DD187B1B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187B1B(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a2 + 32) )
    return sub_1E5DD09C330(
             *(_QWORD *)(a2 + 80),
             *(_QWORD *)(a2 + 88),
             *(_QWORD *)(a2 + 40),
             *(__int64 (__fastcall **)(__int64))(a2 + 112));
  return result;
}

