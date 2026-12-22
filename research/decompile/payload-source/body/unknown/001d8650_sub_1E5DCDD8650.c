// RVA 0x1d8650  size 95 B  kind function
// class -
// symbol sub_1E5DCDD8650  category unknown
// body is Hex-Rays output, unmodified: 001d8650.c
// RVA 0x1D8650  EA 0x1E5DCDD8650  size 95
// name sub_1E5DCDD8650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDD8650()
{
  __int64 v0; // rbx
  __int64 v1; // rax

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) == v1
    && *(_BYTE *)(qword_1E5DD3EA8C8 + 19369)
    && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19280) )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19372) &= 0xFFFFFFF2;
    *(_DWORD *)(v0 + 19372) |= 2u;
  }
  if ( (*(_DWORD *)(v1 + 20) & 0x1000000) != 0 )
    *(_BYTE *)(v0 + 16302) = 1;
  sub_1E5DCDD2910();
  *(_BYTE *)(v0 + 16302) = 0;
}

