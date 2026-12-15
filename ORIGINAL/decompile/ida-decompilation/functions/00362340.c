// RVA 0x362340  EA 0x1E5DCF62340  size 282
// name sub_1E5DCF62340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF62340(__int64 a1)
{
  __int64 v1; // r9
  LPVOID *v2; // rdi
  LPVOID *v3; // r14
  unsigned __int64 v4; // rbp
  LPVOID *v5; // rsi
  __int64 v6; // r8
  LPVOID *v7; // rbx
  LPVOID *v8; // r14
  signed __int64 v9; // rsi
  LPVOID *v10; // rcx
  bool v11; // bl
  LPVOID *v12; // rax
  LPVOID lpMem[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  unsigned __int64 v16; // [rsp+38h] [rbp-30h]

  sub_1E5DCC0F400((__int64)lpMem, a1);
  v2 = (LPVOID *)lpMem[0];
  v3 = lpMem;
  v4 = v16;
  v5 = lpMem;
  v6 = v15;
  v7 = lpMem;
  if ( v16 > 0xF )
  {
    v3 = (LPVOID *)lpMem[0];
    v5 = (LPVOID *)lpMem[0];
  }
  v8 = (LPVOID *)((char *)v3 + v15);
  if ( v16 > 0xF )
    v7 = (LPVOID *)lpMem[0];
  if ( v7 != v8 )
  {
    v9 = (char *)v5 - (char *)v7;
    do
    {
      *((_BYTE *)v7 + v9) = sub_1E5DD0C718C(*(unsigned __int8 *)v7);
      v7 = (LPVOID *)((char *)v7 + 1);
    }
    while ( v7 != v8 );
    v4 = v16;
    v6 = v15;
    v2 = (LPVOID *)lpMem[0];
  }
  v10 = lpMem;
  if ( v4 > 0xF )
    v10 = v2;
  v11 = v6 == 4 && !(unsigned int)sub_1E5DD16BBF0(v10, &dword_1E5DD243C40, 4, v1);
  if ( v4 > 0xF )
  {
    v12 = v2;
    if ( v4 + 1 >= 0x1000 )
    {
      v2 = (LPVOID *)*(v2 - 1);
      if ( (unsigned __int64)((char *)v12 - (char *)v2 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v10, v4 + 40);
    }
    sub_1E5DD09C290(v2);
  }
  return v11;
}

