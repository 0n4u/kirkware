// RVA 0x4e71d8  size 364 B  kind function
// class -
// symbol sub_1E5DD0E71D8  category unclassified
// body is Hex-Rays output, unmodified: 004e71d8.c
// RVA 0x4E71D8  EA 0x1E5DD0E71D8  size 364
// name sub_1E5DD0E71D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_WORD *__fastcall sub_1E5DD0E71D8(int a1, _WORD *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int16 v6; // di
  __int64 v7; // rcx
  int v9; // eax
  __int64 v10; // rdi
  _BYTE *v11; // [rsp+20h] [rbp-50h] BYREF
  _WORD *v12; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h]
  LPVOID lpMem; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  char v17; // [rsp+50h] [rbp-20h]
  _BYTE v18[6]; // [rsp+58h] [rbp-18h] BYREF
  __int16 v19; // [rsp+5Eh] [rbp-12h]

  v3 = 0;
  v4 = a3;
  v6 = a1;
  if ( a3 < 0 )
    goto LABEL_2;
  if ( a1 )
  {
    if ( !(unsigned int)sub_1E5DD0E7344() )
    {
      *(_DWORD *)sub_1E5DD0C5C4C() = 15;
      *(_DWORD *)sub_1E5DD0C5C70() = 13;
      goto LABEL_3;
    }
    goto LABEL_9;
  }
  v9 = sub_1E5DD0E6AC4();
  v6 = v9;
  if ( v9 )
  {
LABEL_9:
    *(_DWORD *)&v18[2] = 3014714;
    *(_WORD *)v18 = v6 + 64;
    v19 = 0;
    goto LABEL_11;
  }
  *(_DWORD *)v18 = 46;
LABEL_11:
  if ( a2 )
  {
    if ( (int)v4 <= 0 )
    {
LABEL_2:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_3:
      sub_1E5DD0C1FD4(v7);
      return nullptr;
    }
    *a2 = 0;
    v13 = v4;
    v15 = v4;
    v12 = a2;
    lpMem = a2;
    v16 = 0;
    v17 = 0;
    v11 = v18;
    if ( !(unsigned int)sub_1E5DD0D674C((__int64)&v12, (LPCWSTR *)&v11) )
      return a2;
    return (_WORD *)v3;
  }
  else
  {
    v12 = nullptr;
    v13 = 0;
    v16 = 0;
    lpMem = (LPVOID)sub_1E5DD0CB000(2 * v4);
    if ( lpMem )
    {
      v17 = 1;
      v15 = v4;
    }
    else
    {
      v17 = 0;
      v15 = 0;
    }
    v11 = v18;
    if ( (unsigned int)sub_1E5DD0D67C0((__int64)&v12, (LPCWSTR *)&v11) )
    {
      if ( v17 )
        sub_1E5DD0C58E0(lpMem);
      return nullptr;
    }
    v10 = sub_1E5DD0D6A78((__int64 *)&v12);
    if ( v17 )
      sub_1E5DD0C58E0(lpMem);
    return (_WORD *)v10;
  }
}

