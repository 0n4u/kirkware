// RVA 0x3fd210  size 128 B  kind function
// class -
// symbol sub_1E5DCFFD210  category unclassified
// body is Hex-Rays output, unmodified: 003fd210.c
// RVA 0x3FD210  EA 0x1E5DCFFD210  size 128
// name sub_1E5DCFFD210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFD210(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 248));
  v2 = *(void **)(a1 + 264);
  *(_QWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = 0;
  *(_BYTE *)(a1 + 621) = 0;
  off_1E5DD2F6DA0(v2);
  v3 = *(void **)(a1 + 280);
  *(_QWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 622) = 0;
  result = off_1E5DD2F6DA0(v3);
  *(_QWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0;
  *(_BYTE *)(a1 + 623) = 0;
  return result;
}

