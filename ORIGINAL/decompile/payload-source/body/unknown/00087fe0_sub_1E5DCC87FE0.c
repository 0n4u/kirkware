// RVA 0x87fe0  size 262 B  kind function
// class -
// symbol sub_1E5DCC87FE0  category unknown
// body is Hex-Rays output, unmodified: 00087fe0.c
// RVA 0x87FE0  EA 0x1E5DCC87FE0  size 262
// name sub_1E5DCC87FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87FE0(__int64 a1)
{
  _QWORD *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  __int64 v9; // rcx

  if ( *(_QWORD *)(a1 + 128) )
  {
    v2 = *(_QWORD **)(a1 + 24);
    if ( *v2 == a1 + 112 )
    {
      v3 = *(_QWORD *)(a1 + 144);
      v4 = *(_QWORD *)(a1 + 136);
      *v2 = v4;
      **(_QWORD **)(a1 + 56) = v4;
      **(_DWORD **)(a1 + 80) = v3 - v4;
    }
    v5 = 0;
    if ( sub_1E5DCC87E40(a1) )
      v5 = a1;
    v6 = sub_1E5DD0CBCA8(*(_QWORD *)(a1 + 128));
    v7 = 0;
    if ( !v6 )
      v7 = v5;
  }
  else
  {
    v7 = 0;
  }
  *(_QWORD *)(a1 + 88) = a1 + 76;
  *(_QWORD *)(a1 + 24) = a1 + 8;
  *(_BYTE *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 56) = a1 + 40;
  *(_BYTE *)(a1 + 113) = 0;
  *(_QWORD *)(a1 + 80) = a1 + 72;
  *(_QWORD *)(a1 + 32) = a1 + 16;
  *(_QWORD *)(a1 + 64) = a1 + 48;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  **(_QWORD **)(a1 + 24) = 0;
  **(_QWORD **)(a1 + 56) = 0;
  **(_DWORD **)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  v9 = qword_1E5DD76BCC0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 116) = v9;
  return v7;
}

