// RVA 0x26d520  size 456 B  kind function
// class -
// symbol sub_1E5DCE6D520  category unclassified
// body is Hex-Rays output, unmodified: 0026d520.c
// RVA 0x26D520  EA 0x1E5DCE6D520  size 456
// name sub_1E5DCE6D520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D520(__int64 a1)
{
  int v2; // edi
  int *v3; // r8
  __int64 v4; // rcx
  int v5; // r9d
  __int64 v6; // rcx
  __int64 *v7; // r8
  char v8; // r11
  int v9; // edi
  __int64 v10; // r9
  unsigned __int64 v11; // r10
  unsigned __int8 **v12; // rdx
  unsigned __int8 *v13; // rdx
  __int64 *v14; // rdi
  unsigned __int8 *v15; // rdi
  unsigned __int8 *v16; // rsi
  unsigned __int8 *v17; // r8
  _QWORD *v18; // r11
  __int64 v19; // r10
  unsigned __int8 v20; // r9
  _QWORD v22[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 16LL);
  if ( v2 >= 0x40000000 )
  {
    sub_1E5DCE45150(**(__int64 ***)(a1 + 72), v22, v2);
    v3 = (int *)v22[0];
    do
    {
      v2 = *v3;
      v3 += 2;
      if ( v3 == (int *)v22[1] )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_BYTE *)(v4 + 76) && *(_QWORD *)v4 == *(_QWORD *)(v4 + 8) )
        goto LABEL_35;
      v5 = v2 + 2;
      if ( v2 + 2 >= (int)(-1431655765 * ((__int64)(*(_QWORD *)(v4 + 8) - *(_QWORD *)v4) >> 3)) || v5 < 0 )
        v6 = v4 + 32;
      else
        v6 = *(_QWORD *)v4 + 24LL * v5;
    }
    while ( *(_BYTE *)(v6 + 16) != 1 );
  }
  if ( (*(_DWORD *)(a1 + 96) & 0x10000) == 0 || *(_BYTE *)(sub_1E5DCE6A8F0(*(_QWORD *)(a1 + 16), v2) + 16) )
  {
    v7 = *(__int64 **)(a1 + 16);
    v8 = *((_BYTE *)v7 + 76);
    if ( v8 && *v7 == v7[1]
      || ((v9 = v2 + 2, v10 = *v7, v11 = 0xAAAAAAAAAAAAAAABuLL * ((v7[1] - *v7) >> 3), v9 >= (int)v11) || v9 < 0
        ? (v12 = (unsigned __int8 **)(v7 + 4))
        : (v12 = (unsigned __int8 **)(v10 + 24LL * v9)),
          (v13 = *v12, v8) && v10 == v7[1]) )
    {
LABEL_35:
      sub_1E5DCE6C060();
    }
    if ( v9 >= (int)v11 || v9 < 0 )
      v14 = v7 + 4;
    else
      v14 = (__int64 *)(v10 + 24LL * v9);
    v15 = (unsigned __int8 *)v14[1];
    if ( v13 == v15 )
    {
LABEL_33:
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
      return 1;
    }
    v16 = *(unsigned __int8 **)(a1 + 32);
    while ( 1 )
    {
      v17 = *(unsigned __int8 **)(a1 + 40);
      if ( v17 == v16 )
        break;
      v18 = *(_QWORD **)(a1 + 80);
      v19 = *v13;
      if ( *(_BYTE *)(a1 + 120) )
      {
        LOBYTE(v19) = *(_BYTE *)(v19 + *v18 + 260);
        v20 = *(_BYTE *)(*v17 + *v18 + 260LL);
      }
      else
      {
        v20 = *v17;
      }
      if ( v20 != (_BYTE)v19 )
        break;
      ++v13;
      *(_QWORD *)(a1 + 40) = v17 + 1;
      if ( v13 == v15 )
        goto LABEL_33;
    }
  }
  return 0;
}

