// RVA 0x1d4210  size 105 B  kind function
// class -
// symbol sub_1E5DCDD4210  category unknown
// body is Hex-Rays output, unmodified: 001d4210.c
// RVA 0x1D4210  EA 0x1E5DCDD4210  size 105
// name sub_1E5DCDD4210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD4210(unsigned int a1, unsigned int a2)
{
  __int64 v2; // r10
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  signed int v5; // eax

  v2 = qword_1E5DD3EA8C8;
  v3 = a2;
  v4 = a1;
  v5 = a1;
  if ( (a1 & 0xF800) != 0 )
    v5 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, a1);
  if ( (unsigned int)v5 <= 0x1FF && *(_DWORD *)(v2 + 4LL * v5 + 240) != -1 )
    v5 = *(_DWORD *)(v2 + 4LL * v5 + 240);
  return *(_BYTE *)(v2 + 16LL * v5 + 3692) && (unsigned __int8)sub_1E5DCDD63B0(v4, v3) != 0;
}

