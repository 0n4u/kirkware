// RVA 0x3e8c90  size 121 B  kind function
// class -
// symbol sub_1E5DCFE8C90  category unclassified
// body is Hex-Rays output, unmodified: 003e8c90.c
// RVA 0x3E8C90  EA 0x1E5DCFE8C90  size 121
// name sub_1E5DCFE8C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFE8C90(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v4 = *a1;
      if ( !*a1 )
        break;
      v5 = *(_QWORD *)(v4 + 24);
      v6 = *(_QWORD *)(v4 + 16);
      v7 = v5 - v6;
      if ( v5 != v6 )
      {
        v8 = v2;
        if ( v7 < v2 )
          v8 = *(_QWORD *)(v4 + 24) - v6;
        v7 = v8;
        v9 = v6 + v8;
        *(_QWORD *)(v4 + 16) = v9;
        if ( v9 == v5 )
        {
          *(_QWORD *)(v4 + 24) = 0;
          *(_QWORD *)(v4 + 16) = 0;
        }
      }
      v2 -= v7;
      sub_1E5DCFE8F10(a1, v7);
    }
    while ( v2 );
  }
}

