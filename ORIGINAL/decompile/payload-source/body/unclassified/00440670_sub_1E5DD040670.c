// RVA 0x440670  size 143 B  kind function
// class -
// symbol sub_1E5DD040670  category unclassified
// body is Hex-Rays output, unmodified: 00440670.c
// RVA 0x440670  EA 0x1E5DD040670  size 143
// name sub_1E5DD040670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040670(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0;
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 32))();
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0;
  }
  sub_1E5DD038050(*(_QWORD *)(a1 + 80));
  v2 = *(void **)(a1 + 88);
  *(_QWORD *)(a1 + 80) = 0;
  off_1E5DD2F6DA0(v2);
  v3 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 88) = 0;
  result = off_1E5DD2F6DA0(v3);
  *(_QWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  return result;
}

