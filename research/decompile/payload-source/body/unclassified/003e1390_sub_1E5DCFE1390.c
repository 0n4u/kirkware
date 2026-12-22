// RVA 0x3e1390  size 330 B  kind function
// class -
// symbol sub_1E5DCFE1390  category unclassified
// body is Hex-Rays output, unmodified: 003e1390.c
// RVA 0x3E1390  EA 0x1E5DCFE1390  size 330
// name sub_1E5DCFE1390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE1390(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 i; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  __int64 j; // r8
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 k; // rdi
  __int64 v14; // rax

  v1 = 0;
  if ( *(_DWORD *)(a1 + 16) == 4 )
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 )
    {
      v5 = *(_QWORD *)(v3 + 8);
      for ( i = 52; v5; v5 = *(_QWORD *)(v5 + 8) )
      {
        v6 = sub_1E5DCFE1390(v5);
        if ( v6 >= 0 )
        {
          if ( i >= 0 )
            i += v6 + 52;
        }
        else
        {
          i = v6;
        }
      }
    }
    else
    {
      i = 0;
    }
    *(_QWORD *)(a1 + 112) = i;
  }
  v7 = *(_QWORD *)(a1 + 144);
  v8 = *(_QWORD *)(a1 + 112);
  if ( v7 )
    v8 = (*(__int64 (__fastcall **)(__int64))(v7 + 16))(a1);
  if ( v8 < 0 || (*(_BYTE *)(a1 + 20) & 2) != 0 )
    return v8;
  v9 = *(_QWORD **)(a1 + 72);
  for ( j = 0; v9; j += v11 + 2 )
  {
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(*v9 + v11) );
    v9 = (_QWORD *)v9[1];
  }
  v12 = *(_QWORD **)(a1 + 80);
  for ( k = j + v8; v12; v12 = (_QWORD *)v12[1] )
  {
    if ( !(unsigned int)sub_1E5DCFE8420(*v12, "Content-Type", 12) || *(_BYTE *)(*v12 + 12LL) != 58 )
    {
      v14 = -1;
      do
        ++v14;
      while ( *(_BYTE *)(*v12 + v14) );
      v1 += v14 + 2;
    }
  }
  return k + v1 + 2;
}

