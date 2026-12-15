// RVA 0x53e040  size 82 B  kind function
// class -
// symbol sub_1E5DD13E040  category unclassified
// body is Hex-Rays output, unmodified: 0053e040.c
// RVA 0x53E040  EA 0x1E5DD13E040  size 82
// name sub_1E5DD13E040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13E040(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DD1022E0((_QWORD *)(*(_QWORD *)(a1 + 112) + 1984LL));
  if ( !(_DWORD)result )
    return sub_1E5DD1022E0((_QWORD *)(*(_QWORD *)(a1 + 112) + 2008LL));
  return result;
}

