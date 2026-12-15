// RVA 0x8F9C0  EA 0x1E5DCC8F9C0  size 303
// name sub_1E5DCC8F9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC8F9C0(__int64 a1, __int64 *a2, const char *a3)
{
  const char *v5; // rcx
  char *v6; // rsi
  char *v7; // rax
  size_t v8; // r8
  void *v9; // rcx
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-30h]

  v5 = a3;
  if ( *((_QWORD *)a3 + 3) > 0xFu )
    v5 = *(const char **)a3;
  v6 = strdup(v5);
  v7 = strtok(v6, ",");
  *a2 = 0;
  a2[1] = 0;
  for ( a2[2] = 0; v7; v7 = strtok(nullptr, ",") )
  {
    v11 = 0;
    v12 = 0;
    v8 = -1;
    do
      ++v8;
    while ( v7[v8] );
    sub_1E5DCC0CA90(&v11, v7, v8);
    sub_1E5DCC384D0(a2, &v11);
    if ( *((_QWORD *)&v12 + 1) > 0xFu )
    {
      v9 = (void *)v11;
      if ( (unsigned __int64)(*((_QWORD *)&v12 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *(void **)(v11 - 8);
        if ( (unsigned __int64)(v11 - (_QWORD)v9 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v9);
    }
  }
  j__free_base(v6);
  sub_1E5DCC10CE0((__int64)a3);
  return a2;
}

