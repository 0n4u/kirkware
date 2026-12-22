// RVA 0x4c05d0  size 130 B  kind function
// class -
// symbol sub_1E5DD0C05D0  category unclassified
// body is Hex-Rays output, unmodified: 004c05d0.c
// RVA 0x4C05D0  EA 0x1E5DD0C05D0  size 130
// name sub_1E5DD0C05D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C05D0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE *v5; // rdx
  __int64 v6; // rcx
  _BYTE *v7; // rdx

  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 36) = 0;
  *(_OWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = a3;
  *(_DWORD *)(a1 + 72) = a4;
  if ( *(_DWORD *)(a2 + 12) )
  {
    v5 = (_BYTE *)(a3 + *(int *)(a2 + 12));
    *(_QWORD *)(a1 + 8) = v5;
    v6 = *v5 & 0xF;
    v7 = &v5[-byte_1E5DD1F40A0[v6]];
    *(_DWORD *)a1 = *((_DWORD *)v7 - 1) >> byte_1E5DD1F40A0[v6 + 16];
    *(_QWORD *)(a1 + 8) = v7;
    *(_QWORD *)(a1 + 16) = v7;
    sub_1E5DD0C0B64(a1);
  }
  else
  {
    *(_DWORD *)a1 = 0;
  }
  return a1;
}

