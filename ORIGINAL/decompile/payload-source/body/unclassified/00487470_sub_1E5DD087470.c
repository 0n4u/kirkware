// RVA 0x487470  size 51 B  kind function
// class -
// symbol sub_1E5DD087470  category unclassified
// body is Hex-Rays output, unmodified: 00487470.c
// RVA 0x487470  EA 0x1E5DD087470  size 51
// name sub_1E5DD087470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087470(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = 1;
  if ( a1 )
    v2 = a1;
  if ( a2 && *(_QWORD *)a2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))a2)(*(_QWORD *)(a2 + 16), 1, v2);
  else
    return sub_1E5DD0CB000(v2);
}

