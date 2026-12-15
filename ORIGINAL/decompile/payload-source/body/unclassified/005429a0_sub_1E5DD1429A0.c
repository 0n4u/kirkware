// RVA 0x5429a0  size 286 B  kind function
// class -
// symbol sub_1E5DD1429A0  category unclassified
// body is Hex-Rays output, unmodified: 005429a0.c
// RVA 0x5429A0  EA 0x1E5DD1429A0  size 286
// name sub_1E5DD1429A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1429A0(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // eax
  unsigned int v4; // esi
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // edx
  __int128 *v10; // rcx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8

  v2 = *(_QWORD *)(a1 + 112);
  if ( *(int *)(a1 + 8) < 27
    && v2
    && (v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v2 + 24))(
               a1,
               *(_QWORD *)(a1 + 232),
               *(_QWORD *)(a1 + 304)),
        (v4 = v3) != 0) )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3312,
      (__int64)"update_checksum",
      v3);
    return v4;
  }
  else
  {
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *(_QWORD *)(a1 + 112) )
    {
      ++*(_DWORD *)(v2 + 1888);
      v6 = *(_QWORD *)(a1 + 112);
      if ( (*(_BYTE *)(v6 + 1752) & 1) != 0 )
      {
        v7 = *(_QWORD *)(v6 + 1768);
        *(_QWORD *)(v6 + 1736) -= v7;
        sub_1E5DD1016D0(*(LPVOID *)(v6 + 1760), v7);
        *(_OWORD *)(v6 + 1752) = 0;
        *(_QWORD *)(v6 + 1768) = 0;
      }
      v8 = v2 + 1752;
      v9 = 1;
      v10 = (__int128 *)(v2 + 1776);
      do
      {
        v11 = *v10;
        v8 += 24;
        ++v9;
        v12 = *((_QWORD *)v10 + 2);
        v10 = (__int128 *)((char *)v10 + 24);
        *(_OWORD *)(v8 - 24) = v11;
        *(_QWORD *)(v8 - 8) = v12;
      }
      while ( v9 < 4 );
      *(_OWORD *)v8 = 0;
      *(_QWORD *)(v8 + 16) = 0;
    }
    return 0;
  }
}

