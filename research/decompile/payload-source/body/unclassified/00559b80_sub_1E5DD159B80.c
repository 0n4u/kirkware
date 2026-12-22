// RVA 0x559b80  size 122 B  kind function
// class -
// symbol sub_1E5DD159B80  category unclassified
// body is Hex-Rays output, unmodified: 00559b80.c
// RVA 0x559B80  EA 0x1E5DD159B80  size 122
// name sub_1E5DD159B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD159B80(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  if ( (_DWORD)a6 )
  {
    if ( (_DWORD)a6 == 1 )
    {
      sub_1E5DD1596B0(a1, a2, a3, a4, (__int64)"ECDH: Qp", a5 + 272);
    }
    else if ( (_DWORD)a6 == 2 )
    {
      sub_1E5DD1597B0(a1, a2, a3, a4, (__int64)"ECDH: z", (_QWORD *)(a5 + 320));
    }
  }
  else
  {
    sub_1E5DD1596B0(a1, a2, a3, a4, (__int64)"ECDH: Q", a5 + 224);
  }
}

