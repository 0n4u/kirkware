// RVA 0x33C2C0  EA 0x1E5DCF3C2C0  size 189
// name sub_1E5DCF3C2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF3C2C0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rbp
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rsi
  int v9; // eax
  char v10; // cl
  __int64 *v11; // rax

  if ( *(_BYTE *)a1 != 1 )
    return 0;
  v5 = **(__int64 ***)(a1 + 8);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    v8 = *a2;
    while ( 1 )
    {
      v9 = sub_1E5DCC4F670(v7 + 4, v8, a3, a4);
      if ( !v9 )
        break;
      if ( v9 >= 0 )
      {
        v10 = 1;
        goto LABEL_9;
      }
      v10 = -1;
LABEL_10:
      v11 = v7 + 2;
      if ( v10 >= 0 )
        v11 = v7;
      v7 = (__int64 *)*v11;
      if ( *(_BYTE *)(*v11 + 25) )
        return !*((_BYTE *)v6 + 25) && (int)sub_1E5DCC4F670(v6 + 4, *a2, a3, a4) <= 0 && v6 != v5;
    }
    v10 = 0;
LABEL_9:
    v6 = v7;
    goto LABEL_10;
  }
  return !*((_BYTE *)v6 + 25) && (int)sub_1E5DCC4F670(v6 + 4, *a2, a3, a4) <= 0 && v6 != v5;
}

