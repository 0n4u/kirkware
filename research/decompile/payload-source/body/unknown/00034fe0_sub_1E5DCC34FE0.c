// RVA 0x34fe0  size 118 B  kind function
// class -
// symbol sub_1E5DCC34FE0  category unknown
// body is Hex-Rays output, unmodified: 00034fe0.c
// RVA 0x34FE0  EA 0x1E5DCC34FE0  size 118
// name sub_1E5DCC34FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC34FE0(_QWORD **a1, __int64 a2)
{
  unsigned int v3; // ebx

  qword_1E5DD3EA120(**a1, *(unsigned int *)a1[1], a2);
  if ( (unsigned int)qword_1E5DD3EA130(**a1, 0xFFFFFFFFLL) )
    v3 = (int)qword_1E5DD3EA108(**a1, 0xFFFFFFFFLL);
  else
    v3 = 255;
  sub_1E5DCC55E80(**a1, 1);
  return v3;
}

