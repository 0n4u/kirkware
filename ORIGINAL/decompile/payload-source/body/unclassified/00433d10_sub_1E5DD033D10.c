// RVA 0x433d10  size 318 B  kind function
// class -
// symbol sub_1E5DD033D10  category unclassified
// body is Hex-Rays output, unmodified: 00433d10.c
// RVA 0x433D10  EA 0x1E5DD033D10  size 318
// name sub_1E5DD033D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033D10(__int64 a1, int a2, __int64 a3, char a4, int a5, char a6, unsigned __int8 a7)
{
  __int64 v8; // rsi
  __int64 v11; // rbp
  bool v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edi
  __int64 result; // rax

  v8 = *(_QWORD *)(a1 + 24);
  v11 = a2;
  v12 = sub_1E5DCFFEE10(a1);
  if ( sub_1E5DD002D70(v8, 0) || v12 )
  {
    v15 = a5;
    if ( (_DWORD)v11 == -1 )
    {
      if ( a5 == -1 )
        v13 = -1;
      else
        v13 = *(_QWORD *)(v8 + 8LL * a5 + 568);
    }
    else
    {
      v13 = *(_QWORD *)(v8 + 8 * v11 + 568);
    }
    *(_QWORD *)(v8 + 1024) = v13;
    if ( v12 )
      v15 = 0;
  }
  else
  {
    v13 = -1;
    v14 = -1;
    if ( (_DWORD)v11 != -1 )
      v14 = *(_QWORD *)(v8 + 8 * v11 + 568);
    v15 = a5;
    *(_QWORD *)(v8 + 1024) = v14;
    if ( a5 != -1 )
      v13 = *(_QWORD *)(v8 + 8LL * a5 + 568);
  }
  *(_QWORD *)(v8 + 1032) = v13;
  *(_BYTE *)(a1 + 493) = a6;
  result = a7;
  *(_BYTE *)(a1 + 489) = a4;
  *(_BYTE *)(a1 + 494) = a7;
  *(_QWORD *)(a1 + 256) = a3;
  if ( !a4 )
  {
    *(_BYTE *)(a1 + 473) = 0;
    if ( a3 > 0 )
      result = sub_1E5DD0070B0(a1, a3);
  }
  if ( *(_BYTE *)(a1 + 489) || !*(_BYTE *)(a1 + 490) )
  {
    if ( (_DWORD)v11 != -1 )
      *(_DWORD *)(a1 + 332) |= 1u;
    if ( v15 != -1 )
      *(_DWORD *)(a1 + 332) |= 2u;
  }
  return result;
}

