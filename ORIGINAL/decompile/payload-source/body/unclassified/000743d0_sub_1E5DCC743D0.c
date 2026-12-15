// RVA 0x743d0  size 236 B  kind function
// class -
// symbol sub_1E5DCC743D0  category unclassified
// body is Hex-Rays output, unmodified: 000743d0.c
// RVA 0x743D0  EA 0x1E5DCC743D0  size 236
// name sub_1E5DCC743D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC743D0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-48h]

  v2 = (int)qword_1E5DD3EA108(a1, 2);
  if ( v2 > 0 )
  {
    qword_1E5DD3EA278(a1, 1, 6);
    if ( (unsigned int)qword_1E5DD3EA3D0(a1, 1) )
      *(_BYTE *)((*(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL) + 0xA) = v2;
    else
      qword_1E5DD3EA218(a1, "Must be a C function.");
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "Cannot set this to this builtin id.");
    return 0;
  }
}

