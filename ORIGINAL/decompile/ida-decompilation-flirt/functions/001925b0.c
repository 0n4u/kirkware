// RVA 0x1925B0  EA 0x1E5DCD925B0  size 382
// name sub_1E5DCD925B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD925B0(__int64 a1, const void **a2)
{
  const void **v2; // rbx
  __int64 v4; // rax
  const char *v5; // rdx
  size_t v6; // r8
  size_t v7; // rdi
  const void **v8; // rdx
  unsigned __int64 v9; // r15
  LPVOID *v10; // rcx
  LPVOID *v11; // rsi
  unsigned __int64 v12; // r14
  size_t v13; // rbp
  bool v14; // cc
  size_t v15; // r15
  LPVOID *v16; // rcx
  size_t v17; // r8
  char v18; // bl
  LPVOID *v19; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-38h] BYREF
  size_t Size; // [rsp+40h] [rbp-28h]
  unsigned __int64 v22; // [rsp+48h] [rbp-20h]

  v2 = a2;
  if ( !a1 )
    return 0;
  if ( !a2[2] )
    return 1;
  v4 = sub_1E5DCF2DE20(a1);
  v5 = Source;
  if ( v4 )
    v5 = (const char *)v4;
  *(_OWORD *)lpMem = 0;
  Size = 0;
  v22 = 0;
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] );
  sub_1E5DCC0CA90(lpMem, v5, v6);
  v7 = (size_t)v2[2];
  v8 = v2;
  v9 = (unsigned __int64)v2[3];
  if ( v9 > 0xF )
    v8 = (const void **)*v2;
  v10 = lpMem;
  v11 = (LPVOID *)lpMem[0];
  v12 = v22;
  if ( v22 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  v13 = Size;
  v14 = v7 <= Size;
  if ( v7 == Size )
  {
    if ( !Size || !memcmp(v10, v8, Size) )
      goto LABEL_29;
    v14 = v7 <= v13;
  }
  if ( !v14 )
    goto LABEL_30;
  if ( v9 > 0xF )
    v2 = (const void **)*v2;
  v15 = v7;
  if ( v13 < v7 )
    v15 = v13;
  v16 = lpMem;
  if ( v12 > 0xF )
    v16 = v11;
  v17 = v15;
  if ( v7 < v15 )
    v17 = v7;
  if ( memcmp(v16, v2, v17) || v15 < v7 || v15 > v7 )
  {
LABEL_30:
    v18 = 0;
    goto LABEL_31;
  }
LABEL_29:
  v18 = 1;
LABEL_31:
  if ( v12 > 0xF )
  {
    v19 = v11;
    if ( v12 + 1 >= 0x1000 )
    {
      v11 = (LPVOID *)*(v11 - 1);
      if ( (unsigned __int64)((char *)v19 - (char *)v11 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v11);
  }
  return v18;
}

