// RVA 0x4cc4a4  size 75 B  kind function
// class -
// symbol sub_1E5DD0CC4A4  category unclassified
// body is Hex-Rays output, unmodified: 004cc4a4.c
// RVA 0x4CC4A4  EA 0x1E5DD0CC4A4  size 75
// name sub_1E5DD0CC4A4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC4A4(__int64 a1, __int64 *a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v6; // rax

  v2 = 0;
  if ( a1 && a2 )
  {
    v6 = sub_1E5DD0CF808();
    *a2 = v6;
    LOBYTE(v2) = v6 != -1;
    return (unsigned int)(v2 - 1);
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 0xFFFFFFFFLL;
  }
}

