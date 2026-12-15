// RVA 0x4ee88c  size 229 B  kind function
// class -
// symbol sub_1E5DD0EE88C  category unknown
// body is Hex-Rays output, unmodified: 004ee88c.c
// RVA 0x4EE88C  EA 0x1E5DD0EE88C  size 229
// name sub_1E5DD0EE88C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EE88C(int a1, _WORD *a2, int a3)
{
  __int64 v3; // rdi
  int v6; // r9d
  int v7; // r10d
  int v8; // eax
  __int64 v9; // rcx
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  _WORD *v14; // rbp
  int v15; // eax
  int v16; // ebx

  v3 = a3;
  if ( (a1 & 0xFFFFF3FF) == 0 && a1 != 3072 || !a2 && (int)v3 > 0 || (int)v3 < 0 )
    return 0;
  v6 = 0;
  v7 = 227;
  while ( 1 )
  {
    v8 = (v7 + v6) / 2;
    v9 = 4LL * v8;
    v10 = a1 - dword_1E5DD1FB7D0[v9];
    if ( a1 == dword_1E5DD1FB7D0[v9] )
      break;
    v11 = v8 - 1;
    if ( v10 >= 0 )
      v11 = v7;
    v12 = v8 + 1;
    v7 = v11;
    if ( v10 >= 0 )
      v6 = v12;
    if ( v6 > v11 )
      return 0;
  }
  if ( v8 < 0 )
    return 0;
  v14 = *(_WORD **)&dword_1E5DD1FB7D0[4 * v8 + 2];
  v15 = sub_1E5DD0DE230(v14, 0x55u);
  v16 = v15;
  if ( (int)v3 > 0 )
  {
    if ( v15 < (int)v3 )
    {
      if ( (unsigned int)sub_1E5DD0E6670(a2, v3, (__int64)v14) )
        invalid_parameter_noinfo_noreturn();
      return (unsigned int)(v16 + 1);
    }
    return 0;
  }
  return (unsigned int)(v16 + 1);
}

