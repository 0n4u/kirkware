// RVA 0x4cc870  size 88 B  kind function
// class -
// symbol sub_1E5DD0CC870  category unclassified
// body is Hex-Rays output, unmodified: 004cc870.c
// RVA 0x4CC870  EA 0x1E5DD0CC870  size 88
// name sub_1E5DD0CC870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC870(int a1, __int64 *a2)
{
  __int64 v4; // rcx
  unsigned int v6; // edi

  if ( a2 )
  {
    sub_1E5DD0CC078((__int64)a2);
    v6 = sub_1E5DD0CC750(a1, a2);
    sub_1E5DD0CC084((__int64)a2);
    return v6;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 0xFFFFFFFFLL;
  }
}

