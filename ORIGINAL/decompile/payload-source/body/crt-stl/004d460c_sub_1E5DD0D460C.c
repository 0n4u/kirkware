// RVA 0x4d460c  size 195 B  kind function
// class -
// symbol sub_1E5DD0D460C  category crt-stl
// body is Hex-Rays output, unmodified: 004d460c.c
// RVA 0x4D460C  EA 0x1E5DD0D460C  size 195
// name sub_1E5DD0D460C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D460C(__int64 a1, unsigned int a2, int a3, int a4, int *a5, int a6)
{
  __int64 v6; // rcx
  unsigned int v8; // edi
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-14h]

  if ( !a5 || (*a5 = -1, !a1) || a6 && (a4 & 0xFFFFFE7F) != 0 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v6);
    return 22;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    v8 = sub_1E5DD0D4D9C(&v10, a5, a1, a2, a3, a4, a6);
    v11 = v8;
    if ( v10 )
    {
      if ( v8 )
      {
        v9 = qword_1E5DD3E5CD0[(__int64)*a5 >> 6];
        *(_BYTE *)(v9 + 72LL * (*a5 & 0x3F) + 56) &= ~1u;
      }
      sub_1E5DD0D3EB4(*a5);
    }
    if ( v8 )
      *a5 = -1;
    return v8;
  }
}

