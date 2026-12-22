// RVA 0x120dd0  size 201 B  kind function
// class -
// symbol sub_1E5DCD20DD0  category unclassified
// body is Hex-Rays output, unmodified: 00120dd0.c
// RVA 0x120DD0  EA 0x1E5DCD20DD0  size 201
// name sub_1E5DCD20DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD20DD0(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  __int64 v7; // r8
  _QWORD *v8; // rbx
  int v9; // eax
  _BYTE v10[272]; // [rsp+30h] [rbp-118h] BYREF

  *(_DWORD *)(a1 + 72) = a4;
  if ( a4 == 1 )
  {
    v7 = 0x10000;
    if ( *a2 )
      v7 = 0;
  }
  else
  {
    sub_1E5DCD213F0(a1 + 16, a3);
    if ( !*a2 && !a3 || *(_QWORD *)(a1 + 48) >= *(_QWORD *)(a1 + 40) || (v7 = 0x10000, *a2) )
    {
      sub_1E5DCD18880(*(_QWORD *)(a1 + 160), (__int64)a2);
      return;
    }
  }
  v8 = *(_QWORD **)(a1 + 8);
  v9 = sub_1E5DCD21460(a1 + 16, v10, v7);
  sub_1E5DCD21EF0(*v8 + 40, (_DWORD)v8 + 8, v9, 0, a1, (__int64)(v8 + 13));
}

