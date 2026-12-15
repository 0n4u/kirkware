// RVA 0x515e00  size 191 B  kind function
// class -
// symbol sub_1E5DD115E00  category unclassified
// body is Hex-Rays output, unmodified: 00515e00.c
// RVA 0x515E00  EA 0x1E5DD115E00  size 191
// name sub_1E5DD115E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115E00(
        __int16 *a1,
        int a2,
        int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        _QWORD *a7)
{
  int v9; // edx
  char v11; // di
  int v12; // ecx
  unsigned int v13; // eax
  void *v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  _QWORD *v18; // rdx
  LPVOID lpMem; // [rsp+50h] [rbp+8h] BYREF

  v9 = (unsigned __int16)a1[1];
  v11 = 0;
  v12 = (unsigned __int16)*a1;
  lpMem = nullptr;
  v13 = sub_1E5DD115EC0(v12, v9, a2, a3, (__int64)&lpMem);
  v14 = lpMem;
  v15 = v13;
  if ( !v13 )
  {
    if ( (*a1 & 0xCF00) == 0x4100 )
      v11 = *a1;
    v16 = *((_QWORD *)lpMem + 16);
    if ( v11 == 65 )
      ++v16;
    v17 = a5;
    v18 = lpMem;
    *a7 = v16;
    v15 = sub_1E5DD115B80(*a1, v18, a4, v17, a6);
  }
  sub_1E5DD110600((__int64)v14);
  sub_1E5DD0C58E0(v14);
  return v15;
}

