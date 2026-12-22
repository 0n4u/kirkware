// RVA 0x2147B0  EA 0x1E5DCE147B0  size 121
// name sub_1E5DCE147B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE147B0(__int64 a1, int a2, int a3, int a4)
{
  char *v8; // rax

  v8 = sub_1E5DCE14660((_WORD *)a1, a3);
  if ( !v8 )
    return 0;
  *(_DWORD *)v8 = a2;
  *((_DWORD *)v8 + 1) = a3;
  *((_DWORD *)v8 + 2) = a4;
  if ( !a3 )
  {
    *((_DWORD *)v8 + 3) = -1;
    return 0;
  }
  *((_DWORD *)v8 + 3) = *(_DWORD *)(a1 + 3588);
  *(_DWORD *)(a1 + 3588) += a3;
  return a1 + 2 * (*((int *)v8 + 3) + 792LL);
}

