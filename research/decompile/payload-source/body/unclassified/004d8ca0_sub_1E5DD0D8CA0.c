// RVA 0x4d8ca0  size 274 B  kind function
// class -
// symbol sub_1E5DD0D8CA0  category unclassified
// body is Hex-Rays output, unmodified: 004d8ca0.c
// RVA 0x4D8CA0  EA 0x1E5DD0D8CA0  size 274
// name sub_1E5DD0D8CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0D8CA0(char *a1)
{
  __int64 v2; // rcx
  char *v3; // r8
  char i; // dl
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rbx
  _QWORD *v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rbp
  _BYTE *v13; // rax
  _BYTE *v14; // rdi

  v2 = 0;
  v3 = a1;
  for ( i = *a1; i; i = *v3 )
  {
    v5 = v2 + 1;
    if ( i == 61 )
      v5 = v2;
    v2 = v5;
    v6 = -1;
    do
      ++v6;
    while ( v3[v6] );
    v3 += v6 + 1;
  }
  v7 = sub_1E5DD0E22D0(v2 + 1);
  v8 = (void *)v7;
  if ( !v7 )
    goto LABEL_9;
  v10 = (_QWORD *)v7;
  while ( 1 )
  {
    if ( !*a1 )
    {
      sub_1E5DD0E06E0(nullptr);
      return v8;
    }
    v11 = -1;
    do
      ++v11;
    while ( a1[v11] );
    v12 = v11 + 1;
    if ( *a1 != 61 )
      break;
LABEL_17:
    a1 += v12;
  }
  v13 = (_BYTE *)sub_1E5DD0E22D0(v12);
  v14 = v13;
  if ( v13 )
  {
    if ( (unsigned int)sub_1E5DD0D2DD0(v13, v12, (__int64)a1) )
      invalid_parameter_noinfo_noreturn();
    *v10++ = v14;
    sub_1E5DD0E06E0(nullptr);
    goto LABEL_17;
  }
  sub_1E5DD0D8ED4(v8);
  sub_1E5DD0E06E0(nullptr);
LABEL_9:
  sub_1E5DD0E06E0(nullptr);
  return nullptr;
}

