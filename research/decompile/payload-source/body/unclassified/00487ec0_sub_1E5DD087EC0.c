// RVA 0x487ec0  size 253 B  kind function
// class -
// symbol sub_1E5DD087EC0  category unclassified
// body is Hex-Rays output, unmodified: 00487ec0.c
// RVA 0x487EC0  EA 0x1E5DD087EC0  size 253
// name sub_1E5DD087EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087EC0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v9; // rax

  if ( sub_1E5DD087EC0 != *(__int64 (__fastcall **)())(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD087EC0;
  if ( (a4 & 0xFFFFFFC0) != 0 )
    return 8;
  v9 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    v9 = sub_1E5DD087470(96, a2);
    if ( !v9 )
      return 5;
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 24) = sub_1E5DD087D30;
    *(_QWORD *)(a1 + 32) = sub_1E5DD087E80;
    *(_QWORD *)(a1 + 48) = sub_1E5DD087EB0;
    *(_QWORD *)(a1 + 56) = sub_1E5DD087FC0;
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(v9 + 8) = -1;
    *(_QWORD *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0;
    *(_QWORD *)(v9 + 32) = 0;
    *(_QWORD *)(v9 + 40) = 0;
    *(_QWORD *)(v9 + 48) = 0;
    *(_QWORD *)(v9 + 56) = 0;
    *(_QWORD *)(v9 + 64) = 0;
    *(_QWORD *)(v9 + 72) = 0;
  }
  *(_DWORD *)(v9 + 88) = a4;
  *(_DWORD *)(v9 + 92) = 0;
  if ( !a3 )
    a3 = 1;
  *(_QWORD *)(v9 + 80) = a3;
  return 0;
}

