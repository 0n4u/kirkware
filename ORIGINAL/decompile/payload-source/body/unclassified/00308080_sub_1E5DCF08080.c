// RVA 0x308080  size 347 B  kind function
// class -
// symbol sub_1E5DCF08080  category unclassified
// body is Hex-Rays output, unmodified: 00308080.c
// RVA 0x308080  EA 0x1E5DCF08080  size 347
// name sub_1E5DCF08080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF08080(__int64 a1, int a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int8 *v4; // rcx
  int v5; // eax
  unsigned __int8 *v6; // rcx
  int v7; // r10d
  unsigned int v8; // eax
  int v9; // edi
  bool v10; // cc
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // eax

  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    v4 = *(unsigned __int8 **)a1;
    if ( (unsigned __int64)v4 >= v3 )
      return 0;
    v5 = *v4;
    v6 = v4 + 1;
    *(_QWORD *)a1 = v6;
    if ( (unsigned __int64)v6 >= v3 )
      return 0;
    v7 = *v6;
    *(_QWORD *)a1 = v6 + 1;
    if ( (unsigned __int64)(v6 + 1) >= v3
      || v7 + (v5 << 8) != 31 * ((v7 + (v5 << 8)) / 0x1Fu)
      || (v7 & 0x20) != 0
      || (v5 & 0xF) != 8 )
    {
      return 0;
    }
  }
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  do
  {
    if ( *(int *)(a1 + 16) < 1 )
      sub_1E5DCD352C0(a1);
    v8 = *(_DWORD *)(a1 + 24);
    --*(_DWORD *)(a1 + 16);
    v9 = v8 & 1;
    v10 = *(_DWORD *)(a1 + 16) < 2;
    *(_DWORD *)(a1 + 24) = v8 >> 1;
    if ( v10 )
      sub_1E5DCD352C0(a1);
    v11 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 16) -= 2;
    *(_DWORD *)(a1 + 24) = v11 >> 2;
    v12 = v11 & 3;
    if ( (v11 & 3) != 0 )
    {
      if ( v12 == 3 )
        return 0;
      if ( v12 == 1 )
      {
        if ( !(unsigned int)sub_1E5DCD35080(
                              (_DWORD *)(a1 + 60),
                              "\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b"
                              "\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b"
                              "\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b"
                              "\b\b\b\b\b\b\b\b\b\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t"
                              "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t"
                              "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                              "\a\a\a\a\a\a\a\a\a\a\b\b\b\b\b\b\b\b",
                              288) )
          return 0;
        v14 = sub_1E5DCD35080((_DWORD *)(a1 + 2080), byte_1E5DD25BB30, 32);
      }
      else
      {
        v14 = sub_1E5DCD35750(a1);
      }
      if ( !v14 )
        return 0;
      v13 = sub_1E5DCF07DD0(a1);
    }
    else
    {
      v13 = sub_1E5DCD35A20(a1);
    }
    if ( !v13 )
      return 0;
  }
  while ( !v9 );
  return 1;
}

