// RVA 0x4d24a4  size 122 B  kind function
// class -
// symbol sub_1E5DD0D24A4  category crt-stl
// body is Hex-Rays output, unmodified: 004d24a4.c
// RVA 0x4D24A4  EA 0x1E5DD0D24A4  size 122
// name sub_1E5DD0D24A4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D24A4(__int64 a1, __int64 a2)
{
  _QWORD **v2; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  v2 = *(_QWORD ***)(a1 + 128);
  *(_QWORD *)(a1 + 128) = v2 + 1;
  v4 = *v2;
  if ( !*v2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v5);
    return 0;
  }
  v7 = sub_1E5DD0D193C(a1 + 32) - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        if ( v9 != 4 )
          return 0;
        *v4 = a2;
      }
      else
      {
        *(_DWORD *)v4 = a2;
      }
    }
    else
    {
      *(_WORD *)v4 = a2;
    }
  }
  else
  {
    *(_BYTE *)v4 = a2;
  }
  return 1;
}

