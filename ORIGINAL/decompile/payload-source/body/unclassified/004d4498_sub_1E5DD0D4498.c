// RVA 0x4d4498  size 176 B  kind function
// class -
// symbol sub_1E5DD0D4498  category unclassified
// body is Hex-Rays output, unmodified: 004d4498.c
// RVA 0x4D4498  EA 0x1E5DD0D4498  size 176
// name sub_1E5DD0D4498
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4498(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rcx
  int v5; // ebx
  __int64 v6; // rax
  unsigned int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  if ( !a1 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v3);
    return 0xFFFFFFFFLL;
  }
  v7 = -1;
  v8 = 0;
  v5 = sub_1E5DD0D4D9C(&v8, &v7, a1, a2, 64, a3, 0);
  if ( v8 )
  {
    if ( v5 )
    {
      v6 = qword_1E5DD3E5CD0[(__int64)(int)v7 >> 6];
      *(_BYTE *)(v6 + 72LL * (v7 & 0x3F) + 56) &= ~1u;
    }
    sub_1E5DD0D3EB4(v7);
  }
  if ( v5 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = v5;
    return 0xFFFFFFFFLL;
  }
  return v7;
}

