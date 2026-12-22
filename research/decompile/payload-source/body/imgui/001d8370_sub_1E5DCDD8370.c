// RVA 0x1d8370  size 208 B  kind function
// class -
// symbol sub_1E5DCDD8370  category imgui
// body is Hex-Rays output, unmodified: 001d8370.c
// RVA 0x1D8370  EA 0x1E5DCDD8370  size 208
// name sub_1E5DCDD8370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDD8370()
{
  __int64 v0; // rdi
  int v1; // r10d
  int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) - 1;
  v2 = v1;
  if ( v1 >= 0 && v1 < *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) )
  {
    v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19160);
    v4 = v1;
    if ( *(_DWORD *)(56LL * v1 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19176)) == *(_DWORD *)(v3 + 56LL * v1) )
    {
      if ( v1 > 0 )
      {
        v5 = (__int64 *)(56LL * v1 + v3 + 8);
        v6 = *v5;
        do
        {
          if ( !v6 )
            break;
          if ( (*(_DWORD *)(v6 + 20) & 0x10000000) == 0 )
            break;
          v6 = *(v5 - 7);
          v5 -= 7;
          if ( !v6 )
            break;
          if ( (*(_DWORD *)(v6 + 20) & 0x400) != 0 )
            break;
          --v2;
          --v4;
        }
        while ( v4 > 0 );
      }
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 4) != 0 )
        sub_1E5DCDDE510("[popup] CloseCurrentPopup %d -> %d\n", v1, v2);
      sub_1E5DCDD8280(v2, 1u);
      v7 = *(_QWORD *)(v0 + 19224);
      if ( v7 )
        *(_BYTE *)(v7 + 353) = 1;
    }
  }
}

