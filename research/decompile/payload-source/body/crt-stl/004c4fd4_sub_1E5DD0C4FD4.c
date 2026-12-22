// RVA 0x4c4fd4  size 182 B  kind function
// class -
// symbol sub_1E5DD0C4FD4  category crt-stl
// body is Hex-Rays output, unmodified: 004c4fd4.c
// RVA 0x4C4FD4  EA 0x1E5DD0C4FD4  size 182
// name sub_1E5DD0C4FD4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C4FD4(__int64 a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  v1 = *(_QWORD ***)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v1 + 1;
  v3 = *v1;
  if ( !(unsigned int)sub_1E5DD0E1ED8() )
    goto LABEL_2;
  v6 = *(_DWORD *)(a1 + 52);
  if ( v6 > 5 )
  {
    v9 = v6 - 6;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v8 = v10 - 2;
        if ( v8 )
          goto LABEL_13;
      }
    }
LABEL_15:
    *v3 = *(int *)(a1 + 32);
    goto LABEL_16;
  }
  if ( v6 == 5 )
    goto LABEL_15;
  if ( !v6 )
    goto LABEL_17;
  v7 = v6 - 1;
  if ( !v7 )
  {
    *(_BYTE *)v3 = *(_BYTE *)(a1 + 32);
    goto LABEL_16;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
LABEL_13:
    v11 = v8 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
LABEL_2:
        v4 = *(_QWORD *)(a1 + 8);
        *(_BYTE *)(v4 + 48) = 1;
        *(_DWORD *)(v4 + 44) = 22;
        sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
        return 0;
      }
      goto LABEL_15;
    }
LABEL_17:
    *(_DWORD *)v3 = *(_DWORD *)(a1 + 32);
    goto LABEL_16;
  }
  *(_WORD *)v3 = *(_WORD *)(a1 + 32);
LABEL_16:
  *(_BYTE *)(a1 + 56) = 1;
  return 1;
}

