// RVA 0x1ddc50  size 228 B  kind function
// class -
// symbol sub_1E5DCDDDC50  category unclassified
// body is Hex-Rays output, unmodified: 001ddc50.c
// RVA 0x1DDC50  EA 0x1E5DCDDDC50  size 228
// name sub_1E5DCDDDC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCDDDC50(unsigned __int8 *a1)
{
  __int64 v1; // rsi
  unsigned __int8 *v2; // rdi
  __int64 v3; // rax
  unsigned __int64 v4; // rbx
  int *v5; // rsi
  int v6; // r14d
  __int64 v7; // r15
  int v8; // ecx
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rdx
  _OWORD *v12; // rsi

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 123) )
  {
    v3 = sub_1E5DD0BDE40(a1, "###");
    if ( v3 )
      v2 = (unsigned __int8 *)v3;
  }
  v4 = -1;
  do
    ++v4;
  while ( v2[v4] );
  v5 = (int *)(v1 + 24376);
  v6 = (v4 + 24) & 0xFFFFFFFC;
  v7 = *v5;
  v8 = v5[1];
  v9 = v6 + v7;
  if ( v6 + (int)v7 > v8 )
  {
    if ( v8 )
      v10 = v8 + v8 / 2;
    else
      v10 = 8;
    v11 = (unsigned int)v9;
    if ( v10 > v9 )
      v11 = (unsigned int)v10;
    sub_1E5DCDDF410(v5, v11);
  }
  *v5 = v9;
  *(_DWORD *)(v7 + *((_QWORD *)v5 + 1)) = v6;
  v12 = (_OWORD *)(v7 + *((_QWORD *)v5 + 1) + 4LL);
  if ( v12 )
    *v12 = 0;
  *(_DWORD *)v12 = sub_1E5DCDC6740(v2, v4, 0);
  memmove(v12 + 1, v2, v4 + 1);
  return v12;
}

