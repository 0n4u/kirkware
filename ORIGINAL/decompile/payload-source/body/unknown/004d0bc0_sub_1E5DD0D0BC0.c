// RVA 0x4d0bc0  size 121 B  kind function
// class -
// symbol sub_1E5DD0D0BC0  category unknown
// body is Hex-Rays output, unmodified: 004d0bc0.c
// RVA 0x4D0BC0  EA 0x1E5DD0D0BC0  size 121
// name sub_1E5DD0D0BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D0BC0(_BYTE *a1, _QWORD *a2)
{
  char v2; // r8
  __int64 v3; // r9
  unsigned __int64 v5; // rax
  char v6; // cl
  char *v7; // rax

  v2 = 0;
  v3 = 0;
  while ( *a1 == byte_1E5DD1F6098[v3 + 48] || *a1 == byte_1E5DD1F6098[v3 + 52] )
  {
    v5 = a2[2] + 1LL;
    a2[2] = v5;
    if ( a2[1] && v5 > a2[1] || (v7 = *(char **)(*a2 + 16LL), v7 == *(char **)(*a2 + 8LL)) )
    {
      v6 = 0;
    }
    else
    {
      v6 = *v7;
      *(_QWORD *)(*a2 + 16LL) = v7 + 1;
    }
    ++v3;
    *a1 = v6;
    if ( v3 == 4 )
      return 1;
  }
  return v2;
}

