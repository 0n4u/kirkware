// RVA 0x4d40d8  size 117 B  kind function
// class -
// symbol sub_1E5DD0D40D8  category crt-stl
// body is Hex-Rays output, unmodified: 004d40d8.c
// RVA 0x4D40D8  EA 0x1E5DD0D40D8  size 117
// name sub_1E5DD0D40D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D40D8(int a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v5; // rcx

  if ( a1 == -2 )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
  }
  else
  {
    if ( a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0 )
    {
      v1 = a1;
      v2 = a1 & 0x3F;
      v3 = qword_1E5DD3E5CD0[v1 >> 6];
      if ( (*(_BYTE *)(v3 + 72 * v2 + 56) & 1) != 0 )
        return *(_QWORD *)(v3 + 72 * v2 + 40);
    }
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    sub_1E5DD0C1FD4(v5);
  }
  return -1;
}

