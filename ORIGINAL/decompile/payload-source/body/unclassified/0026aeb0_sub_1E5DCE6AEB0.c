// RVA 0x26aeb0  size 209 B  kind function
// class -
// symbol sub_1E5DCE6AEB0  category unclassified
// body is Hex-Rays output, unmodified: 0026aeb0.c
// RVA 0x26AEB0  EA 0x1E5DCE6AEB0  size 209
// name sub_1E5DCE6AEB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6AEB0(__int64 a1, char a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // r8
  char v9; // di
  __int64 v10; // r11
  __int64 v11; // rcx

  v2 = *(_QWORD *)(a1 + 216);
  if ( !a2 )
  {
    v4 = *(int *)(v2 + 8);
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(_QWORD *)(v2 + 16);
    *(_QWORD *)(*(_QWORD *)v5 + 24 * (v4 + 2)) = v6;
    if ( !(_DWORD)v4 )
    {
      *(_QWORD *)(*(_QWORD *)v5 + 32LL) = v6;
      *(_BYTE *)(*(_QWORD *)v5 + 40LL) = *(_QWORD *)(*(_QWORD *)v5 + 24LL) != *(_QWORD *)(*(_QWORD *)v5 + 32LL);
    }
    v7 = *(int *)(v2 + 8);
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(_BYTE *)(v2 + 32);
    v10 = *(_QWORD *)(v2 + 24);
    if ( (_DWORD)v7 )
      *(_DWORD *)(v8 + 72) = v7;
    v11 = 24 * (v7 + 2);
    *(_QWORD *)(*(_QWORD *)v8 + v11 + 8) = v10;
    *(_BYTE *)(*(_QWORD *)v8 + v11 + 16) = v9;
  }
  *(_QWORD *)(a1 + 216) = v2 + 40;
  return 1;
}

