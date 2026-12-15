// RVA 0x4c6a20  size 118 B  kind function
// class -
// symbol sub_1E5DD0C6A20  category crt-stl
// body is Hex-Rays output, unmodified: 004c6a20.c
// RVA 0x4C6A20  EA 0x1E5DD0C6A20  size 118
// name sub_1E5DD0C6A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C6A20(__int64 a1, __int16 a2, __int64 *a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v9; // rax

  v3 = (int)a1;
  v4 = 0;
  v6 = a1 + 1;
  if ( a3 )
  {
    v9 = *a3;
    if ( v6 > 0x100 )
    {
      if ( *(int *)(v9 + 8) <= 1 )
        return 0;
      else
        return sub_1E5DD0E3258((unsigned int)a1);
    }
    else
    {
      return (unsigned __int16)(a2 & *(_WORD *)(*(_QWORD *)v9 + 2LL * (int)a1));
    }
  }
  else
  {
    v7 = sub_1E5DD0DC1BC(a1);
    if ( v6 <= 0x100 )
      return (unsigned __int16)(a2 & *(_WORD *)(v7 + 2 * v3));
    return v4;
  }
}

