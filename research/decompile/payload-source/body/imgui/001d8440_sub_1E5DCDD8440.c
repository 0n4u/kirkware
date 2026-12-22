// RVA 0x1d8440  size 154 B  kind function
// class -
// symbol sub_1E5DCDD8440  category imgui
// body is Hex-Rays output, unmodified: 001d8440.c
// RVA 0x1D8440  EA 0x1E5DCDD8440  size 154
// name sub_1E5DCDD8440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD8440(unsigned int a1, int a2)
{
  __int64 v3; // rax
  bool v4; // bl
  unsigned __int8 v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v3
    && *(_DWORD *)(56 * v3 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == a1 )
  {
    if ( (a2 & 0x10000000) != 0 )
      sub_1E5DCDC65B0((__int64)v6, 20, (int)"##Menu_%02d", *(unsigned int *)(qword_1E5DD3EA8C8 + 19200));
    else
      sub_1E5DCDC65B0((__int64)v6, 20, (int)"##Popup_%08x", a1);
    v4 = sub_1E5DCDD0520(v6, nullptr, a2 | 0x4000000);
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

