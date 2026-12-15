// RVA 0x51b770  size 518 B  kind function
// class -
// symbol sub_1E5DD11B770  category unclassified
// body is Hex-Rays output, unmodified: 0051b770.c
// RVA 0x51B770  EA 0x1E5DD11B770  size 518
// name sub_1E5DD11B770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11B770(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6, void *a7)
{
  int v11; // ecx
  unsigned int v12; // ebx
  void *v13; // rsi
  void *v14; // rbp

  if ( (a4 || a5) && !a6 )
    return 4294950784LL;
  v11 = *(_DWORD *)(a1 + 224);
  if ( v11 )
  {
    if ( v11 != 1 )
      return 4294950656LL;
    if ( *(_DWORD *)(a1 + 228) || a4 )
      return sub_1E5DD11D4E0(a1, a2, a3, a4, a5, a6, -1, (__int64)a7);
    return 4294950784LL;
  }
  if ( (a4 || a5) && !a6 )
    return 4294950784LL;
  v12 = sub_1E5DD11D310(a4, a5, a6, *(_QWORD *)(a1 + 8), (__int64)a7);
  if ( !v12 )
  {
    v13 = (void *)sub_1E5DD0C5850(1);
    if ( v13 )
    {
      v14 = (void *)sub_1E5DD0C5850(1);
      if ( v14 )
      {
        v12 = sub_1E5DD11BB40(a1, a2, a3, (_DWORD)a7, (__int64)v13);
        if ( !v12 )
        {
          v12 = sub_1E5DD11C070(a1, v13, v14);
          if ( !v12 )
          {
            if ( !(unsigned int)sub_1E5DD115540((__int64)v14, (unsigned __int8 *)a7, *(_QWORD *)(a1 + 8)) )
            {
              memmove(a7, v13, *(_QWORD *)(a1 + 8));
              sub_1E5DD1016D0(v13, *(_QWORD *)(a1 + 8));
              sub_1E5DD1016D0(v14, *(_QWORD *)(a1 + 8));
              return v12;
            }
            v12 = -17152;
          }
        }
        sub_1E5DD1016D0(v13, *(_QWORD *)(a1 + 8));
        sub_1E5DD1016D0(v14, *(_QWORD *)(a1 + 8));
        memset(a7, 33, *(_QWORD *)(a1 + 8));
      }
      else
      {
        sub_1E5DD0C58E0(v13);
        return (unsigned int)-16;
      }
    }
    else
    {
      return (unsigned int)-16;
    }
  }
  return v12;
}

