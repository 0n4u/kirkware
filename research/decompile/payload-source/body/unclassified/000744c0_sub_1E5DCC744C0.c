// RVA 0x744c0  size 187 B  kind function
// class -
// symbol sub_1E5DCC744C0  category unclassified
// body is Hex-Rays output, unmodified: 000744c0.c
// RVA 0x744C0  EA 0x1E5DCC744C0  size 187
// name sub_1E5DCC744C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC744C0(__int64 a1)
{
  qword_1E5DD3EA278(a1, 1, 6);
  if ( (unsigned int)qword_1E5DD3EA3D0(a1, 1) )
  {
    sub_1E5DCC55920(a1, 1);
    qword_1E5DD3EA590(a1);
    return 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "Must be a C function.");
    return 0;
  }
}

