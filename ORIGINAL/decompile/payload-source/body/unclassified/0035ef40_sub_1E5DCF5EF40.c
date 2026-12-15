// RVA 0x35ef40  size 99 B  kind function
// class -
// symbol sub_1E5DCF5EF40  category unclassified
// body is Hex-Rays output, unmodified: 0035ef40.c
// RVA 0x35EF40  EA 0x1E5DCF5EF40  size 99
// name sub_1E5DCF5EF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF5EF40(__int64 a1)
{
  if ( *(char *)(a1 + 40) == -1 || !*(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = -1;
  }
  else if ( *(_BYTE *)(a1 + 40) == 1 )
  {
    sub_1E5DCD08090((__int64 *)(a1 + 8));
    *(_BYTE *)(a1 + 40) = -1;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 40) == 2 )
      (**(void (__fastcall ***)(__int64, _QWORD))a1)(a1, 0);
    else
      sub_1E5DCD12B10(a1);
    *(_BYTE *)(a1 + 40) = -1;
  }
}

