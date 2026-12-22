// RVA 0x1febe0  size 270 B  kind function
// class -
// symbol sub_1E5DCDFEBE0  category unclassified
// body is Hex-Rays output, unmodified: 001febe0.c
// RVA 0x1FEBE0  EA 0x1E5DCDFEBE0  size 270
// name sub_1E5DCDFEBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFEBE0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int *v3; // rsi
  int v4; // ecx
  int v5; // eax
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  int v10; // eax
  _WORD *v11; // rdi
  unsigned __int64 i; // rcx
  __int64 j; // rcx
  int v14; // [rsp+38h] [rbp+10h] BYREF

  v2 = (int)a2;
  v3 = (int *)(a1 + 24);
  if ( (signed int)a2 > *(_DWORD *)(a1 + 24) )
  {
    v14 = -1082130432;
    sub_1E5DCE00A40(a1, a2, &v14);
    v4 = v3[1];
    if ( (int)v2 > v4 )
    {
      if ( v4 )
        v5 = v4 + v4 / 2;
      else
        v5 = 8;
      v6 = v2;
      if ( v5 > (int)v2 )
        v6 = v5;
      sub_1E5DCDDF4F0(v3, v6);
    }
    v7 = *v3;
    if ( (int)v2 > (int)v7 )
    {
      if ( (unsigned int)(v2 - v7) >= 8 )
      {
        v8 = *((_QWORD *)v3 + 1);
        v9 = v8 + 2 * v7;
        if ( v9 > (unsigned __int64)(v3 + 2) || v8 + 2LL * ((int)v2 - 1) < (unsigned __int64)(v3 + 2) )
        {
          v10 = v2 - ((int)v2 - (int)v7) % 8;
          do
            LODWORD(v7) = v7 + 8;
          while ( (int)v7 < v10 );
          v11 = (_WORD *)v9;
          for ( i = (unsigned __int64)(16LL * ((v10 - *v3 + 7) / 8)) >> 1; i; --i )
            *v11++ = -1;
        }
      }
      for ( j = (int)v7; j < v2; *(_WORD *)(*((_QWORD *)v3 + 1) + 2 * j++) = -1 )
        ;
    }
    *v3 = v2;
  }
}

