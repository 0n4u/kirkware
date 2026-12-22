// RVA 0x198380  size 440 B  kind function
// class -
// symbol sub_1E5DCD98380  category unclassified
// body is Hex-Rays output, unmodified: 00198380.c
// RVA 0x198380  EA 0x1E5DCD98380  size 440
// name sub_1E5DCD98380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD98380(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned int v6; // ebp
  unsigned int v7; // r15d
  _QWORD *v8; // rdi
  unsigned int v9; // edi
  _QWORD *v10; // rax
  unsigned __int8 v11; // di
  unsigned int v12; // ebx
  char v13; // dl

  v2 = a2;
  v4 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v5 = a2[2];
  if ( v5 > 2 )
  {
    do
    {
      if ( v2[3] <= 0xFu )
      {
        v7 = *((unsigned __int8 *)v2 + v4);
        v6 = *((unsigned __int8 *)v2 + v4 + 1);
        v8 = v2;
      }
      else
      {
        v6 = *(unsigned __int8 *)(v4 + *v2 + 1);
        v7 = *(unsigned __int8 *)(v4 + *v2);
        v8 = (_QWORD *)*v2;
      }
      v9 = *((unsigned __int8 *)v8 + v4 + 2);
      sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[(unsigned __int64)v7 >> 2]);
      sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[((unsigned __int64)v6 >> 4) | (16 * (v7 & 3))]);
      sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[((unsigned __int64)v9 >> 6) | (4 * (v6 & 0xF))]);
      sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[v9 & 0x3F]);
      v4 += 3LL;
      v5 = v2[2];
    }
    while ( v4 + 2 < v5 );
  }
  if ( v4 < v5 )
  {
    v10 = v2;
    if ( v2[3] > 0xFu )
      v10 = (_QWORD *)*v2;
    v11 = *((_BYTE *)v10 + v4);
    sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[(unsigned __int64)v11 >> 2]);
    if ( v4 + 1 >= v2[2] )
    {
      sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[16 * (v11 & 3)]);
      v13 = 61;
    }
    else
    {
      if ( v2[3] > 0xFu )
        v2 = (_QWORD *)*v2;
      v12 = *((unsigned __int8 *)v2 + v4 + 1);
      sub_1E5DCC29E30((void **)a1, aAbcdefghijklmn[((unsigned __int64)v12 >> 4) | (16 * (v11 & 3u))]);
      v13 = aAbcdefghijklmn[4 * (v12 & 0xF)];
    }
    sub_1E5DCC29E30((void **)a1, v13);
    sub_1E5DCC29E30((void **)a1, 61);
  }
  return a1;
}

