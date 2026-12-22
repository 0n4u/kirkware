// RVA 0x42f030  size 359 B  kind function
// class -
// symbol sub_1E5DD02F030  category unclassified
// body is Hex-Rays output, unmodified: 0042f030.c
// RVA 0x42F030  EA 0x1E5DD02F030  size 359
// name sub_1E5DD02F030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD02F030(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax

  v2 = (__int64 *)off_1E5DD2F6DB8(1);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v3 = off_1E5DD2F6DB0(*(_QWORD *)a1);
      *v2 = v3;
      if ( !v3 )
        goto LABEL_22;
    }
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 )
    {
      v5 = off_1E5DD2F6DB0(v4);
      v2[1] = v5;
      if ( !v5 )
        goto LABEL_22;
    }
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 )
    {
      v7 = off_1E5DD2F6DB0(v6);
      v2[2] = v7;
      if ( !v7 )
        goto LABEL_22;
    }
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 )
    {
      v9 = off_1E5DD2F6DB0(v8);
      v2[3] = v9;
      if ( !v9 )
        goto LABEL_22;
    }
    v10 = *(_QWORD *)(a1 + 32);
    if ( v10 )
    {
      v11 = off_1E5DD2F6DB0(v10);
      v2[4] = v11;
      if ( !v11 )
        goto LABEL_22;
    }
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 )
    {
      v13 = off_1E5DD2F6DB0(v12);
      v2[6] = v13;
      if ( !v13 )
        goto LABEL_22;
    }
    v14 = *(_QWORD *)(a1 + 56);
    if ( v14 )
    {
      v15 = off_1E5DD2F6DB0(v14);
      v2[7] = v15;
      if ( !v15 )
        goto LABEL_22;
    }
    v16 = *(_QWORD *)(a1 + 64);
    if ( v16 )
    {
      v17 = off_1E5DD2F6DB0(v16);
      v2[8] = v17;
      if ( !v17 )
        goto LABEL_22;
    }
    if ( (v18 = *(_QWORD *)(a1 + 72)) != 0 && (v19 = off_1E5DD2F6DB0(v18), (v2[9] = v19) == 0)
      || (v20 = *(_QWORD *)(a1 + 40)) != 0 && (v21 = off_1E5DD2F6DB0(v20), (v2[5] = v21) == 0) )
    {
LABEL_22:
      sub_1E5DD0303F0(v2);
      off_1E5DD2F6DA0(v2);
      return nullptr;
    }
    *((_WORD *)v2 + 40) = *(_WORD *)(a1 + 80);
    *((_BYTE *)v2 + 83) = *(_BYTE *)(a1 + 83);
    *((_BYTE *)v2 + 82) = *(_BYTE *)(a1 + 82);
  }
  return v2;
}

