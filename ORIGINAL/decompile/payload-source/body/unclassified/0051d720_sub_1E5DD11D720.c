// RVA 0x51d720  size 194 B  kind function
// class -
// symbol sub_1E5DD11D720  category unclassified
// body is Hex-Rays output, unmodified: 0051d720.c
// RVA 0x51D720  EA 0x1E5DD11D720  size 194
// name sub_1E5DD11D720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D720(__int128 *a1, int a2)
{
  _DWORD *v4; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  bool v10; // zf
  _DWORD *v11; // rax
  int v12; // eax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-18h] BYREF

  v14 = *a1;
  v4 = nullptr;
  v5 = sub_1E5DD0FEBC0((unsigned int **)&v14) - 2;
  if ( !v5 || (v6 = v5 - 1) == 0 || (v7 = 0, v6 == 1) )
    v7 = *((_QWORD *)&v14 + 1);
  v15 = *a1;
  v8 = sub_1E5DD0FEBC0((unsigned int **)&v15) - 2;
  if ( !v8 || (v9 = v8 - 1) == 0 || (v10 = v9 == 1, v11 = nullptr, v10) )
    v11 = *((_DWORD **)&v15 + 1);
  if ( !*v11 )
    return sub_1E5DD113140(v7, a2);
  v16 = *a1;
  v12 = sub_1E5DD0FEBC0((unsigned int **)&v16) - 2;
  if ( !v12 || (unsigned int)(v12 - 1) <= 1 )
    v4 = *((_DWORD **)&v16 + 1);
  if ( *v4 == a2 )
    return sub_1E5DD113140(v7, a2);
  else
    return 4294951680LL;
}

