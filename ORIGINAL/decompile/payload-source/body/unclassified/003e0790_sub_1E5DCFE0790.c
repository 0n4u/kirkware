// RVA 0x3e0790  size 111 B  kind function
// class -
// symbol sub_1E5DCFE0790  category unclassified
// body is Hex-Rays output, unmodified: 003e0790.c
// RVA 0x3E0790  EA 0x1E5DCFE0790  size 111
// name sub_1E5DCFE0790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0790(__int64 a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  v1 = *(void (__fastcall **)(_QWORD))(a1 + 48);
  if ( v1 )
    v1(*(_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = a1;
  *(_DWORD *)(a1 + 20) &= ~4u;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 432) = 1;
  return 0;
}

