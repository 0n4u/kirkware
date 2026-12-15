// RVA 0xd8270  size 179 B  kind function
// class -
// symbol sub_1E5DCCD8270  category unclassified
// body is Hex-Rays output, unmodified: 000d8270.c
// RVA 0xD8270  EA 0x1E5DCCD8270  size 179
// name sub_1E5DCCD8270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD8270(int a1, int a2, int a3, _OWORD *a4)
{
  SOCKET v6; // rax
  SOCKET v7; // rbx
  __int64 (__fastcall ***v9)(); // rbx
  char optval[16]; // [rsp+30h] [rbp-18h] BYREF

  v6 = WSASocketW(a1, a2, a3, nullptr, 0, 1u);
  v7 = v6;
  if ( v6 == -1 )
  {
    v9 = sub_1E5DCCD6340();
    *(_DWORD *)optval = WSAGetLastError();
    *(_QWORD *)&optval[8] = v9;
    *a4 = *(_OWORD *)optval;
    return -1;
  }
  else
  {
    *(_DWORD *)a4 = 0;
    if ( a1 == 23 )
    {
      *(_DWORD *)optval = 0;
      setsockopt(v6, 41, 27, optval, 4);
    }
    return v7;
  }
}

