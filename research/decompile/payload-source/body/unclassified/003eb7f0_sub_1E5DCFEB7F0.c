// RVA 0x3eb7f0  size 93 B  kind function
// class -
// symbol sub_1E5DCFEB7F0  category unclassified
// body is Hex-Rays output, unmodified: 003eb7f0.c
// RVA 0x3EB7F0  EA 0x1E5DCFEB7F0  size 93
// name sub_1E5DCFEB7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFEB7F0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v5; // rbx
  unsigned __int8 (*v6)(void); // r8
  char result; // al

  v2 = *(_QWORD **)(a1 + 16);
  v5 = v2[9];
  v2[9] = a2;
  v6 = *(unsigned __int8 (**)(void))(*v2 + 64LL);
  if ( v6 && v6() )
    result = 1;
  else
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 64LL))(*(_QWORD *)(a1 + 8), a2);
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) = v5;
  return result;
}

