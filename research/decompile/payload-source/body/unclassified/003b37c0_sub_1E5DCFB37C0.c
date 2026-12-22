// RVA 0x3b37c0  size 219 B  kind function
// class -
// symbol sub_1E5DCFB37C0  category unclassified
// body is Hex-Rays output, unmodified: 003b37c0.c
// RVA 0x3B37C0  EA 0x1E5DCFB37C0  size 219
// name sub_1E5DCFB37C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCFB37C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  _QWORD *result; // rax
  __int64 v9; // rcx

  *(_BYTE *)(a1 + 92) = 1;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a4;
  result = *(_QWORD **)(a2 + 152);
  *(_QWORD *)a1 = result;
  if ( a4 )
  {
    v9 = **(_QWORD **)(a4 + 240);
    *(_QWORD *)(a1 + 24) = v9;
    *(_QWORD *)(a1 + 32) = v9 + 24;
    *(_QWORD *)(a1 + 40) = v9 + 96;
    sub_1E5DCF76510(v9);
    result = *(_QWORD **)(a3 + 56);
    *(_QWORD *)(a1 + 104) = *result;
    *(_QWORD *)(a1 + 96) = 0;
    if ( a5 )
    {
      result = *(_QWORD **)(a4 + 240);
      *(_QWORD *)(a1 + 96) = result[5];
    }
  }
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)&off_1E5DD19D010;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)off_1E5DD19D020;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)off_1E5DD19D030;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)off_1E5DD19D040;
  return result;
}

