// RVA 0x20d050  size 72 B  kind function
// class -
// symbol sub_1E5DCE0D050  category unknown
// body is Hex-Rays output, unmodified: 0020d050.c
// RVA 0x20D050  EA 0x1E5DCE0D050  size 72
// name sub_1E5DCE0D050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE0D050()
{
  __int64 v0; // rdx
  char v1; // cl

  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v0 + 187) )
  {
    v1 = 2 - (*(_DWORD *)(v0 + 436) != 0);
    if ( *(_QWORD *)(v0 + 424) )
      v1 = 6 - (*(_DWORD *)(v0 + 436) != 0);
    sub_1E5DCE0CC40(v1, 1.0);
  }
}

