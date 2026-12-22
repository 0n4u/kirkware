// RVA 0x4000b0  size 341 B  kind function
// class -
// symbol sub_1E5DD0000B0  category unclassified
// body is Hex-Rays output, unmodified: 004000b0.c
// RVA 0x4000B0  EA 0x1E5DD0000B0  size 341
// name sub_1E5DD0000B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0000B0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  bool v8; // si
  char v9; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1[29];
  v5 = *(_DWORD *)(v2 + 612);
  if ( !v5 )
    v5 = 4 * *(_DWORD *)(v2 + 4);
  v6 = a1[31];
  if ( v6 && (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
  {
    v2 = v6 + 40;
  }
  else
  {
    v7 = a1[30];
    if ( v7 )
    {
      v2 = v7 + 392;
    }
    else if ( v2 )
    {
      v2 += 392;
    }
  }
  v8 = 1;
  *(_OWORD *)(a2 + 552) = *(_OWORD *)sub_1E5DD010AE0(v14);
  if ( v2 && v5 )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      v9 = 0;
    }
    else
    {
      v10 = *(_QWORD *)(v2 + 136);
      v9 = 1;
      if ( v10 && (*(_BYTE *)(v10 + 4) & 0x20) != 0 )
        sub_1E5DCFF7940(*(_QWORD *)(v2 + 120), 5, 2);
      *(_BYTE *)(v2 + 152) = 1;
    }
    if ( *(_QWORD *)(v2 + 48) > (unsigned __int64)v5 )
    {
      sub_1E5DCFE9190((__int64)a1, "Connection pool is full, closing the oldest one");
      v11 = sub_1E5DD001350(v2);
      v8 = v11 != a2;
      if ( v11 )
        sub_1E5DD000280(*(_QWORD *)(v2 + 120), v11, 0);
    }
    if ( v9 )
    {
      v12 = *(_QWORD *)(v2 + 136);
      *(_BYTE *)(v2 + 152) = 0;
      if ( v12 )
      {
        if ( (*(_BYTE *)(v12 + 4) & 0x20) != 0 )
          sub_1E5DCFF7980(*(_QWORD *)(v2 + 120), 5);
      }
    }
  }
  return v8;
}

