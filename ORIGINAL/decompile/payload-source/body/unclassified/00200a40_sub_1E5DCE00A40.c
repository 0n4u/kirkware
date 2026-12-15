// RVA 0x200a40  size 285 B  kind function
// class -
// symbol sub_1E5DCE00A40  category unclassified
// body is Hex-Rays output, unmodified: 00200a40.c
// RVA 0x200A40  EA 0x1E5DCE00A40  size 285
// name sub_1E5DCE00A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE00A40(int *a1, int a2, int *a3)
{
  __int64 v3; // rsi
  int v5; // ecx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // r11d
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  int v13; // eax
  _DWORD *v14; // rdi
  unsigned __int64 i; // rcx
  __int64 j; // rdx

  v3 = a2;
  v5 = a1[1];
  if ( a2 > v5 )
  {
    if ( v5 )
      v7 = v5 + v5 / 2;
    else
      v7 = 8;
    if ( v7 > a2 )
      a2 = v7;
    sub_1E5DCDDFD30(a1, a2);
  }
  v8 = *a1;
  if ( (int)v3 <= (int)v8 )
  {
    *a1 = v3;
  }
  else
  {
    if ( (unsigned int)(v3 - v8) >= 4 )
    {
      v9 = *((_QWORD *)a1 + 1);
      v11 = v9 + 4 * v8;
      v12 = v9 + 4LL * ((int)v3 - 1);
      if ( (v11 > (unsigned __int64)(a1 + 2) || v12 < (unsigned __int64)(a1 + 2))
        && (v11 > (unsigned __int64)a3 || v12 < (unsigned __int64)a3) )
      {
        v13 = v3 - ((int)v3 - (int)v8) % 4;
        do
          LODWORD(v8) = v8 + 4;
        while ( (int)v8 < v13 );
        v14 = (_DWORD *)v11;
        v10 = *a3;
        for ( i = (unsigned __int64)(16LL * ((v13 - *a1 + 3) / 4)) >> 2; i; --i )
          *v14++ = v10;
      }
    }
    for ( j = (int)v8; j < v3; *(_DWORD *)(*((_QWORD *)a1 + 1) + 4 * j++) = *a3 )
      ;
    *a1 = v3;
  }
}

