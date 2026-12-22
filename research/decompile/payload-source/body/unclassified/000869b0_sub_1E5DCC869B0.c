// RVA 0x869b0  size 50 B  kind function
// class -
// symbol sub_1E5DCC869B0  category unclassified
// body is Hex-Rays output, unmodified: 000869b0.c
// RVA 0x869B0  EA 0x1E5DCC869B0  size 50
// name sub_1E5DCC869B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC869B0(__int64 a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1);
  }
}

