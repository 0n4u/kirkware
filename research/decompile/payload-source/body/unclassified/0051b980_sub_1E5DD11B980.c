// RVA 0x51b980  size 441 B  kind function
// class -
// symbol sub_1E5DD11B980  category unclassified
// body is Hex-Rays output, unmodified: 0051b980.c
// RVA 0x51B980  EA 0x1E5DD11B980  size 441
// name sub_1E5DD11B980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11B980(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  int v10; // ecx
  int v11; // ecx
  unsigned __int8 *v12; // rdi
  unsigned __int64 v13; // rsi
  void *v14; // rbp
  __int64 v15; // rax
  unsigned int v16; // ebx

  v5 = a4;
  if ( (a2 || a3) && !a4 )
    return 4294950784LL;
  v10 = *(_DWORD *)(a1 + 224);
  if ( v10 )
  {
    if ( v10 != 1 )
      return 4294950656LL;
    if ( (a2 || a3) && !a4 )
      return 4294950784LL;
    v11 = a2;
    if ( *(_DWORD *)(a1 + 228) )
      v11 = *(_DWORD *)(a1 + 228);
    return sub_1E5DD11C520(a1, a2, a3, a4, v11, -1, a5);
  }
  v12 = nullptr;
  if ( (a2 || a3) && !a4 )
    return 4294950784LL;
  v13 = *(_QWORD *)(a1 + 8);
  v14 = (void *)sub_1E5DD0C5850(1);
  if ( v14 )
  {
    v15 = sub_1E5DD0C5850(1);
    v12 = (unsigned __int8 *)v15;
    if ( v15 )
    {
      v16 = sub_1E5DD11D310(a2, a3, v5, v13, v15);
      if ( !v16 )
      {
        v16 = sub_1E5DD11C070(a1, a5, v14);
        if ( !v16 )
        {
          v16 = sub_1E5DD115540((__int64)v14, v12, v13);
          if ( v16 )
            v16 = -17280;
        }
      }
      goto LABEL_26;
    }
  }
  v16 = -16;
  if ( v14 )
LABEL_26:
    sub_1E5DD1016D0(v14, v13);
  if ( v12 )
    sub_1E5DD1016D0(v12, v13);
  return v16;
}

