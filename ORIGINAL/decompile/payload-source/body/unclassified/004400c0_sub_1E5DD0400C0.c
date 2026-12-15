// RVA 0x4400c0  size 151 B  kind function
// class -
// symbol sub_1E5DD0400C0  category unclassified
// body is Hex-Rays output, unmodified: 004400c0.c
// RVA 0x4400C0  EA 0x1E5DD0400C0  size 151
// name sub_1E5DD0400C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0400C0(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 32))();
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0;
  }
  sub_1E5DD038050(*(_QWORD *)(a1 + 72));
  v2 = *(void **)(a1 + 96);
  *(_QWORD *)(a1 + 72) = 0;
  off_1E5DD2F6DA0(v2);
  v3 = *(void **)(a1 + 88);
  *(_QWORD *)(a1 + 96) = 0;
  off_1E5DD2F6DA0(v3);
  v4 = *(void **)(a1 + 112);
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  result = off_1E5DD2F6DA0(v4);
  *(_QWORD *)(a1 + 112) = 0;
  return result;
}

