// RVA 0x480570  size 14 B  kind function
// class -
// symbol llhttp_resume  category unclassified
// body is Hex-Rays output, unmodified: 00480570.c
// RVA 0x480570  EA 0x1E5DD080570  size 14
// name llhttp_resume
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall llhttp_resume(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) == 21 )
    *(_DWORD *)(a1 + 24) = 0;
}

