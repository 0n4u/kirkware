// RVA 0x445ae0  size 509 B  kind function
// class -
// symbol sub_1E5DD045AE0  category unclassified
// body is Hex-Rays output, unmodified: 00445ae0.c
// RVA 0x445AE0  EA 0x1E5DD045AE0  size 509
// name sub_1E5DD045AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD045AE0(__int64 a1, __int64 *a2, char a3)
{
  char v5; // r12
  unsigned int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // r14
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned int i; // esi
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  __int64 result; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  int v24; // [rsp+A0h] [rbp+18h]

  v5 = 8 - a3;
  v7 = 1 << (8 - a3);
  v24 = (1 << (16 - a3)) - 1;
  v8 = sub_1E5DD04DD20(a1, 8LL * v7);
  *a2 = v8;
  v9 = v8;
  if ( v7 )
  {
    v10 = (_QWORD *)v8;
    v11 = v7;
    do
    {
      *v10++ = sub_1E5DD04DE70(a1, 512);
      --v11;
    }
    while ( v11 );
  }
  v12 = 0;
  for ( i = 0; i < 0xFF; ++i )
  {
    v14 = (unsigned __int16)(257 * i) + 128;
    if ( v14 < 0xFFFF )
    {
      sub_1E5DD0D7CA0(0xFFFF);
      v14 = (int)sub_1E5DD0D7BE0();
    }
    v15 = (v24 * (unsigned int)(unsigned __int16)v14 + 0x8000) / 0xFFFF + 1;
    if ( v12 < v15 )
    {
      v16 = v12;
      v17 = v15 - v12;
      v12 = (v24 * (unsigned int)(unsigned __int16)v14 + 0x8000) / 0xFFFF + 1;
      do
      {
        v18 = (0xFFuLL >> a3) & v16;
        v19 = v16++ >> v5;
        *(_WORD *)(*(_QWORD *)(v9 + 8 * v18) + 2 * v19) = 257 * i;
        --v17;
      }
      while ( v17 );
    }
    result = 257;
  }
  if ( v12 < v7 << 8 )
  {
    v21 = v12;
    do
    {
      v22 = v12 & (255 >> a3);
      v23 = v21 >> v5;
      ++v12;
      ++v21;
      result = *(_QWORD *)(v9 + 8 * v22);
      *(_WORD *)(result + 2 * v23) = -1;
    }
    while ( v12 < v7 << 8 );
  }
  return result;
}

