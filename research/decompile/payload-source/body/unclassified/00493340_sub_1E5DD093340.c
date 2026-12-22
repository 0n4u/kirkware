// RVA 0x493340  size 78 B  kind function
// class -
// symbol sub_1E5DD093340  category unclassified
// body is Hex-Rays output, unmodified: 00493340.c
// RVA 0x493340  EA 0x1E5DD093340  size 78
// name sub_1E5DD093340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD093340(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  _DWORD *v5; // rdx

  result = sub_1E5DD097AC0(a1, a2, a3, (unsigned int)sub_1E5DD0933E0, 8, 5, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = *(_DWORD **)(*(_QWORD *)a1 + 96LL);
    *v5 = 0;
    v5[1] = -5;
  }
  return result;
}

