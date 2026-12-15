// RVA 0x379ff0  size 72 B  kind function
// class -
// symbol sub_1E5DCF79FF0  category unclassified
// body is Hex-Rays output, unmodified: 00379ff0.c
// RVA 0x379FF0  EA 0x1E5DCF79FF0  size 72
// name sub_1E5DCF79FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF79FF0(__int64 a1, int a2)
{
  void (*v2)(void); // rax
  __int64 v5; // rdi

  if ( a1 )
  {
    v2 = *(void (**)(void))(a1 + 40);
    v5 = *(_QWORD *)(a1 + 48);
    if ( v2 )
      v2();
    if ( !a2 )
      (*(void (__fastcall **)(__int64, __int64))(v5 + 16))(v5, a1);
  }
}

