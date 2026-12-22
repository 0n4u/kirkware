// RVA 0x440700  size 75 B  kind function
// class -
// symbol sub_1E5DD040700  category unclassified
// body is Hex-Rays output, unmodified: 00440700.c
// RVA 0x440700  EA 0x1E5DD040700  size 75
// name sub_1E5DD040700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040700(__int64 a1, LPVOID *a2, _QWORD *a3)
{
  __int64 result; // rax

  result = sub_1E5DD011D90(*(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 112), (int)a2, (__int64)a3);
  if ( !(_DWORD)result && (!*a2 || !*a3) )
  {
    off_1E5DD2F6DA0(*a2);
    return 9;
  }
  return result;
}

