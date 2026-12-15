// RVA 0x4b9ff0  size 220 B  kind function
// class -
// symbol sub_1E5DD0B9FF0  category unclassified
// body is Hex-Rays output, unmodified: 004b9ff0.c
// RVA 0x4B9FF0  EA 0x1E5DD0B9FF0  size 220
// name sub_1E5DD0B9FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B9FF0(__int64 a1, char *a2)
{
  char *v3; // rcx
  _QWORD *v4; // r8
  char *v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbp
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _BYTE *v11; // rax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v3 = a2;
  if ( *((_QWORD *)a2 + 3) <= 0xFu )
  {
    v4 = a2;
  }
  else
  {
    v3 = *(char **)a2;
    v4 = *(_QWORD **)a2;
  }
  v5 = v3;
  v6 = (char *)v4 + *((_QWORD *)a2 + 2);
  if ( v3 != v6 )
  {
    v7 = 0x100002400LL;
    do
    {
      v8 = *v5;
      if ( (unsigned __int8)v8 > 0x20u || !_bittest64(&v7, v8) )
      {
        v9 = *(_QWORD *)(a1 + 16);
        v10 = *(_QWORD *)(a1 + 24);
        if ( v9 >= v10 )
        {
          sub_1E5DCF62180((void **)a1, 1u, 0, v8);
        }
        else
        {
          *(_QWORD *)(a1 + 16) = v9 + 1;
          v11 = (_BYTE *)a1;
          if ( v10 > 0xF )
            v11 = *(_BYTE **)a1;
          v11[v9] = v8;
          v11[v9 + 1] = 0;
        }
      }
      ++v5;
    }
    while ( v5 != v6 );
  }
  return a1;
}

