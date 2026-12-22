// RVA 0x56f450  size 193 B  kind function
// class -
// symbol sub_1E5DD16F450  category unclassified
// body is Hex-Rays output, unmodified: 0056f450.c
// RVA 0x56F450  EA 0x1E5DD16F450  size 193
// name sub_1E5DD16F450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16F450(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8

  v3 = *(_QWORD *)(a2 + 248);
  if ( sub_1E5DCC56EB0(*(_QWORD *)v3) )
  {
    v4 = *(_QWORD *)v3;
    v5 = *(_DWORD *)(v3 + 8);
    sub_1E5DCC0CA20(a2 + 80, (__int64)byte_1E5DD243C45);
    *(_DWORD *)(a2 + 112) = v5;
    *(_QWORD *)(a2 + 120) = v4;
    v7 = xmmword_1E5DD76B370;
    if ( (_QWORD)xmmword_1E5DD76B370 == *((_QWORD *)&xmmword_1E5DD76B370 + 1) )
    {
      sub_1E5DCC6B510(v6, (_BYTE *)xmmword_1E5DD76B370, a2 + 80);
      v8 = *(_QWORD *)(a2 + 104);
    }
    else
    {
      *(_QWORD *)(xmmword_1E5DD76B370 + 16) = 0;
      *(_QWORD *)(v7 + 24) = 0;
      *(_OWORD *)v7 = *(_OWORD *)(a2 + 80);
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 96);
      v8 = 15;
      *(_BYTE *)(a2 + 80) = 0;
      *(_DWORD *)(v7 + 32) = v5;
      *(_QWORD *)(v7 + 40) = v4;
      *(_QWORD *)&xmmword_1E5DD76B370 = xmmword_1E5DD76B370 + 48;
    }
    if ( v8 > 0xF )
      sub_1E5DCC11830(a2 + 80, *(void **)(a2 + 80), v8);
  }
  return 0;
}

