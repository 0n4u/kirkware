// RVA 0x51a640  size 189 B  kind function
// class -
// symbol sub_1E5DD11A640  category unclassified
// body is Hex-Rays output, unmodified: 0051a640.c
// RVA 0x51A640  EA 0x1E5DD11A640  size 189
// name sub_1E5DD11A640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A640(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ecx

  v1 = a1 + 16;
  v3 = sub_1E5DD10B1F0(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 != v3 )
    return 4294950400LL;
  if ( v4 > 0x400 )
    return 4294950400LL;
  if ( (int)sub_1E5DD105390(v1, 0) <= 0 )
    return 4294950400LL;
  if ( !(unsigned int)sub_1E5DD108150(v1, 0) )
    return 4294950400LL;
  v5 = a1 + 32;
  if ( (int)sub_1E5DD105390(v5, 0) <= 0
    || (unsigned __int64)sub_1E5DD1052E0(v1) < 0x80
    || !(unsigned int)sub_1E5DD108150(v5, 0)
    || (unsigned __int64)sub_1E5DD1052E0(v5) < 2 )
  {
    return 4294950400LL;
  }
  v6 = sub_1E5DD1053E0(v5, v1);
  v7 = -16896;
  if ( v6 < 0 )
    return 0;
  return v7;
}

