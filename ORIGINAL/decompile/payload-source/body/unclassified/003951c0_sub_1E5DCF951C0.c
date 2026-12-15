// RVA 0x3951c0  size 257 B  kind function
// class -
// symbol sub_1E5DCF951C0  category unclassified
// body is Hex-Rays output, unmodified: 003951c0.c
// RVA 0x3951C0  EA 0x1E5DCF951C0  size 257
// name sub_1E5DCF951C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF951C0(__int64 a1, unsigned int a2, _DWORD *a3, char a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r10d
  int v16; // eax

  if ( !*(_BYTE *)(a1 + 1033) )
    return 0;
  v7 = *(_QWORD *)(a1 + 1040);
  if ( !v7 )
    return 0;
  if ( a4 )
  {
    if ( !*(_BYTE *)(v7 + 80) )
      *(_DWORD *)(v7 + 84) = sub_1E5DCF927B0(a1, 1);
    v8 = *(_QWORD *)(a1 + 1040);
    if ( !*(_BYTE *)(v8 + 81) )
      return *(unsigned int *)(v8 + 84);
    v10 = *(_QWORD *)(v8 + 88);
  }
  else
  {
    if ( !*(_BYTE *)(v7 + 64) )
      *(_DWORD *)(v7 + 68) = sub_1E5DCF927B0(a1, 0);
    v11 = *(_QWORD *)(a1 + 1040);
    if ( !*(_BYTE *)(v11 + 65) )
      return *(unsigned int *)(v11 + 68);
    v10 = *(_QWORD *)(v11 + 72);
  }
  v12 = *(_QWORD *)(v10 + 48);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v10 + 32);
    if ( a2 >= v13 )
      a2 = v13 - 1;
    v14 = 4LL * a2;
    a2 = *(_DWORD *)(v14 + v12);
    v15 = *(_DWORD *)(v14 + *(_QWORD *)(v10 + 40));
  }
  else
  {
    v15 = 0;
  }
  v16 = sub_1E5DCF891F0(a1, v10, v15, a2);
  if ( v16 )
    *a3 += v16;
  return 0;
}

