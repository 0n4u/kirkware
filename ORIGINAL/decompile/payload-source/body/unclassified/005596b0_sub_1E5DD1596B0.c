// RVA 0x5596b0  size 244 B  kind function
// class -
// symbol sub_1E5DD1596B0  category unclassified
// body is Hex-Rays output, unmodified: 005596b0.c
// RVA 0x5596B0  EA 0x1E5DD1596B0  size 244
// name sub_1E5DD1596B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1596B0(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v9; // ebx
  _BYTE v10[512]; // [rsp+30h] [rbp-248h] BYREF

  if ( a1 )
  {
    v9 = a1;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 40LL) )
      {
        if ( a2 <= dword_1E5DD3E8F10 )
        {
          sub_1E5DCC2B4F0((int)v10, 512, (int)"%s(X)", a5);
          sub_1E5DD1597B0(v9, a2, a3, a4, (__int64)v10, a6);
          sub_1E5DCC2B4F0((int)v10, 512, (int)"%s(Y)", a5);
          sub_1E5DD1597B0(v9, a2, a3, a4, (__int64)v10, a6 + 16);
        }
      }
    }
  }
}

