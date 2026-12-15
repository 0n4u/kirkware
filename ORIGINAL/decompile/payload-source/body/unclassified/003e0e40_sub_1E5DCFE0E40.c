// RVA 0x3e0e40  size 281 B  kind function
// class -
// symbol sub_1E5DCFE0E40  category unclassified
// body is Hex-Rays output, unmodified: 003e0e40.c
// RVA 0x3E0E40  EA 0x1E5DCFE0E40  size 281
// name sub_1E5DCFE0E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0E40(__int64 a1, __int64 a2)
{
  _QWORD **v5; // rdx
  _QWORD *v6; // rax
  _QWORD **v7; // rcx
  int v8; // ebp
  __int64 v9; // rsi
  int v10; // eax

  if ( !a1 )
    return 43;
  if ( *(_DWORD *)(a1 + 16) == 4 && *(_QWORD *)(a1 + 56) == a2 )
    return 0;
  sub_1E5DCFE0790(a1);
  if ( a2 )
  {
    if ( *(_QWORD *)a2 )
      return 43;
    v5 = *(_QWORD ***)a1;
    if ( *(_QWORD *)a1 )
    {
      v6 = *v5;
      if ( *v5 )
      {
        do
        {
          v7 = (_QWORD **)*v6;
          if ( !*v6 )
            break;
          v6 = *v7;
          v5 = v7;
        }
        while ( *v7 );
      }
      if ( (_QWORD **)a2 == v5 )
        return 43;
    }
    v8 = 0;
    if ( *(_DWORD *)(a2 + 72) )
    {
      v9 = *(_QWORD *)(a2 + 8);
      if ( v9 )
      {
        do
        {
          v10 = sub_1E5DCFE12F0(v9);
          v9 = *(_QWORD *)(v9 + 8);
          if ( v10 )
            v8 = v10;
        }
        while ( v9 );
        if ( v8 )
          return 65;
      }
      *(_DWORD *)(a2 + 72) = 0;
      *(_QWORD *)(a2 + 80) = 0;
      *(_QWORD *)(a2 + 88) = 0;
    }
    *(_QWORD *)a2 = a1;
    *(_QWORD *)(a1 + 40) = sub_1E5DCFE1800;
    *(_QWORD *)(a1 + 48) = sub_1E5DCFE14E0;
    *(_QWORD *)(a1 + 56) = a2;
    *(_QWORD *)(a1 + 112) = -1;
    *(_DWORD *)(a1 + 16) = 4;
  }
  return 0;
}

