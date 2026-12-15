// RVA 0x4fe1c0  size 192 B  kind function
// class -
// symbol sub_1E5DD0FE1C0  category unclassified
// body is Hex-Rays output, unmodified: 004fe1c0.c
// RVA 0x4FE1C0  EA 0x1E5DD0FE1C0  size 192
// name sub_1E5DD0FE1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE1C0(unsigned int *a1, const void *a2, size_t a3)
{
  void *v7; // rax
  void *v8; // rsi
  unsigned int v9; // ebx

  if ( !*a1 )
    return 4294967159LL;
  if ( !a3 )
    return 0;
  v7 = (void *)sub_1E5DD0C5850(a3);
  v8 = v7;
  if ( v7 )
  {
    memmove(v7, a2, a3);
    if ( *a1 == 1 )
    {
      v9 = sub_1E5DD114A80(a1 + 4, v8, a3);
      if ( !v9 )
        goto LABEL_11;
    }
    else
    {
      v9 = -135;
    }
    sub_1E5DD0FD960(a1);
    goto LABEL_11;
  }
  v9 = -141;
LABEL_11:
  sub_1E5DD0C58E0(v8);
  return v9;
}

