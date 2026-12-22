// RVA 0x3e0800  size 180 B  kind function
// class -
// symbol sub_1E5DCFE0800  category unclassified
// body is Hex-Rays output, unmodified: 003e0800.c
// RVA 0x3E0800  EA 0x1E5DCFE0800  size 180
// name sub_1E5DCFE0800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0800(__int64 a1)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax

  if ( !a1 )
    return 0;
  v3 = off_1E5DD2F6D98(440);
  v4 = v3;
  if ( v3 )
  {
    *(_OWORD *)(v3 + 8) = 0;
    *(_OWORD *)(v3 + 24) = 0;
    *(_OWORD *)(v3 + 40) = 0;
    *(_OWORD *)(v3 + 56) = 0;
    *(_OWORD *)(v3 + 72) = 0;
    *(_OWORD *)(v3 + 88) = 0;
    *(_OWORD *)(v3 + 104) = 0;
    memset((void *)(v3 + 124), 0, 0x134u);
    *(_QWORD *)(v4 + 432) = 1;
    *(_DWORD *)(v4 + 120) = 0;
    *(_QWORD *)(v4 + 128) = 0;
    *(_QWORD *)(v4 + 136) = 0;
    *(_QWORD *)v4 = a1;
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      *(_QWORD *)(v5 + 8) = v4;
      *(_QWORD *)(a1 + 16) = v4;
      return v4;
    }
    *(_QWORD *)(a1 + 8) = v4;
    *(_QWORD *)(a1 + 16) = v4;
  }
  return v4;
}

