// RVA 0x1FBDB0  EA 0x1E5DCDFBDB0  size 192
// name sub_1E5DCDFBDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFBDB0(__int64 a1, __int64 a2, int *a3, int *a4, int *a5, int *a6, int a7)
{
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax

  if ( (a7 & 0xFF000000) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 152);
    if ( a2 != v11 )
      sub_1E5DCDF77D0(a1, a2);
    sub_1E5DCDF7890((int *)a1, 6, 4);
    sub_1E5DCDF79B0(a1, a3, a4, a5, a6, a7);
    if ( a2 != v11 )
    {
      v15 = *(int *)(a1 + 104);
      *(_DWORD *)(a1 + 104) = v15 - 1;
      if ( (_DWORD)v15 == 1 )
        v16 = 0;
      else
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v15 - 16);
      *(_QWORD *)(a1 + 152) = v16;
      sub_1E5DCDF7510((int *)a1, v12, v13, v14);
    }
  }
}

