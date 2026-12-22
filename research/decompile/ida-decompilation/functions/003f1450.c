// RVA 0x3F1450  EA 0x1E5DCFF1450  size 380
// name sub_1E5DCFF1450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1450(__int64 a1, __int64 *a2, LPVOID *a3, __int64 *a4)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // ecx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax

  v8 = -1;
  do
    ++v8;
  while ( *(_BYTE *)(a1 + v8) );
  if ( v8 > 0x200 )
    return 43;
  if ( (unsigned int)sub_1E5DD16BE50("if!", (const char *)a1, 3) )
  {
    if ( (unsigned int)sub_1E5DD16BE50("host!", (const char *)a1, 5) )
    {
      if ( (unsigned int)sub_1E5DD16BE50("ifhost!", (const char *)a1, 7) )
      {
        if ( *(_BYTE *)a1 )
        {
          v9 = sub_1E5DCFE9670(a1, v8);
          *a2 = v9;
          goto LABEL_7;
        }
      }
      else
      {
        v12 = a1 + 7;
        v13 = v8 - 7;
        v14 = sub_1E5DD16BB50(v12, 33);
        if ( v14 )
        {
          v15 = v14 + 1;
          if ( *(_BYTE *)(v14 + 1) )
          {
            v16 = sub_1E5DCFE9670(v12, v14 - v12);
            *a3 = (LPVOID)v16;
            if ( v16 )
            {
              v17 = sub_1E5DCFE9670(v15, v12 + v13 - v15);
              *a4 = v17;
              if ( v17 )
                return 0;
              off_1E5DD2F6DA0(*a3);
              *a3 = nullptr;
            }
            return 27;
          }
        }
      }
    }
    else if ( *(_BYTE *)(a1 + 5) )
    {
      v9 = sub_1E5DCFE9670(a1 + 5, v8 - 5);
      *a4 = v9;
      goto LABEL_7;
    }
    return 43;
  }
  if ( !*(_BYTE *)(a1 + 3) )
    return 43;
  v9 = sub_1E5DCFE9670(a1 + 3, v8 - 3);
  *a3 = (LPVOID)v9;
LABEL_7:
  v10 = 27;
  if ( v9 )
    return 0;
  return v10;
}

