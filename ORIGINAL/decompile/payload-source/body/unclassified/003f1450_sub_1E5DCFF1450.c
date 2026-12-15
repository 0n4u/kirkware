// RVA 0x3f1450  size 380 B  kind function
// class -
// symbol sub_1E5DCFF1450  category unclassified
// body is Hex-Rays output, unmodified: 003f1450.c
// RVA 0x3F1450  EA 0x1E5DCFF1450  size 380
// name sub_1E5DCFF1450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1450(_BYTE *a1, _QWORD *a2, LPVOID *a3, _QWORD *a4)
{
  size_t v8; // rdi
  _BYTE *v9; // rax
  unsigned int v10; // ecx
  const void *v12; // rbx
  size_t v13; // rdi
  __int64 v14; // rax
  const void *v15; // rsi
  _BYTE *v16; // rax
  _BYTE *v17; // rax

  v8 = -1;
  do
    ++v8;
  while ( a1[v8] );
  if ( v8 > 0x200 )
    return 43;
  if ( (unsigned int)sub_1E5DD16BE50("if!", a1, 3) )
  {
    if ( (unsigned int)sub_1E5DD16BE50("host!", a1, 5) )
    {
      if ( (unsigned int)sub_1E5DD16BE50("ifhost!", a1, 7) )
      {
        if ( *a1 )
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
          v15 = (const void *)(v14 + 1);
          if ( *(_BYTE *)(v14 + 1) )
          {
            v16 = sub_1E5DCFE9670(v12, v14 - (_QWORD)v12);
            *a3 = v16;
            if ( v16 )
            {
              v17 = sub_1E5DCFE9670(v15, (size_t)v12 + v13 - (_QWORD)v15);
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
    else if ( a1[5] )
    {
      v9 = sub_1E5DCFE9670(a1 + 5, v8 - 5);
      *a4 = v9;
      goto LABEL_7;
    }
    return 43;
  }
  if ( !a1[3] )
    return 43;
  v9 = sub_1E5DCFE9670(a1 + 3, v8 - 3);
  *a3 = v9;
LABEL_7:
  v10 = 27;
  if ( v9 )
    return 0;
  return v10;
}

