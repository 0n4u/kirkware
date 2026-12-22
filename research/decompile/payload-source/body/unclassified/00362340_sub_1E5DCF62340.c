// RVA 0x362340  size 282 B  kind function
// class -
// symbol sub_1E5DCF62340  category unclassified
// body is Hex-Rays output, unmodified: 00362340.c
// RVA 0x362340  EA 0x1E5DCF62340  size 282
// name sub_1E5DCF62340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF62340(__int64 a1)
{
  LPVOID *v1; // rdi
  LPVOID *v2; // r14
  unsigned __int64 v3; // rbp
  LPVOID *v4; // rsi
  __int64 v5; // r8
  LPVOID *v6; // rbx
  LPVOID *v7; // r14
  signed __int64 v8; // rsi
  LPVOID *v9; // rcx
  bool v10; // bl
  LPVOID *v11; // rax
  LPVOID lpMem[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]
  unsigned __int64 v15; // [rsp+38h] [rbp-30h]

  sub_1E5DCC0F400((__int64)lpMem, a1);
  v1 = (LPVOID *)lpMem[0];
  v2 = lpMem;
  v3 = v15;
  v4 = lpMem;
  v5 = v14;
  v6 = lpMem;
  if ( v15 > 0xF )
  {
    v2 = (LPVOID *)lpMem[0];
    v4 = (LPVOID *)lpMem[0];
  }
  v7 = (LPVOID *)((char *)v2 + v14);
  if ( v15 > 0xF )
    v6 = (LPVOID *)lpMem[0];
  if ( v6 != v7 )
  {
    v8 = (char *)v4 - (char *)v6;
    do
    {
      *((_BYTE *)v6 + v8) = sub_1E5DD0C718C(*(unsigned __int8 *)v6);
      v6 = (LPVOID *)((char *)v6 + 1);
    }
    while ( v6 != v7 );
    v3 = v15;
    v5 = v14;
    v1 = (LPVOID *)lpMem[0];
  }
  v9 = lpMem;
  if ( v3 > 0xF )
    v9 = v1;
  v10 = v5 == 4 && !memcmp(v9, &dword_1E5DD243C40, 4u);
  if ( v3 > 0xF )
  {
    v11 = v1;
    if ( v3 + 1 >= 0x1000 )
    {
      v1 = (LPVOID *)*(v1 - 1);
      if ( (unsigned __int64)((char *)v11 - (char *)v1 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v9, v3 + 40);
    }
    operator_delete(v1);
  }
  return v10;
}

