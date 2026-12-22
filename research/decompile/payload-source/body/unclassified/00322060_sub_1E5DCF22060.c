// RVA 0x322060  size 46 B  kind function
// class -
// symbol sub_1E5DCF22060  category unclassified
// body is Hex-Rays output, unmodified: 00322060.c
// RVA 0x322060  EA 0x1E5DCF22060  size 46
// name sub_1E5DCF22060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF22060(__int64 a1)
{
  __int64 (*v2)(void); // rax

  if ( a1 )
  {
    v2 = sub_1E5DCF21F50();
    if ( v2 )
      (*(void (__fastcall **)(__int64 (*)(void), __int64))(*(_QWORD *)v2 + 16LL))(v2, a1);
  }
}

