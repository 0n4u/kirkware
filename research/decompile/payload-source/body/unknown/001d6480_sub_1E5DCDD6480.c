// RVA 0x1d6480  size 180 B  kind function
// class -
// symbol sub_1E5DCDD6480  category unknown
// body is Hex-Rays output, unmodified: 001d6480.c
// RVA 0x1D6480  EA 0x1E5DCDD6480  size 180
// name sub_1E5DCDD6480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD6480(unsigned int a1, unsigned int a2, __int16 a3)
{
  __int64 v3; // rsi
  __int16 v4; // di
  unsigned int v6; // ebx
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // ebx

  v3 = qword_1E5DD3EA8C8;
  v4 = a3 | 0x100;
  v6 = a1;
  if ( (a3 & 0xF00) != 0 )
    v4 = a3;
  if ( !sub_1E5DCDD40F0(a1, a2, v4) )
    return 0;
  if ( (v6 & 0x800) != 0 )
  {
    v7 = 4096;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 89) )
      v7 = 0x8000;
    v6 = v6 & 0xFFFFF7FF | v7;
  }
  v8 = v6 & 0xF800;
  if ( *(_DWORD *)(v3 + 3688) != v8 )
    return 0;
  v9 = v6 & 0xFFFF07FF;
  if ( !v9 )
    v9 = sub_1E5DCDC5A80(v3, v8);
  return sub_1E5DCDD4290(v9, a2, v4 & 0xF);
}

