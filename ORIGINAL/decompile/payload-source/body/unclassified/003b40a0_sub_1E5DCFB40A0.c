// RVA 0x3b40a0  size 207 B  kind function
// class -
// symbol sub_1E5DCFB40A0  category unclassified
// body is Hex-Rays output, unmodified: 003b40a0.c
// RVA 0x3B40A0  EA 0x1E5DCFB40A0  size 207
// name sub_1E5DCFB40A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB40A0(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax

  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_OWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 80) = 0;
  *(_OWORD *)(a1 + 96) = 0;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = a2 + 48;
  *(_QWORD *)(a1 + 56) = a2 + 52;
  *(_QWORD *)(a1 + 64) = a2 + 56;
  *(_QWORD *)(a1 + 72) = a2 + 64;
  *(_QWORD *)(a1 + 80) = a2 + 72;
  if ( a3 )
  {
    v4 = 92;
    v5 = 94;
    v6 = 93;
  }
  else
  {
    v5 = 91;
    *(_BYTE *)(a1 + 88) = *(_BYTE *)(a2 + 88);
    v6 = 90;
    v4 = 89;
  }
  *(_BYTE *)(a1 + 89) = *(_BYTE *)(a2 + v4);
  *(_BYTE *)(a1 + 90) = *(_BYTE *)(v6 + a2);
  result = *(unsigned __int8 *)(v5 + a2);
  *(_BYTE *)(a1 + 91) = result;
  *(_BYTE *)(a1 + 92) = a3;
  *(_OWORD *)(a1 + 96) = *(_OWORD *)off_1E5DD19CEE0;
  return result;
}

