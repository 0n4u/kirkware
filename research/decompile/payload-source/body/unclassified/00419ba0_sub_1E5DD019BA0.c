// RVA 0x419ba0  size 112 B  kind function
// class -
// symbol sub_1E5DD019BA0  category unclassified
// body is Hex-Rays output, unmodified: 00419ba0.c
// RVA 0x419BA0  EA 0x1E5DD019BA0  size 112
// name sub_1E5DD019BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD019BA0(unsigned int *a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r8d
  int v4; // r8d
  __int64 v5; // rcx

  v2 = *a1;
  if ( !(_DWORD)v2 )
    return sub_1E5DD019510((__int64)a1, a2, v2);
  v3 = v2 - 1;
  if ( !v3 )
    return sub_1E5DD0191D0((__int64)a1, a2);
  v4 = v3 - 1;
  if ( !v4 )
    return sub_1E5DD019D50(a1, a2);
  v5 = *((_QWORD *)a1 + 2);
  if ( v4 == 1 )
  {
    sub_1E5DCFE9190(v5, "%s", "TFTP finished");
    return 0;
  }
  else
  {
    sub_1E5DCFE90A0(v5, "%s", "Internal state machine error");
    return 71;
  }
}

