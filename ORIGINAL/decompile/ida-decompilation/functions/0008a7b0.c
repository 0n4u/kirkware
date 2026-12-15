// RVA 0x8A7B0  EA 0x1E5DCC8A7B0  size 262
// name sub_1E5DCC8A7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC8A7B0(__int64 a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  WCHAR *v11; // rcx
  unsigned __int64 v12; // rcx

  v6 = 0;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 15;
  *(_BYTE *)a2 = 0;
  v7 = a4 - a3;
  if ( a4 == a3 )
  {
LABEL_13:
    if ( v7 > v6 )
    {
      sub_1E5DCC36B40(a2, v7 - v6, 0);
      return a2;
    }
  }
  else
  {
    v8 = 0;
    v9 = a1 + 16;
    while ( 1 )
    {
      if ( v7 > v8 )
      {
        sub_1E5DCC36B40(a2, v7 - v8, 0);
      }
      else
      {
        a2[2] = v7;
        v10 = (unsigned __int64)a2;
        if ( a2[3] > 0xF )
          v10 = *a2;
        *(_BYTE *)(v10 + v7) = 0;
      }
      v11 = a2[3] <= 0xF ? (WCHAR *)a2 : (WCHAR *)*a2;
      v7 = sub_1E5DD0A17C0(v11, v9);
      v6 = a2[2];
      if ( v7 <= v6 )
        break;
      v8 = a2[2];
      if ( !v7 )
        goto LABEL_13;
    }
  }
  a2[2] = v7;
  v12 = (unsigned __int64)a2;
  if ( a2[3] > 0xF )
    v12 = *a2;
  *(_BYTE *)(v12 + v7) = 0;
  return a2;
}

