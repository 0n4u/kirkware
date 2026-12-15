// RVA 0xd8020  size 72 B  kind function
// class -
// symbol sub_1E5DCCD8020  category unclassified
// body is Hex-Rays output, unmodified: 000d8020.c
// RVA 0xD8020  EA 0x1E5DCCD8020  size 72
// name sub_1E5DCCD8020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD8020(_OWORD *a1, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    *((_QWORD *)&v3 + 1) = sub_1E5DCCD6340();
    LODWORD(v3) = WSAGetLastError();
    *a1 = v3;
  }
  else
  {
    *(_DWORD *)a1 = 0;
  }
}

