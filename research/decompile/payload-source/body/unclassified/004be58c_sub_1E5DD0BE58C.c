// RVA 0x4be58c  size 39 B  kind function
// class -
// symbol sub_1E5DD0BE58C  category unclassified
// body is Hex-Rays output, unmodified: 004be58c.c
// RVA 0x4BE58C  EA 0x1E5DD0BE58C  size 39
// name sub_1E5DD0BE58C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BE58C(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(*(int *)(a3 + 28) + *a1);
  if ( (_DWORD)result == -2 )
    return sub_1E5DD0BE638(a3, a2, *a2);
  return result;
}

