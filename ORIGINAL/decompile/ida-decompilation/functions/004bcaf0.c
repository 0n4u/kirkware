// RVA 0x4BCAF0  EA 0x1E5DD0BCAF0  size 217
// name sub_1E5DD0BCAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0BCAF0(_QWORD *a1)
{
  char *v1; // rsi
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rbp
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // r15d
  char *v8; // r14
  __int64 v9; // rbx

  v1 = off_1E5DD2F8F80;
  v2 = -1;
  do
    ++v2;
  while ( off_1E5DD2F8F80[v2] );
  v3 = a1 + 8;
  if ( a1[11] > 0xFu )
    v3 = (_QWORD *)a1[8];
  v4 = a1[10];
  if ( v2 > v4 )
    goto LABEL_11;
  v5 = v4 - v2;
  if ( !v2 )
  {
    v6 = 0;
    return v6 != -1;
  }
  v7 = *off_1E5DD2F8F80;
  v8 = (char *)v3 + v5;
  v9 = sub_1E5DD16BB50(v3, v7, v5 + 1);
  if ( !v9 )
  {
LABEL_11:
    v6 = -1;
    return v6 != -1;
  }
  while ( (unsigned int)sub_1E5DD16BBF0(v9, v1, v2) )
  {
    v9 = sub_1E5DD16BB50(v9 + 1, v7, &v8[-v9]);
    if ( !v9 )
      goto LABEL_11;
  }
  v6 = v9 - (_QWORD)v3;
  return v6 != -1;
}

