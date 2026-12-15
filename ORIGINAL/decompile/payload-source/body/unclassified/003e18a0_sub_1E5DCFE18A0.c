// RVA 0x3e18a0  size 158 B  kind function
// class -
// symbol sub_1E5DCFE18A0  category unclassified
// body is Hex-Rays output, unmodified: 003e18a0.c
// RVA 0x3E18A0  EA 0x1E5DCFE18A0  size 158
// name sub_1E5DCFE18A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFE18A0(__int64 *a1)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD); // rax

  if ( a1 && *a1 )
  {
    *(_QWORD *)(*a1 + 48) = 0;
    v2 = *a1;
    v3 = *(void (__fastcall **)(_QWORD))(*a1 + 48);
    if ( v3 )
      v3(*(_QWORD *)(v2 + 56));
    *(_DWORD *)(v2 + 20) &= ~4u;
    *(_QWORD *)(v2 + 32) = 0;
    *(_QWORD *)(v2 + 40) = 0;
    *(_QWORD *)(v2 + 48) = 0;
    *(_QWORD *)(v2 + 24) = 0;
    *(_QWORD *)(v2 + 64) = 0;
    *(_QWORD *)(v2 + 112) = 0;
    *(_QWORD *)(v2 + 152) = 0;
    *(_QWORD *)(v2 + 160) = 0;
    *(_QWORD *)(v2 + 168) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 120) = 0;
    *(_QWORD *)(v2 + 56) = v2;
    *(_QWORD *)(v2 + 432) = 1;
    *a1 = 0;
  }
}

