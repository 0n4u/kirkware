// RVA 0x5394b0  size 29 B  kind function
// class -
// symbol sub_1E5DD1394B0  category unclassified
// body is Hex-Rays output, unmodified: 005394b0.c
// RVA 0x5394B0  EA 0x1E5DD1394B0  size 29
// name sub_1E5DD1394B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1394B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v3)(); // rcx

  result = *(_QWORD *)(a1 + 112);
  v3 = sub_1E5DD13E030;
  if ( *(_BYTE *)(a2 + 17) != 10 )
    v3 = sub_1E5DD13E020;
  *(_QWORD *)(result + 24) = v3;
  return result;
}

