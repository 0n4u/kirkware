// RVA 0x400cd0  size 299 B  kind function
// class -
// symbol sub_1E5DD000CD0  category unclassified
// body is Hex-Rays output, unmodified: 00400cd0.c
// RVA 0x400CD0  EA 0x1E5DD000CD0  size 299
// name sub_1E5DD000CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD000CD0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax

  if ( !a1 )
    goto LABEL_17;
  v2 = *(_QWORD *)(a1 + 248);
  if ( v2 && (*(_BYTE *)(v2 + 4) & 0x20) != 0 )
  {
    v3 = v2 + 40;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 240);
    if ( !v4 )
    {
      v4 = *(_QWORD *)(a1 + 232);
      if ( !v4 )
        goto LABEL_17;
    }
    v3 = v4 + 392;
  }
  if ( !v3 )
  {
LABEL_17:
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 3152) = -1;
    return;
  }
  v5 = *(_QWORD *)(v3 + 136);
  if ( v5 && (*(_BYTE *)(v5 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(v3 + 120), 5, 2);
  v6 = *(_QWORD *)(v3 + 64);
  *(_BYTE *)(v3 + 152) = 1;
  *(_QWORD *)(a1 + 8) = v6;
  if ( (__int64)++*(_QWORD *)(v3 + 64) <= 0 )
    *(_QWORD *)(v3 + 64) = 0;
  v7 = *(_DWORD *)(a1 + 2488);
  *(_QWORD *)(a1 + 3152) = -1;
  *(_DWORD *)(*(_QWORD *)(v3 + 120) + 2488LL) = v7;
  *(_DWORD *)(*(_QWORD *)(v3 + 120) + 2500LL) = *(_DWORD *)(a1 + 2500);
  *(_BYTE *)(*(_QWORD *)(v3 + 120) + 2652LL) = *(_BYTE *)(a1 + 2652);
  v8 = *(_QWORD *)(v3 + 136);
  *(_BYTE *)(v3 + 152) = 0;
  if ( v8 )
  {
    if ( (*(_BYTE *)(v8 + 4) & 0x20) != 0 )
      sub_1E5DCFF7980(*(_QWORD *)(v3 + 120), 5);
  }
}

