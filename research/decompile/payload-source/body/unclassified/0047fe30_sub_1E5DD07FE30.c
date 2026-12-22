// RVA 0x47fe30  size 24 B  kind function
// class -
// symbol sub_1E5DD07FE30  category unclassified
// body is Hex-Rays output, unmodified: 0047fe30.c
// RVA 0x47FE30  EA 0x1E5DD07FE30  size 24
// name sub_1E5DD07FE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07FE30(__int64 a1)
{
  __int64 v1; // rax
  __int64 (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 && (v2 = *(__int64 (**)(void))(v1 + 120)) != nullptr )
    return v2();
  else
    return 0;
}

