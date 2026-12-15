// RVA 0x3e2ac0  size 225 B  kind function
// class -
// symbol sub_1E5DCFE2AC0  category unclassified
// body is Hex-Rays output, unmodified: 003e2ac0.c
// RVA 0x3E2AC0  EA 0x1E5DCFE2AC0  size 225
// name sub_1E5DCFE2AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE2AC0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax

  v2 = 0;
  *a2 = 0;
  v4 = a1;
  if ( !a1 )
    return 43;
  if ( (unsigned int)sub_1E5DCFE83B0(a1) )
  {
    *a2 = -1;
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v6 = v4;
      v7 = sub_1E5DD0BDD7C(v4, 44);
      v8 = v7;
      if ( v7 )
      {
        v9 = v7 - v6;
      }
      else
      {
        v9 = -1;
        do
          ++v9;
        while ( *(_BYTE *)(v6 + v9) );
      }
      if ( v9 )
      {
        v10 = sub_1E5DCFF30D0(v6);
        if ( !v10 )
          return 1;
        *a2 |= *(_DWORD *)(v10 + 148);
      }
      if ( !v8 )
        break;
      v4 = v8 + 1;
    }
    if ( !*a2 )
      return 43;
    return v2;
  }
}

