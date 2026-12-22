// RVA 0x4ea520  size 456 B  kind function
// class -
// symbol sub_1E5DD0EA520  category unclassified
// body is Hex-Rays output, unmodified: 004ea520.c
// RVA 0x4EA520  EA 0x1E5DD0EA520  size 456
// name sub_1E5DD0EA520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA520(__int128 *a1, int a2, __int64 a3, unsigned int a4, LPVOID *a5)
{
  unsigned int v5; // edi
  int v9; // eax
  __int64 v10; // rbx
  int v12; // eax
  int v13; // r15d
  _BYTE *v14; // rax
  _BYTE *v15; // rbx
  int v16; // eax
  _BYTE *v17; // rax
  signed int v18; // eax
  unsigned int v19; // r15d
  _BYTE *v20; // rax
  int v21[4]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v22[128]; // [rsp+40h] [rbp-C8h] BYREF

  v5 = 0;
  *a5 = nullptr;
  if ( a2 == 1 )
  {
    v9 = sub_1E5DD0EA3A4(a1, a3, a4, (__int64)v22, 128);
    v10 = v9;
    if ( v9 )
    {
      *a5 = sub_1E5DD0E22D0(v9, 1u);
      sub_1E5DD0E06E0(nullptr);
      if ( *a5 )
      {
        if ( (unsigned int)sub_1E5DD0E7570(*a5, v10, (__int64)v22, (int)v10 - 1) )
          invalid_parameter_noinfo_noreturn();
        return 0;
      }
      return 0xFFFFFFFFLL;
    }
    if ( GetLastError() == 122 )
    {
      v12 = sub_1E5DD0EA3A4(a1, a3, a4, 0, 0);
      v13 = v12;
      if ( v12 )
      {
        v14 = sub_1E5DD0E22D0(v12, 1u);
        v15 = v14;
        if ( !v14 )
          goto LABEL_12;
        v16 = sub_1E5DD0EA3A4(a1, a3, a4, (__int64)v14, v13);
LABEL_10:
        if ( v16 )
        {
          v17 = v15;
          v15 = nullptr;
          *a5 = v17;
LABEL_13:
          sub_1E5DD0E06E0(v15);
          return v5;
        }
LABEL_12:
        v5 = -1;
        goto LABEL_13;
      }
    }
  }
  else
  {
    if ( a2 != 2 )
    {
      if ( !a2 )
      {
        v21[0] = 0;
        if ( (unsigned int)sub_1E5DD0E2A08(a3, a4 | 0x20000000, (__int64)v21, 2u) )
        {
          *(_BYTE *)a5 = v21[0];
          return 0;
        }
      }
      return 0xFFFFFFFFLL;
    }
    v18 = sub_1E5DD0E2A08(a3, a4, 0, 0);
    v19 = v18;
    if ( v18 )
    {
      v20 = sub_1E5DD0E22D0(v18, 2u);
      v15 = v20;
      if ( !v20 )
        goto LABEL_12;
      v16 = sub_1E5DD0E2A08(a3, a4, (__int64)v20, v19);
      goto LABEL_10;
    }
  }
  return 0xFFFFFFFFLL;
}

