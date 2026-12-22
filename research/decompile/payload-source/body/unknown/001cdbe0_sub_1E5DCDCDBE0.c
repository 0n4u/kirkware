// RVA 0x1cdbe0  size 111 B  kind function
// class -
// symbol sub_1E5DCDCDBE0  category unknown
// body is Hex-Rays output, unmodified: 001cdbe0.c
// RVA 0x1CDBE0  EA 0x1E5DCDCDBE0  size 111
// name sub_1E5DCDCDBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCDBE0(unsigned __int8 *a1, float *a2, char a3, int a4)
{
  __int64 v6; // rcx
  int v9; // eax

  v6 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = sub_1E5DCDC9E60(*(_QWORD *)(v6 + 16456), a1);
  return sub_1E5DCDCD990((const char *)a1, v9, a2, a3, a4);
}

