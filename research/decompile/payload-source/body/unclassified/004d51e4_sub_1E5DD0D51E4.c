// RVA 0x4d51e4  size 181 B  kind function
// class -
// symbol sub_1E5DD0D51E4  category unclassified
// body is Hex-Rays output, unmodified: 004d51e4.c
// RVA 0x4D51E4  EA 0x1E5DD0D51E4  size 181
// name sub_1E5DD0D51E4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D51E4(__int64 a1, int *a2, int **a3, int *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  sub_1E5DD0D3DCC(*a2);
  v6 = qword_1E5DD3E5CD0[(__int64)**a3 >> 6];
  if ( (*(_BYTE *)(v6 + 72LL * (**a3 & 0x3F) + 56) & 1) == 0 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
LABEL_5:
    v7 = -1;
    goto LABEL_6;
  }
  v7 = 0;
  if ( !(unsigned __int8)sub_1E5DD0D543C(0, **a3, *(_QWORD *)(v6 + 72LL * (**a3 & 0x3F) + 40), *(_QWORD *)a3[1]) )
  {
    v8 = *(_QWORD *)a3[1];
    *(_OWORD *)v8 = 0;
    *(_OWORD *)(v8 + 16) = 0;
    *(_OWORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 48) = 0;
    goto LABEL_5;
  }
LABEL_6:
  sub_1E5DD0D3EB4(*a4);
  return v7;
}

