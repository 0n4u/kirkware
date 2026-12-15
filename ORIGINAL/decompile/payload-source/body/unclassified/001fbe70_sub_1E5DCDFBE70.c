// RVA 0x1fbe70  size 353 B  kind function
// class -
// symbol sub_1E5DCDFBE70  category unclassified
// body is Hex-Rays output, unmodified: 001fbe70.c
// RVA 0x1FBE70  EA 0x1E5DCDFBE70  size 353
// name sub_1E5DCDFBE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFBE70(
        __int64 a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int a7,
        float a8,
        __int16 a9)
{
  __int16 v13; // si
  __int64 v14; // r15
  int v15; // ebx
  int v16; // r8d

  if ( (a7 & 0xFF000000) != 0 )
  {
    v13 = a9 | 0xF0;
    if ( (a9 & 0x1F0) != 0 )
      v13 = a9;
    if ( a8 < 0.5 || (v13 & 0x1F0) == 0x100 )
    {
      sub_1E5DCDFBDB0(a1, a2, a3, a4, a5, a6, a7);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 152);
      if ( a2 != v14 )
        sub_1E5DCDF77D0(a1, a2);
      v15 = *(_DWORD *)(a1 + 32);
      sub_1E5DCDF9A50(a1, (__int64)a3, (__int64)a4, a8, v13);
      sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a7);
      v16 = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 120) = 0;
      sub_1E5DCDFCB50(a1, v15, v16, (_DWORD)a3, (__int64)a4, (__int64)a5, (__int64)a6);
      if ( a2 != v14 )
        sub_1E5DCDF7850(a1);
    }
  }
}

