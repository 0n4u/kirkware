// RVA 0x4ce0c0  size 101 B  kind function
// class -
// symbol sub_1E5DD0CE0C0  category unclassified
// body is Hex-Rays output, unmodified: 004ce0c0.c
// RVA 0x4CE0C0  EA 0x1E5DD0CE0C0  size 101
// name sub_1E5DD0CE0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CE0C0(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( a1 )
  {
    v7 = sub_1E5DD0E5080(*(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFF8uLL) - 8));
    v8 = 8;
    if ( a2 > 8 )
      v8 = a2;
    return -7 - v8 - (-a3 & 7) + v7;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v5);
    return -1;
  }
}

