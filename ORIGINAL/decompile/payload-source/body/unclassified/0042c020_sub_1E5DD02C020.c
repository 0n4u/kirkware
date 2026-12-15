// RVA 0x42c020  size 210 B  kind function
// class -
// symbol sub_1E5DD02C020  category unclassified
// body is Hex-Rays output, unmodified: 0042c020.c
// RVA 0x42C020  EA 0x1E5DD02C020  size 210
// name sub_1E5DD02C020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02C020(__int64 a1, unsigned int a2, char a3)
{
  _DWORD *v4; // rdi
  char v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // esi
  int v10; // r8d

  v4 = *(_DWORD **)(a1 + 456);
  v7 = 1;
  if ( *(_DWORD *)(a1 + 2440) != 11 )
    v7 = a3;
  v8 = sub_1E5DD026DC0(a1, a2, v7);
  v9 = v8;
  if ( !v4 || a2 || v8 )
    return v9;
  v10 = v4[1];
  if ( *(_DWORD *)(a1 + 2440) == 11 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1720LL) == -1 )
      sub_1E5DCFE9190(a1, "Got an RTP Receive with a CSeq of %ld", v10);
  }
  else if ( *v4 != v10 )
  {
    sub_1E5DCFE90A0(a1, "The CSeq of this request %ld did not match the response %ld", *v4, v10);
    return v9 + 85;
  }
  if ( *(_DWORD *)(a1 + 2440) != 11 || !*(_BYTE *)(a1 + 477) )
    return v9;
  sub_1E5DCFE90A0(a1, "Server prematurely closed the RTSP connection.");
  return 56;
}

