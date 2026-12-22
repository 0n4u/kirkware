// RVA 0x3ec3c0  size 179 B  kind function
// class -
// symbol sub_1E5DCFEC3C0  category unclassified
// body is Hex-Rays output, unmodified: 003ec3c0.c
// RVA 0x3EC3C0  EA 0x1E5DCFEC3C0  size 179
// name sub_1E5DCFEC3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFEC3C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbp
  __int64 v7; // rax
  __int64 v8; // rdi

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v3 + 196) )
  {
    v7 = sub_1E5DD002310(*(_QWORD *)(a1 + 8));
    v8 = v7;
    if ( v7 != -1 )
    {
      if ( (*(_BYTE *)(v3 + 196) & 2) != 0 )
      {
        sub_1E5DD003100(a2, a3, v7, 2, 1);
        sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset, POLLOUT fd=%qd", v8);
      }
      else
      {
        sub_1E5DD003100(a2, a3, v7, 1, 2);
        sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset, POLLIN fd=%qd", v8);
      }
    }
  }
}

