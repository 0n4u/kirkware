// RVA 0x42ccf0  size 291 B  kind function
// class -
// symbol sub_1E5DD02CCF0  category unclassified
// body is Hex-Rays output, unmodified: 0042ccf0.c
// RVA 0x42CCF0  EA 0x1E5DD02CCF0  size 291
// name sub_1E5DD02CCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02CCF0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ecx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(a1 + 4904) )
    return 67;
  *(_DWORD *)(v1 + 1688) = 1;
  v3 = off_1E5DD2F6D98(36864);
  *(_QWORD *)(v1 + 1736) = v3;
  if ( !v3 )
    return 27;
  v4 = off_1E5DD2F6D98(36864);
  *(_QWORD *)(v1 + 1744) = v4;
  if ( !v4 )
    return 27;
  sub_1E5DD004D60(v1, 0);
  v5 = sub_1E5DD0BDD7C(*(_QWORD *)(v1 + 480), 47);
  if ( !v5 )
    v5 = sub_1E5DD0BDD7C(*(_QWORD *)(v1 + 480), 92);
  if ( v5 )
  {
    *(_QWORD *)(v1 + 1696) = v5 + 1;
    v6 = off_1E5DD2F6DB0(*(_QWORD *)(v1 + 480));
    *(_QWORD *)(v1 + 1704) = v6;
    if ( v6 )
    {
      *(_BYTE *)(v6 - *(_QWORD *)(v1 + 480) + v5) = 0;
      return 0;
    }
    return 27;
  }
  *(_QWORD *)(v1 + 1696) = *(_QWORD *)(v1 + 480);
  v7 = off_1E5DD2F6DB0(*(_QWORD *)(v1 + 104));
  v8 = 0;
  *(_QWORD *)(v1 + 1704) = v7;
  if ( !v7 )
    return 27;
  return v8;
}

