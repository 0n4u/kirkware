// RVA 0x378580  size 180 B  kind function
// class -
// symbol sub_1E5DCF78580  category unclassified
// body is Hex-Rays output, unmodified: 00378580.c
// RVA 0x378580  EA 0x1E5DCF78580  size 180
// name sub_1E5DCF78580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF78580(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  int *v4; // rcx
  int v5; // r8d
  int *v6; // rdi
  int v7; // r9d
  int *v8; // rbx
  int v9; // eax
  int i; // r10d
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  int v14; // ecx

  if ( a1 && a2 )
  {
    v3 = *(unsigned __int16 *)(a1 + 2);
    if ( (_WORD)v3 )
    {
      v4 = *(int **)(a1 + 8);
      v5 = *v4;
      v6 = &v4[2 * v3];
      v7 = v4[1];
      v8 = v4 + 2;
      v9 = *v4;
      for ( i = v7; v8 < v6; v7 = v13 )
      {
        v11 = *v8;
        v12 = *v8;
        if ( *v8 >= v9 )
          v12 = v9;
        v9 = v12;
        if ( v11 <= v5 )
          v11 = v5;
        v5 = v11;
        v13 = v8[1];
        v14 = v13;
        if ( v13 >= i )
          v14 = i;
        i = v14;
        if ( v13 <= v7 )
          v13 = v7;
        v8 += 2;
      }
      *a2 = v9;
      a2[2] = v5;
      a2[1] = i;
      a2[3] = v7;
    }
    else
    {
      *a2 = 0;
      a2[2] = 0;
      a2[1] = 0;
      a2[3] = 0;
    }
  }
}

