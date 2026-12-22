// RVA 0x1f5a80  size 190 B  kind function
// class -
// symbol sub_1E5DCDF5A80  category unclassified
// body is Hex-Rays output, unmodified: 001f5a80.c
// RVA 0x1F5A80  EA 0x1E5DCDF5A80  size 190
// name sub_1E5DCDF5A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF5A80(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  _QWORD *v5; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  v4 = (unsigned __int64 *)(a1 + 16);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  v5 = (_QWORD *)sub_1E5DD09BEE4(24);
  *v5 = v5;
  v5[1] = v5;
  v4[1] = (unsigned __int64)v5;
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = *(_QWORD *)(a2 + 64);
  v4[7] = *(_QWORD *)(a2 + 72);
  sub_1E5DCC11280((__int64)(v4 + 3), (__int64)(*(_QWORD *)(a2 + 48) - *(_QWORD *)(a2 + 40)) >> 3, v4[1]);
  sub_1E5DCDF5FA0(v4, **(_QWORD **)(a2 + 24));
  return a1;
}

