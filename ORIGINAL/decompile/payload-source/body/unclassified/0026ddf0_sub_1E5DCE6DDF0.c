// RVA 0x26ddf0  size 382 B  kind function
// class -
// symbol sub_1E5DCE6DDF0  category unclassified
// body is Hex-Rays output, unmodified: 0026ddf0.c
// RVA 0x26DDF0  EA 0x1E5DCE6DDF0  size 382
// name sub_1E5DCE6DDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6DDF0(__int64 a1)
{
  __int64 v1; // rdi
  char v3; // r14
  bool v4; // bp
  unsigned __int8 *v5; // r10
  unsigned __int8 **v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int8 *v8; // r8
  unsigned __int8 *v9; // r9
  char v10; // r11
  unsigned __int8 *v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int8 *v15; // rax
  int v16; // eax

  v1 = *(_QWORD *)(a1 + 88);
  v3 = *(_BYTE *)(*(_QWORD *)(v1 + 8) + 24LL);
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
    v10 = *(_BYTE *)(a1 + 120);
    v11 = v5;
    do
    {
      v12 = *v11;
      if ( v10 )
        LOBYTE(v12) = *(_BYTE *)(**(_QWORD **)(a1 + 80) + v12 + 260);
      v9 = v11;
      if ( (_BYTE)v12 != v3 )
        break;
      v9 = v11 + 1;
      *(_QWORD *)(a1 + 40) = v11 + 1;
      v11 = v9;
    }
    while ( v9 != v8 );
  }
  v13 = (unsigned int)((_DWORD)v9 - (_DWORD)v5);
  if ( v13 < *(_QWORD *)(v1 + 288) )
    return 0;
  if ( v4 )
  {
    if ( *(_BYTE *)(v1 + 308) && v13 < *(_QWORD *)(v1 + 296) )
      *(_QWORD *)(a1 + 48) = v9;
    if ( v13 != *(_QWORD *)(v1 + 288) )
      sub_1E5DCE6FE50(a1, v13, v1, (_DWORD)v9, 7);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
    return 1;
  }
  else
  {
    if ( v13 < *(_QWORD *)(v1 + 296) )
      sub_1E5DCE6FE50(a1, v13, v1, (_DWORD)v9, 10);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
    v15 = *(unsigned __int8 **)(a1 + 40);
    if ( v15 == *v6 )
      v16 = *(_DWORD *)(v1 + 280) & 2;
    else
      v16 = (*(unsigned __int8 *)(*v15 + v1 + 24) >> 1) & 1;
    return v16 != 0;
  }
}

