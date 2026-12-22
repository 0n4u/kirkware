// RVA 0x4ce030  size 127 B  kind function
// class -
// symbol sub_1E5DD0CE030  category unclassified
// body is Hex-Rays output, unmodified: 004ce030.c
// RVA 0x4CE030  EA 0x1E5DD0CE030  size 127
// name sub_1E5DD0CE030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CE030(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = 0;
  if ( !a2 || ((a2 - 1) & a2) != 0 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v7);
  }
  else
  {
    v3 = 8;
    if ( a2 > 8 )
      v3 = a2;
    v4 = v3 - 1;
    v5 = v3 - 1 + a1 + 8;
    if ( a1 <= v5 )
    {
      v6 = sub_1E5DD0CB000(v5);
      if ( v6 )
      {
        v2 = ~v4 & (v6 + v4 + 8);
        *(_QWORD *)(v2 - 8) = v6;
      }
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
    }
  }
  return v2;
}

