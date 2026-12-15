// RVA 0x26d830  size 467 B  kind function
// class -
// symbol sub_1E5DCE6D830  category unclassified
// body is Hex-Rays output, unmodified: 0026d830.c
// RVA 0x26D830  EA 0x1E5DCE6D830  size 467
// name sub_1E5DCE6D830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D830(__int64 a1)
{
  unsigned __int8 *v1; // rax
  __int64 v3; // rdi
  unsigned __int8 v4; // si
  int v5; // ebp
  _DWORD *v6; // rax
  char v7; // bp
  char v8; // si
  int v9; // ecx
  __int64 *v10; // r14
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned __int64 v16; // rcx

  v1 = *(unsigned __int8 **)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 88);
  if ( v1 == *(unsigned __int8 **)(a1 + 32) )
  {
    v4 = *(_BYTE *)(v3 + 280);
    v5 = *(_DWORD *)(v3 + 280) >> 1;
  }
  else
  {
    v4 = *(_BYTE *)(*v1 + v3 + 24);
    LOBYTE(v5) = v4 >> 1;
  }
  v6 = *(_DWORD **)(a1 + 216);
  v7 = v5 & 1;
  v8 = v4 & 1;
  if ( *v6 != 5
    || (v9 = *(_DWORD *)(v3 + 304), v6[6] != v9)
    || (v10 = (__int64 *)(a1 + 128), *(_DWORD *)(*(_QWORD *)(a1 + 128) + 16LL) != v9) )
  {
    v10 = (__int64 *)(a1 + 128);
    sub_1E5DCE6FD20(a1, *(unsigned int *)(v3 + 304), a1 + 128);
  }
  v11 = *v10;
  if ( *(_QWORD *)(*v10 + 24) && *(_QWORD *)(a1 + 40) == *(_QWORD *)(v11 + 32) )
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(v3 + 296);
  else
    *(_QWORD *)(v11 + 32) = *(_QWORD *)(a1 + 40);
  v12 = *(_QWORD *)(*v10 + 24);
  if ( v12 < *(_QWORD *)(v3 + 288) )
    goto LABEL_13;
  if ( *(_BYTE *)(v3 + 309) && ((*(_DWORD *)(a1 + 96) & 0x400) == 0 || *(_BYTE *)(a1 + 123)) )
  {
    if ( v12 >= *(_QWORD *)(v3 + 296) || !v8 )
    {
      if ( v7 )
      {
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(v3 + 16);
        return 1;
      }
      return 0;
    }
    if ( v7 )
      sub_1E5DCE6FCC0(a1, *(_QWORD *)(v3 + 16));
    ++*(_QWORD *)(*v10 + 24);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v3 + 8);
    return 1;
  }
  else
  {
    v14 = *(_QWORD *)(v3 + 296);
    if ( !v7 )
    {
      if ( v12 >= v14 )
        return 0;
LABEL_13:
      if ( v8 )
      {
        *(_QWORD *)(*v10 + 24) = v12 + 1;
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(v3 + 8);
        return 1;
      }
      return 0;
    }
    if ( v12 < v14 && v8 )
    {
      v15 = *(_QWORD *)(v3 + 8);
      v16 = *(_QWORD *)(a1 + 216) - 24LL;
      if ( v16 < *(_QWORD *)(a1 + 208) )
      {
        sub_1E5DCE6E5A0(a1);
        v16 = *(_QWORD *)(a1 + 216) - 24LL;
      }
      *(_QWORD *)(v16 + 16) = *(_QWORD *)(a1 + 40);
      *(_DWORD *)v16 = 13;
      *(_QWORD *)(v16 + 8) = v15;
      *(_QWORD *)(a1 + 216) = v16;
    }
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v3 + 16);
    return 1;
  }
}

