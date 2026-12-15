// RVA 0x3f2420  size 140 B  kind function
// class -
// symbol sub_1E5DCFF2420  category unclassified
// body is Hex-Rays output, unmodified: 003f2420.c
// RVA 0x3F2420  EA 0x1E5DCFF2420  size 140
// name sub_1E5DCFF2420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF2420(__int64 a1, __int64 a2, int a3, SOCKET a4)
{
  __int64 v7; // rdx
  unsigned int v8; // ebx

  if ( a4 != -1 )
  {
    if ( a2 )
    {
      if ( a3 && *(_QWORD *)(a2 + 32) )
      {
        sub_1E5DCFF9C70(a1, a4);
        LOBYTE(v7) = 1;
        sub_1E5DCFFA720(a1, v7);
        v8 = (*(__int64 (__fastcall **)(_QWORD, SOCKET))(a2 + 32))(*(_QWORD *)(a2 + 40), a4);
        sub_1E5DCFFA720(a1, 0);
        return v8;
      }
      sub_1E5DCFF9C70(a1, a4);
    }
    closesocket(a4);
  }
  return 0;
}

