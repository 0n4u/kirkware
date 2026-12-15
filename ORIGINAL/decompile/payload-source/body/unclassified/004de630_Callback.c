// RVA 0x4de630  size 32 B  kind function
// class -
// symbol Callback  category unclassified
// body is Hex-Rays output, unmodified: 004de630.c
// RVA 0x4DE630  EA 0x1E5DD0DE630  size 32
// name Callback
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall Callback(PVOID lpFlsData)
{
  if ( lpFlsData )
  {
    sub_1E5DD0DE650();
    sub_1E5DD0E06E0(lpFlsData);
  }
}

