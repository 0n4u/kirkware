// RVA 0x47fc30  size 23 B  kind function
// class -
// symbol sub_1E5DD07FC30  category unclassified
// body is Hex-Rays output, unmodified: 0047fc30.c
// RVA 0x47FC30  EA 0x1E5DD07FC30  size 23
// name sub_1E5DD07FC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07FC30(__int64 a1)
{
  __int64 (**v1)(void); // rax
  __int64 (*v2)(void); // rax

  v1 = *(__int64 (***)(void))(a1 + 88);
  if ( v1 && (v2 = *v1) != nullptr )
    return v2();
  else
    return 0;
}

