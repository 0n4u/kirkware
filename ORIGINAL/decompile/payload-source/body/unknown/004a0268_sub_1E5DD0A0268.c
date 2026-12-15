// RVA 0x4a0268  size 71 B  kind function
// class -
// symbol sub_1E5DD0A0268  category unknown
// body is Hex-Rays output, unmodified: 004a0268.c
// RVA 0x4A0268  EA 0x1E5DD0A0268  size 71
// name sub_1E5DD0A0268
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD0A0268(int a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall ***v2)(); // rax
  _QWORD v3[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1;
  v2 = sub_1E5DCC640D0();
  sub_1E5DD0A0128(v3, dword_1E5DD1F1C18[v1], (__int64)v2, off_1E5DD1F1BE0[v1]);
  sub_1E5DD0BE040(v3, &_TI4_AVsystem_error_std__);
  JUMPOUT(0x1E5DD0A02AELL);
}

