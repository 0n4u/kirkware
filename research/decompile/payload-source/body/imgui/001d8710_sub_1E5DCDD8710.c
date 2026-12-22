// RVA 0x1d8710  size 201 B  kind function
// class -
// symbol sub_1E5DCDD8710  category imgui
// body is Hex-Rays output, unmodified: 001d8710.c
// RVA 0x1D8710  EA 0x1E5DCDD8710  size 201
// name sub_1E5DCDD8710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD8710(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rax
  bool v4; // bl
  unsigned __int8 v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = "window_context";
  if ( a1 )
    v1 = a1;
  v2 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), v1);
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(32) )
    sub_1E5DCDD7EE0(v2, 1);
  v3 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v3
    && *(_DWORD *)(56 * v3 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v2 )
  {
    sub_1E5DCDC65B0((__int64)v6, 20, (int)"##Popup_%08x", v2);
    v4 = sub_1E5DCDD0520(v6, nullptr, 67109185);
    if ( !v4 )
      sub_1E5DCDD8650();
    return v4;
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    return 0;
  }
}

