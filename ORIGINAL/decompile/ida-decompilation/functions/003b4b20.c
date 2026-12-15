// RVA 0x3B4B20  EA 0x1E5DCFB4B20  size 376
// name sub_1E5DCFB4B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4B20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v16; // rcx

  sub_1E5DD16B110(a1, 0, 1856);
  LOBYTE(v13) = 1;
  v14 = sub_1E5DCF7CFC0(*(_QWORD **)(a2 + 144), (__int64)"postscript-cmaps", v13);
  if ( !v14 )
    return 7;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 1624) = v14;
  *(_BYTE *)(a1 + 92) = 1;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)a1 = *(_QWORD *)(a2 + 152);
  if ( a4 )
  {
    v16 = **(_QWORD **)(a4 + 240);
    *(_QWORD *)(a1 + 24) = v16;
    *(_QWORD *)(a1 + 32) = v16 + 24;
    *(_QWORD *)(a1 + 40) = v16 + 96;
    sub_1E5DCF76510(v16);
    *(_QWORD *)(a1 + 104) = **(_QWORD **)(a3 + 56);
    *(_QWORD *)(a1 + 96) = 0;
    if ( a7 )
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(*(_QWORD *)(a4 + 240) + 40LL);
  }
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)&off_1E5DD19D010;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)off_1E5DD19D020;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)off_1E5DD19D030;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)off_1E5DD19D040;
  *(_DWORD *)(a1 + 1632) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 1640) = a5;
  *(_DWORD *)(a1 + 1776) = a8;
  *(_QWORD *)(a1 + 1768) = a6;
  *(_QWORD *)(a1 + 1784) = a9;
  *(_OWORD *)(a1 + 1792) = *(_OWORD *)&off_1E5DD19D050;
  *(_OWORD *)(a1 + 1808) = *(_OWORD *)off_1E5DD19D060;
  return 0;
}

