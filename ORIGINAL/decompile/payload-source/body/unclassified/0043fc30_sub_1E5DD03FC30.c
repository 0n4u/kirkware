// RVA 0x43fc30  size 317 B  kind function
// class -
// symbol sub_1E5DD03FC30  category unclassified
// body is Hex-Rays output, unmodified: 0043fc30.c
// RVA 0x43FC30  EA 0x1E5DD03FC30  size 317
// name sub_1E5DD03FC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03FC30(__int64 a1)
{
  unsigned __int8 *v2; // rcx
  int v3; // edi
  unsigned __int8 *v4; // r10
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int8 *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int8 *v14; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 4960) && (v2 = *(unsigned __int8 **)(a1 + 4384)) != nullptr )
  {
    v3 = sub_1E5DD014AA0(v2, &v11, 10, &v12);
    if ( v3 == 1 )
      return 33;
    v4 = v11;
    v5 = *v11;
    if ( (_BYTE)v5 )
    {
      v6 = 0x200100000200LL;
      do
      {
        if ( (unsigned __int8)v5 > 0x2Du )
          break;
        if ( !_bittest64(&v6, v5) )
          break;
        v11 = ++v4;
        v5 = *v4;
      }
      while ( (_BYTE)v5 );
    }
    v7 = sub_1E5DD014AA0(v4, &v14, 10, &v13);
    if ( v7 == 1 )
      return 33;
    if ( v7 == 2 && !v3 )
    {
      *(_QWORD *)(a1 + 4392) = v12;
      return 0;
    }
    if ( v3 == 2 && !v7 )
    {
      v9 = v13;
      *(_QWORD *)(a1 + 264) = v13;
      *(_QWORD *)(a1 + 4392) = -v9;
      return 0;
    }
    if ( v12 > v13 )
      return 33;
    v10 = v13 - v12;
    if ( v13 - v12 == 0x7FFFFFFFFFFFFFFFLL )
    {
      return 33;
    }
    else
    {
      *(_QWORD *)(a1 + 4392) = v12;
      *(_QWORD *)(a1 + 264) = v10 + 1;
      return 0;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 264) = -1;
    return 0;
  }
}

