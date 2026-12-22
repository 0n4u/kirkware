// RVA 0x480580  size 14 B  kind function
// class -
// symbol llhttp_resume_after_upgrade  category unclassified
// body is Hex-Rays output, unmodified: 00480580.c
// RVA 0x480580  EA 0x1E5DD080580  size 14
// name llhttp_resume_after_upgrade
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall llhttp_resume_after_upgrade(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) == 22 )
    *(_DWORD *)(a1 + 24) = 0;
}

