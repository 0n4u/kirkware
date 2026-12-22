// RVA 0x3b2240  size 210 B  kind function
// class -
// symbol sub_1E5DCFB2240  category unclassified
// body is Hex-Rays output, unmodified: 003b2240.c
// RVA 0x3B2240  EA 0x1E5DCFB2240  size 210
// name sub_1E5DCFB2240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB2240(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 48) = a3;
  *(_QWORD *)(a1 + 32) = sub_1E5DCF7CE50(a3, 8, 0, a2, 0, (int *)&v7);
  if ( v7 || (*(_QWORD *)(a1 + 40) = sub_1E5DCF7CE50(a3, 4, 0, a2, 0, (int *)&v7), (result = v7) != 0) )
  {
    sub_1E5DCF7CD10(a3, *(_QWORD *)(a1 + 32));
    result = v7;
    *(_QWORD *)(a1 + 32) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 28) = a2;
    *(_DWORD *)(a1 + 24) = -559038737;
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_OWORD *)(a1 + 56) = *(_OWORD *)off_1E5DD19CF78;
    *(_OWORD *)(a1 + 72) = *(_OWORD *)off_1E5DD19CF88;
  }
  return result;
}

