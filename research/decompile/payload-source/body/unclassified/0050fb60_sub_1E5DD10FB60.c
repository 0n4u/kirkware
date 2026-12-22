// RVA 0x50fb60  size 208 B  kind function
// class -
// symbol sub_1E5DD10FB60  category unclassified
// body is Hex-Rays output, unmodified: 0050fb60.c
// RVA 0x50FB60  EA 0x1E5DD10FB60  size 208
// name sub_1E5DD10FB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10FB60(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( !a1[7] )
    return 4294946944LL;
  if ( !a1[9] )
  {
    if ( !(unsigned int)sub_1E5DD108150(a2, 0) && !(unsigned int)sub_1E5DD108150(a2, 1u) )
    {
      v7 = sub_1E5DD1052E0(a2);
      v8 = a1[16];
      if ( v7 - 1 == v8 && (v8 != 254 || !(unsigned int)sub_1E5DD108150(a2, 2u)) )
        return 0;
    }
    return 4294947712LL;
  }
  if ( (int)sub_1E5DD105390(a2, 1) < 0 )
    return 4294947712LL;
  v4 = sub_1E5DD1053E0(a2, (__int64)(a1 + 13));
  v5 = -19584;
  if ( v4 < 0 )
    return 0;
  return v5;
}

