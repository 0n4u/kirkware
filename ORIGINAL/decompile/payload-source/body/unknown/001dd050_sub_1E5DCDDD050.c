// RVA 0x1dd050  size 210 B  kind function
// class -
// symbol sub_1E5DCDDD050  category unknown
// body is Hex-Rays output, unmodified: 001dd050.c
// RVA 0x1DD050  EA 0x1E5DCDDD050  size 210
// name sub_1E5DCDDD050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCDDD050()
{
  __int64 v0; // r10
  __int64 v1; // rcx
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rdx
  __int128 *v5; // r11
  __int128 v6; // xmm0

  v0 = qword_1E5DD3EA8C8;
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 19760) )
    return 0;
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( (*(_DWORD *)(qword_1E5DD3EA8C8 + 18880) & 1) == 0 )
    return 0;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16472);
  if ( !v2 || *(_QWORD *)(v1 + 888) != *(_QWORD *)(v2 + 888) || *(_BYTE *)(v1 + 187) )
    return 0;
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
  v4 = (16LL * (*(_DWORD *)(qword_1E5DD3EA8C8 + 18880) & 2)) | 0x49C4;
  v5 = (__int128 *)(v4 + qword_1E5DD3EA8C8);
  if ( !v3 )
  {
    v3 = sub_1E5DCDCA080(v1, (unsigned int *)(v4 + qword_1E5DD3EA8C8));
    if ( *(_DWORD *)(v0 + 16552) == v3 )
      *(_DWORD *)(v0 + 16556) = v3;
    if ( *(_DWORD *)(v0 + 16600) == v3 )
      *(_BYTE *)(v0 + 16604) = 1;
  }
  if ( *(_DWORD *)(v0 + 19788) == v3 )
    return 0;
  v6 = *v5;
  *(_DWORD *)(v0 + 19856) = v3;
  *(_BYTE *)(v0 + 19762) = 1;
  *(_OWORD *)(v0 + 19840) = v6;
  return 1;
}

