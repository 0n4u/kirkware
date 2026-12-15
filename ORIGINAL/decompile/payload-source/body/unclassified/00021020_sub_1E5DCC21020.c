// RVA 0x21020  size 449 B  kind function
// class -
// symbol sub_1E5DCC21020  category unclassified
// body is Hex-Rays output, unmodified: 00021020.c
// RVA 0x21020  EA 0x1E5DCC21020  size 449
// name sub_1E5DCC21020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC21020(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v8; // r10
  unsigned int v9; // edx
  int v10; // esi
  _DWORD *v11; // rdi
  unsigned int v12; // r8d
  __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  bool v16; // zf
  unsigned int v17; // r9d
  __int64 v18; // rbx
  _BYTE *v19; // rbx
  __int64 i; // rdi
  __int128 v22; // [rsp+20h] [rbp-38h]
  _DWORD v23[10]; // [rsp+30h] [rbp-28h] BYREF

  v8 = ((unsigned int)(a5 + 55) >> 5) - 1;
  v9 = a4 << (a5 & 0x1F);
  v22 = 0;
  if ( (a5 & 0x1Fu) > 8 )
  {
    *((_DWORD *)&v22 + ((unsigned int)(a5 + 55) >> 5) - 2) = v9;
    v9 = a4 >> (32 - (a5 & 0x1F));
  }
  v10 = 0;
  v23[v8 - 4] = v9;
  if ( (unsigned int)(a5 + 55) >> 5 != 1 )
  {
    v11 = v23;
    while ( 1 )
    {
      v12 = v23[v8 - 4];
      LODWORD(v13) = v8;
      v23[v8 - 4] = v12 / 0x3B9ACA00;
      v14 = v12 % 0x3B9ACA00;
      do
      {
        v13 = (unsigned int)(v13 - 1);
        v15 = (unsigned int)v23[v13 - 4] | (v14 << 32);
        v23[v13 - 4] = v15 / 0x3B9ACA00;
        v14 = v15 % 0x3B9ACA00;
      }
      while ( (_DWORD)v13 );
      *v11 = v14;
      ++v10;
      ++v11;
      if ( !(v12 / 0x3B9ACA00) )
      {
        v16 = (_DWORD)v8 == 1;
        v8 = (unsigned int)(v8 - 1);
        if ( v16 )
          break;
      }
    }
  }
  v17 = v22;
  if ( (unsigned int)v22 < 0x3B9ACA00 )
    v18 = (unsigned int)sub_1E5DCC175E0(v22);
  else
    v18 = 10;
  if ( a3 - a2 >= (unsigned int)(v10 + v18 + 8 * v10) )
  {
    sub_1E5DCC21C60((unsigned int)v18, v17, a2);
    v19 = (_BYTE *)(a2 + v18);
    for ( i = v10 - 1; i >= 0; --i )
    {
      sub_1E5DCC1D7E0(v23[i], v19);
      v19 += 9;
    }
    *(_QWORD *)a1 = v19;
    *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  return a1;
}

