// RVA 0x4FB4C0  EA 0x1E5DD0FB4C0  size 183
// name sub_1E5DD0FB4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB4C0(_DWORD *a1, __int64 a2, __int64 a3)
{
  void *v3; // rsi
  unsigned int v7; // ebx
  __int64 v9; // rax

  v3 = nullptr;
  if ( !*a1 )
  {
    v7 = -137;
    goto LABEL_10;
  }
  if ( !a3 )
    return 0;
  v9 = sub_1E5DD0C5850(a3, 1);
  v3 = (void *)v9;
  if ( !v9 )
  {
    v7 = -141;
    goto LABEL_10;
  }
  sub_1E5DD16B4D0(v9, a2, a3);
  if ( *a1 != 1 )
  {
    v7 = -137;
    goto LABEL_10;
  }
  v7 = sub_1E5DD114720(a1 + 2, v3, a3);
  if ( v7 )
  {
LABEL_10:
    if ( *a1 )
    {
      if ( *a1 == 1 )
        sub_1E5DD113FA0(a1 + 2);
      *a1 = 0;
    }
  }
  sub_1E5DD0C58E0(v3);
  return v7;
}

