// RVA 0x244da0  size 113 B  kind function
// class -
// symbol sub_1E5DCE44DA0  category unclassified
// body is Hex-Rays output, unmodified: 00244da0.c
// RVA 0x244DA0  EA 0x1E5DCE44DA0  size 113
// name sub_1E5DCE44DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE44DA0(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v6 = a2;
  if ( a2[3] > 0xFu )
    v6 = (_QWORD *)*a2;
  v9 = v6;
  *(_QWORD *)a1 = &std::exception::vtable;
  v10 = 1;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v9);
  *(_DWORD *)(a1 + 24) = a3;
  *(_QWORD *)a1 = &boost::regex_error::vtable;
  *(_QWORD *)(a1 + 32) = a4;
  return a1;
}

