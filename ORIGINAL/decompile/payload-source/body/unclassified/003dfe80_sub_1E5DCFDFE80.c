// RVA 0x3dfe80  size 183 B  kind function
// class -
// symbol sub_1E5DCFDFE80  category unclassified
// body is Hex-Rays output, unmodified: 003dfe80.c
// RVA 0x3DFE80  EA 0x1E5DCFDFE80  size 183
// name sub_1E5DCFDFE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCFDFE80(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *result; // rax

  if ( a1 )
  {
    sub_1E5DCFE0790();
    sub_1E5DCFE2000(*(LPVOID *)(a1 + 72));
    if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
      sub_1E5DCFE2000(*(LPVOID *)(a1 + 80));
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 88));
    v2 = *(void **)(a1 + 104);
    *(_QWORD *)(a1 + 88) = 0;
    off_1E5DD2F6DA0(v2);
    v3 = *(void **)(a1 + 96);
    *(_QWORD *)(a1 + 104) = 0;
    off_1E5DD2F6DA0(v3);
    *(_OWORD *)a1 = 0;
    *(_OWORD *)(a1 + 16) = 0;
    *(_OWORD *)(a1 + 32) = 0;
    *(_OWORD *)(a1 + 48) = 0;
    *(_OWORD *)(a1 + 64) = 0;
    *(_OWORD *)(a1 + 80) = 0;
    *(_OWORD *)(a1 + 96) = 0;
    *(_QWORD *)(a1 + 112) = 0;
    result = memset((void *)(a1 + 124), 0, 0x134u);
    *(_DWORD *)(a1 + 120) = 0;
    *(_QWORD *)(a1 + 128) = 0;
    *(_QWORD *)(a1 + 136) = 0;
    *(_QWORD *)(a1 + 432) = 1;
  }
  return result;
}

