// RVA 0x1dd010  size 54 B  kind function
// class -
// symbol sub_1E5DCDDD010  category unknown
// body is Hex-Rays output, unmodified: 001dd010.c
// RVA 0x1DD010  EA 0x1E5DCDDD010  size 54
// name sub_1E5DCDDD010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDD010()
{
  __int64 v0; // rbx

  v0 = qword_1E5DD3EA8C8;
  if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 19764) & 1) == 0 )
    sub_1E5DCDD2910();
  if ( *(_DWORD *)(v0 + 19796) == -1 )
    sub_1E5DCDDCDC0();
  *(_BYTE *)(v0 + 19761) = 0;
}

