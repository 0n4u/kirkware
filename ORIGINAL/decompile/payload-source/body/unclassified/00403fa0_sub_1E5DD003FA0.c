// RVA 0x403fa0  size 134 B  kind function
// class -
// symbol sub_1E5DD003FA0  category unclassified
// body is Hex-Rays output, unmodified: 00403fa0.c
// RVA 0x403FA0  EA 0x1E5DD003FA0  size 134
// name sub_1E5DD003FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD003FA0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(a1 + 36) )
  {
    v7 = *(_QWORD *)(v4 + 32);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 40);
      if ( v8 )
        sub_1E5DD002010(v8, a2, a3);
    }
    v9 = *(_QWORD *)(v4 + 40);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 40);
      if ( v10 )
        sub_1E5DD002010(v10, a2, a3);
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset -> %d socks", *(_DWORD *)(a3 + 40));
  }
}

