// RVA 0x47faf0  size 27 B  kind function
// class -
// symbol sub_1E5DD07FAF0  category unclassified
// body is Hex-Rays output, unmodified: 0047faf0.c
// RVA 0x47FAF0  EA 0x1E5DD07FAF0  size 27
// name sub_1E5DD07FAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07FAF0(__int64 a1)
{
  __int64 v1; // rax
  __int64 (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 && (v2 = *(__int64 (**)(void))(v1 + 152)) != nullptr )
    return v2();
  else
    return 0;
}

