// RVA 0x1d7e80  size 93 B  kind function
// class -
// symbol sub_1E5DCDD7E80  category imgui
// body is Hex-Rays output, unmodified: 001d7e80.c
// RVA 0x1D7E80  EA 0x1E5DCDD7E80  size 93
// name sub_1E5DCDD7E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD7E80(unsigned __int8 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // edi

  v1 = qword_1E5DD3EA8C8;
  v3 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), a1);
  v4 = v3;
  if ( (*(_BYTE *)(v1 + 24564) & 4) != 0 )
    sub_1E5DCDDE510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n", (const char *)a1, v3);
  return sub_1E5DCDD7EE0(v4, 0);
}

