// RVA 0x26dac0  size 414 B  kind function
// class -
// symbol sub_1E5DCE6DAC0  category unclassified
// body is Hex-Rays output, unmodified: 0026dac0.c
// RVA 0x26DAC0  EA 0x1E5DCE6DAC0  size 414
// name sub_1E5DCE6DAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6DAC0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r13
  bool v4; // r12
  unsigned __int8 *v5; // r15
  unsigned __int8 **v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int8 *v8; // rbp
  unsigned __int8 *v9; // rsi
  __int64 v10; // r9
  unsigned int v11; // edx
  unsigned __int8 *v13; // rax
  int v14; // eax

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
  if ( v5 != v8 )
  {
    v9 = v5;
    do
    {
      if ( v9 == sub_1E5DCE6C660(v9, *v6, v3, **(_QWORD **)(a1 + 72), *(_BYTE *)(a1 + 120)) )
        break;
      *(_QWORD *)(a1 + 40) = ++v9;
    }
    while ( v9 != v8 );
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = v10 - (_DWORD)v5;
  if ( (unsigned __int64)(unsigned int)(v10 - (_DWORD)v5) < *(_QWORD *)(v1 + 288) )
    return 0;
  if ( v4 )
  {
    if ( *(_BYTE *)(v1 + 308) && (unsigned __int64)v11 < *(_QWORD *)(v1 + 296) )
      *(_QWORD *)(a1 + 48) = v10;
    if ( v11 != *(_QWORD *)(v1 + 288) )
      sub_1E5DCE6FE50(a1, v11, v1, v10, 7);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
    return 1;
  }
  else
  {
    if ( (unsigned __int64)v11 < *(_QWORD *)(v1 + 296) )
      sub_1E5DCE6FE50(a1, v11, v1, v10, 12);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
    v13 = *(unsigned __int8 **)(a1 + 40);
    if ( v13 == *v6 )
      v14 = *(_DWORD *)(v1 + 280) & 2;
    else
      v14 = (*(unsigned __int8 *)(*v13 + v1 + 24) >> 1) & 1;
    return v14 != 0;
  }
}

