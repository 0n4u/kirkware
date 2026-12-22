// RVA 0x44db90  size 36 B  kind function
// class -
// symbol sub_1E5DD04DB90  category unclassified
// body is Hex-Rays output, unmodified: 0044db90.c
// RVA 0x44DB90  EA 0x1E5DD04DB90  size 36
// name sub_1E5DD04DB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DB90(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(a1 + 312);
  if ( !v1 )
    sub_1E5DD044CD0(a1, "Call to NULL read function");
  return v1();
}

