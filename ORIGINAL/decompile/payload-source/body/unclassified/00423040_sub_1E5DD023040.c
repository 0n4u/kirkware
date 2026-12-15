// RVA 0x423040  size 98 B  kind function
// class -
// symbol sub_1E5DD023040  category unclassified
// body is Hex-Rays output, unmodified: 00423040.c
// RVA 0x423040  EA 0x1E5DD023040  size 98
// name sub_1E5DD023040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023040(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = a2 + 1688;
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) || !*(_QWORD *)(v3 + 184) )
    return sub_1E5DD022BE0(a1, v3, a3);
  result = sub_1E5DD03E590(a1, v3, "REST %d", 0);
  if ( !(_DWORD)result )
  {
    sub_1E5DD0211D0(a1, 0x1Au);
    return 0;
  }
  return result;
}

