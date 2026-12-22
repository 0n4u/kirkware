// RVA 0x3b4b20  size 376 B  kind function
// class -
// symbol sub_1E5DCFB4B20  category unclassified
// body is Hex-Rays output, unmodified: 003b4b20.c
// RVA 0x3B4B20  EA 0x1E5DCFB4B20  size 376
// name sub_1E5DCFB4B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4B20(
        _QWORD *a1,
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

  memset(a1, 0, 0x740u);
  LOBYTE(v13) = 1;
  v14 = sub_1E5DCF7CFC0(*(_QWORD **)(a2 + 144), (__int64)"postscript-cmaps", v13);
  if ( !v14 )
    return 7;
  *((_DWORD *)a1 + 22) = 0;
  a1[203] = v14;
  *((_BYTE *)a1 + 92) = 1;
  a1[1] = a2;
  a1[2] = a4;
  *a1 = *(_QWORD *)(a2 + 152);
  if ( a4 )
  {
    v16 = **(_QWORD **)(a4 + 240);
    a1[3] = v16;
    a1[4] = v16 + 24;
    a1[5] = v16 + 96;
    sub_1E5DCF76510(v16);
    a1[13] = **(_QWORD **)(a3 + 56);
    a1[12] = 0;
    if ( a7 )
      a1[12] = *(_QWORD *)(*(_QWORD *)(a4 + 240) + 40LL);
  }
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  *((_OWORD *)a1 + 7) = *(_OWORD *)&off_1E5DD19D010;
  *((_OWORD *)a1 + 8) = *(_OWORD *)off_1E5DD19D020;
  *((_OWORD *)a1 + 9) = *(_OWORD *)off_1E5DD19D030;
  *((_OWORD *)a1 + 10) = *(_OWORD *)off_1E5DD19D040;
  *((_DWORD *)a1 + 408) = *(_DWORD *)(a2 + 16);
  a1[205] = a5;
  *((_DWORD *)a1 + 444) = a8;
  a1[221] = a6;
  a1[223] = a9;
  *((_OWORD *)a1 + 112) = *(_OWORD *)&off_1E5DD19D050;
  *((_OWORD *)a1 + 113) = *(_OWORD *)off_1E5DD19D060;
  return 0;
}

