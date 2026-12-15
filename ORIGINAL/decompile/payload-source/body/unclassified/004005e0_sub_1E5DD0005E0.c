// RVA 0x4005e0  size 240 B  kind function
// class -
// symbol sub_1E5DD0005E0  category unclassified
// body is Hex-Rays output, unmodified: 004005e0.c
// RVA 0x4005E0  EA 0x1E5DD0005E0  size 240
// name sub_1E5DD0005E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0005E0(
        _QWORD *a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, _QWORD *, __int64),
        __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 result; // rax

  if ( !a1 )
    return a3(a2, a1, a4);
  v8 = a1[31];
  if ( v8 && (*(_BYTE *)(v8 + 4) & 0x20) != 0 )
  {
    v9 = v8 + 40;
  }
  else
  {
    v10 = a1[30];
    if ( !v10 )
    {
      v10 = a1[29];
      if ( !v10 )
        return a3(a2, a1, a4);
    }
    v9 = v10 + 392;
  }
  if ( !v9 )
    return a3(a2, a1, a4);
  v11 = *(_QWORD *)(v9 + 136);
  if ( v11 && (*(_BYTE *)(v11 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(v9 + 120), 5, 2);
  *(_BYTE *)(v9 + 152) = 1;
  a3(a2, a1, a4);
  result = *(_QWORD *)(v9 + 136);
  *(_BYTE *)(v9 + 152) = 0;
  if ( result )
  {
    if ( (*(_BYTE *)(result + 4) & 0x20) != 0 )
      return sub_1E5DCFF7980(*(_QWORD *)(v9 + 120), 5);
  }
  return result;
}

