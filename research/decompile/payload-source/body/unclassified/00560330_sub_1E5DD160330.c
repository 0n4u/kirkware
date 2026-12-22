// RVA 0x560330  size 197 B  kind function
// class -
// symbol sub_1E5DD160330  category unclassified
// body is Hex-Rays output, unmodified: 00560330.c
// RVA 0x560330  EA 0x1E5DD160330  size 197
// name sub_1E5DD160330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160330(int a1, unsigned __int64 a2, __int64 a3, int a4)
{
  _QWORD *v4; // rbx
  int v7; // r14d
  unsigned __int64 v9; // rdi
  int v10; // eax
  int v11; // eax

  v4 = &unk_1E5DD223CA0;
  v7 = a2;
  v9 = a2;
  if ( "The certificate validity has expired" )
  {
    do
    {
      if ( (a4 & *(_DWORD *)v4) != 0 )
      {
        v10 = sub_1E5DCC2B4F0(a1, v9, (int)"%s%s\n", a3, v4[1]);
        if ( v10 < 0 || v10 >= v9 )
          return 4294956672LL;
        v9 -= v10;
        a1 += v10;
        a4 ^= *(_DWORD *)v4;
      }
      v4 += 2;
    }
    while ( v4[1] );
  }
  if ( !a4 )
    return (unsigned int)(v7 - v9);
  v11 = sub_1E5DCC2B4F0(a1, v9, (int)"%sUnknown reason (this should not happen)\n", a3);
  if ( v11 >= 0 && v11 < v9 )
  {
    LODWORD(v9) = v9 - v11;
    return (unsigned int)(v7 - v9);
  }
  return 4294956672LL;
}

