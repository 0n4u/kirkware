// RVA 0x45F930  EA 0x1E5DD05F930  size 159
// name sub_1E5DD05F930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F930(__int64 a1, unsigned __int64 *a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  unsigned __int64 v7; // rdi
  __int64 v8; // rbp

  if ( a4 < 0x40 )
  {
LABEL_6:
    if ( a2 )
      *a2 = 0;
    return 0xFFFFFFFFLL;
  }
  v7 = a4 - 64;
  v8 = a3 + 64;
  if ( (unsigned int)sub_1E5DD05F9D0(a3, a3 + 64, v7, a5) )
  {
    if ( a1 )
      sub_1E5DD16B110(a1, 0, v7);
    goto LABEL_6;
  }
  if ( a2 )
    *a2 = v7;
  if ( a1 )
    sub_1E5DD16B4D0(a1, v8, v7);
  return 0;
}

