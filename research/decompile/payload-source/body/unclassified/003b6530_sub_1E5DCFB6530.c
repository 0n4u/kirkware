// RVA 0x3b6530  size 215 B  kind function
// class -
// symbol sub_1E5DCFB6530  category unclassified
// body is Hex-Rays output, unmodified: 003b6530.c
// RVA 0x3B6530  EA 0x1E5DCFB6530  size 215
// name sub_1E5DCFB6530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFB6530(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // rax
  bool v6; // zf
  _DWORD *v7; // rax
  _DWORD *v9; // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2 * *(_QWORD *)(a1 + 16);
  v10 = 0;
  if ( a2 <= 0x7FFFFFFFuLL / *(_QWORD *)(a1 + 16)
    && (v5 = sub_1E5DCF7CD80(*(_QWORD *)a1, 1, *(_DWORD *)(a1 + 40), v3, *(_QWORD *)(a1 + 48), &v10),
        v6 = v10 == 0,
        *(_QWORD *)(a1 + 48) = v5,
        v6) )
  {
    *(_QWORD *)(a1 + 24) = a2;
    *(_QWORD *)(a1 + 40) = v3;
    if ( *(_QWORD *)(a1 + 32) <= a2 )
    {
      return 1;
    }
    else
    {
      v7 = *(_DWORD **)(a1 + 8);
      if ( v7 )
      {
        if ( !*v7 )
          *v7 = 130;
      }
      *(_QWORD *)(a1 + 32) = a2;
      return 0;
    }
  }
  else
  {
    v9 = *(_DWORD **)(a1 + 8);
    if ( v9 && !*v9 )
      *v9 = 64;
    return 0;
  }
}

