// RVA 0x200c50  size 114 B  kind function
// class -
// symbol sub_1E5DCE00C50  category unknown
// body is Hex-Rays output, unmodified: 00200c50.c
// RVA 0x200C50  EA 0x1E5DCE00C50  size 114
// name sub_1E5DCE00C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE00C50(__int64 a1, int a2)
{
  __int64 v2; // rdi
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r11

  v2 = a2;
  if ( a2 > *(_DWORD *)(a1 + 4) )
  {
    v4 = *(void **)(a1 + 8);
    if ( v4 )
      sub_1E5DCDCA910(v4);
    v6 = sub_1E5DD0CB000(8 * v2);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v5, 8 * v2);
    *(_QWORD *)(a1 + 8) = v6;
    *(_DWORD *)(a1 + 4) = v2;
  }
}

