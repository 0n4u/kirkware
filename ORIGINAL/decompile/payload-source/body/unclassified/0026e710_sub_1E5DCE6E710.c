// RVA 0x26e710  size 333 B  kind function
// class -
// symbol sub_1E5DCE6E710  category unclassified
// body is Hex-Rays output, unmodified: 0026e710.c
// RVA 0x26E710  EA 0x1E5DCE6E710  size 333
// name sub_1E5DCE6E710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6E710(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int8 v6; // al
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-18h]
  __int64 v13; // [rsp+68h] [rbp-10h]

  if ( ++*(_DWORD *)(a1 + 172) > 0x190u )
  {
    v11 = 0;
    v3 = operator_new(0x20u);
    *(_QWORD *)&v11 = v3;
    v12 = 28;
    v13 = 31;
    strcpy((char *)v3, "Exceeded nested brace limit.");
    v4 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
    v8 = 0;
    v5 = operator_new(0x20u);
    *(_QWORD *)&v8 = v5;
    v9 = 28;
    v10 = 31;
    *(_OWORD *)v5 = *(_OWORD *)v3;
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(v3 + 16);
    *(_DWORD *)(v5 + 24) = *(_DWORD *)(v3 + 24);
    *(_BYTE *)(v5 + 28) = *(_BYTE *)(v3 + 28);
    sub_1E5DCE6FF70(a1, 18, v4, (unsigned int)&v8, v4);
    operator_delete((LPVOID)v3);
  }
  LOBYTE(a2) = 1;
  do
  {
    if ( *(_QWORD *)(a1 + 128) == *(_QWORD *)(a1 + 120) )
      break;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 104))(a1, a2);
    a2 = v6;
  }
  while ( v6 );
  --*(_DWORD *)(a1 + 172);
  return (unsigned __int8)a2;
}

