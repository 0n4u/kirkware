// RVA 0x3f3580  size 353 B  kind function
// class -
// symbol sub_1E5DCFF3580  category unclassified
// body is Hex-Rays output, unmodified: 003f3580.c
// RVA 0x3F3580  EA 0x1E5DCFF3580  size 353
// name sub_1E5DCFF3580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF3580(const void *a1, size_t a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _BYTE *v5; // r14
  _BYTE *v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  size_t v12; // rdx
  size_t v13; // r12
  size_t v14; // rbp
  _BYTE *v15; // rsi

  v5 = nullptr;
  v8 = nullptr;
  v9 = 0;
  v10 = sub_1E5DD16BB50(a1, 58);
  if ( a5 )
    v9 = sub_1E5DD16BB50(a1, 59);
  if ( v10 )
  {
    if ( !v9 || (v11 = v9, v10 <= v9) )
      v11 = v10;
    v12 = v11 - (_QWORD)a1;
    if ( v9 && v9 > v10 )
      v13 = v9 - v10 - 1;
    else
      v13 = (size_t)a1 + a2 - v10 - 1;
  }
  else
  {
    v12 = a2;
    v13 = 0;
    if ( v9 )
      v12 = v9 - (_QWORD)a1;
  }
  if ( v9 )
  {
    if ( v10 && v10 > v9 )
      v14 = v10 - v9 - 1;
    else
      v14 = (size_t)a1 + a2 - v9 - 1;
  }
  else
  {
    v14 = 0;
  }
  v15 = sub_1E5DCFE9670(a1, v12);
  if ( v15 )
  {
    if ( !v10 || (v8 = sub_1E5DCFE9670((const void *)(v10 + 1), v13)) != nullptr )
    {
      if ( !a5 )
      {
LABEL_26:
        *a3 = v15;
        *a4 = v8;
        return 0;
      }
      if ( !v14 || (v5 = sub_1E5DCFE9670((const void *)(v9 + 1), v14)) != nullptr )
      {
        *a5 = v5;
        goto LABEL_26;
      }
    }
  }
  off_1E5DD2F6DA0(v15);
  off_1E5DD2F6DA0(v8);
  return 27;
}

