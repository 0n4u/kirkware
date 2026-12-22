// RVA 0x4cf280  size 141 B  kind function
// class -
// symbol sub_1E5DD0CF280  category unclassified
// body is Hex-Rays output, unmodified: 004cf280.c
// RVA 0x4CF280  EA 0x1E5DD0CF280  size 141
// name sub_1E5DD0CF280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF280(__int64 a1, __int64 a2)
{
  __int64 v5; // rax
  unsigned int v6; // edi

  if ( a1 )
  {
    sub_1E5DD0CC078(a1);
    v5 = sub_1E5DD0CF37C(a1, a2);
    v6 = v5;
    if ( v5 > 0x7FFFFFFF )
    {
      *(_BYTE *)(a2 + 48) = 1;
      *(_DWORD *)(a2 + 44) = 22;
      v6 = -1;
    }
    sub_1E5DD0CC084(a1);
    return v6;
  }
  else
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a2);
    return 0xFFFFFFFFLL;
  }
}

