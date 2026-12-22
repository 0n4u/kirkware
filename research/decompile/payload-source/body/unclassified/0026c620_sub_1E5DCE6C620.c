// RVA 0x26c620  size 62 B  kind function
// class -
// symbol sub_1E5DCE6C620  category unclassified
// body is Hex-Rays output, unmodified: 0026c620.c
// RVA 0x26C620  EA 0x1E5DCE6C620  size 62
// name sub_1E5DCE6C620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCE6C620(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // rax
  _BYTE v4[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v5[56]; // [rsp+40h] [rbp-38h] BYREF

  v3 = (_QWORD *)sub_1E5DCE73B40(a1, v4, a2);
  sub_1E5DCE44DA0((__int64)v5, v3, a2, 0);
  std::string::_string(v4);
  sub_1E5DCE44E20(v5);
}

