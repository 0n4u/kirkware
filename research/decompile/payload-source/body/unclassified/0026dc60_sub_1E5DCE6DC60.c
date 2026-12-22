// RVA 0x26dc60  size 397 B  kind function
// class -
// symbol sub_1E5DCE6DC60  category unclassified
// body is Hex-Rays output, unmodified: 0026dc60.c
// RVA 0x26DC60  EA 0x1E5DCE6DC60  size 397
// name sub_1E5DCE6DC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6DC60(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r11
  bool v4; // r15
  unsigned __int8 *v5; // rbp
  unsigned __int8 **v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int8 *v8; // r10
  unsigned __int8 *v9; // r9
  unsigned __int8 *v10; // r8
  char v11; // r14
  unsigned __int8 v12; // al
  unsigned int v13; // edx
  unsigned __int8 *v15; // rax
  int v16; // eax

  v1 = *(_QWORD *)(a1 + 88);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_BYTE *)(v1 + 309) && ((*(_DWORD *)(a1 + 96) & 0x400) == 0 || *(_BYTE *)(a1 + 123));
  v5 = *(unsigned __int8 **)(a1 + 40);
  v6 = (unsigned __int8 **)(a1 + 32);
  v7 = *(_QWORD *)(v1 + 8LL * v4 + 288);
  if ( v7 == -1 || v7 >= *v6 - v5 )
    v8 = *v6;
  else
    v8 = &v5[v7];
  v9 = v5;
  if ( v5 != v8 )
  {
    v10 = v5;
    v11 = *(_BYTE *)(a1 + 120);
    do
    {
      v12 = *v10;
      if ( v11 )
        v12 = *(_BYTE *)(*v10 + **(_QWORD **)(a1 + 80) + 260LL);
      v9 = v10;
      if ( !*(_BYTE *)(v12 + v3 + 16) )
        break;
      v9 = v10 + 1;
      *(_QWORD *)(a1 + 40) = v10 + 1;
      v10 = v9;
    }
    while ( v9 != v8 );
  }
  v13 = (_DWORD)v9 - (_DWORD)v5;
  if ( (unsigned __int64)(unsigned int)((_DWORD)v9 - (_DWORD)v5) < *(_QWORD *)(v1 + 288) )
    return 0;
  if ( v4 )
  {
    if ( *(_BYTE *)(v1 + 308) && (unsigned __int64)v13 < *(_QWORD *)(v1 + 296) )
      *(_QWORD *)(a1 + 48) = v9;
    if ( v13 != *(_QWORD *)(v1 + 288) )
      sub_1E5DCE6FE50(a1, v13, v1, (_DWORD)v9, 7);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
    return 1;
  }
  else
  {
    if ( (unsigned __int64)v13 < *(_QWORD *)(v1 + 296) )
      sub_1E5DCE6FE50(a1, v13, v1, (_DWORD)v9, 11);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
    v15 = *(unsigned __int8 **)(a1 + 40);
    if ( v15 == *v6 )
      v16 = *(_DWORD *)(v1 + 280) & 2;
    else
      v16 = (*(unsigned __int8 *)(*v15 + v1 + 24) >> 1) & 1;
    return v16 != 0;
  }
}

