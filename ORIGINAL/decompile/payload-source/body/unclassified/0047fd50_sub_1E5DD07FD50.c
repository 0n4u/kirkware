// RVA 0x47fd50  size 24 B  kind function
// class -
// symbol sub_1E5DD07FD50  category unclassified
// body is Hex-Rays output, unmodified: 0047fd50.c
// RVA 0x47FD50  EA 0x1E5DD07FD50  size 24
// name sub_1E5DD07FD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07FD50(__int64 a1)
{
  __int64 v1; // rax
  __int64 (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 && (v2 = *(__int64 (**)(void))(v1 + 104)) != nullptr )
    return v2();
  else
    return 0;
}

