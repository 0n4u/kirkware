// RVA 0x1925B0  EA 0x1E5DCD925B0  size 382
// name sub_1E5DCD925B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD925B0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rax
  _BYTE *v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rdx
  unsigned __int64 v10; // r15
  LPVOID *v11; // rcx
  LPVOID *v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rbp
  bool v15; // cc
  unsigned __int64 v16; // r15
  LPVOID *v17; // rcx
  unsigned __int64 v18; // r8
  char v19; // bl
  LPVOID *v20; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-28h]
  unsigned __int64 v23; // [rsp+48h] [rbp-20h]

  v2 = a2;
  if ( !a1 )
    return 0;
  if ( !a2[2] )
    return 1;
  v4 = sub_1E5DCF2DE20(a1);
  v5 = &unk_1E5DD243C45;
  if ( v4 )
    v5 = (_BYTE *)v4;
  *(_OWORD *)lpMem = 0;
  v22 = 0;
  v23 = 0;
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] );
  sub_1E5DCC0CA90((__int64 *)lpMem, (__int64)v5, v6);
  v8 = v2[2];
  v9 = v2;
  v10 = v2[3];
  if ( v10 > 0xF )
    v9 = (_QWORD *)*v2;
  v11 = lpMem;
  v12 = (LPVOID *)lpMem[0];
  v13 = v23;
  if ( v23 > 0xF )
    v11 = (LPVOID *)lpMem[0];
  v14 = v22;
  v15 = v8 <= v22;
  if ( v8 == v22 )
  {
    if ( !v22 || !(unsigned int)sub_1E5DD16BBF0(v11, v9, v22, v7) )
      goto LABEL_29;
    v15 = v8 <= v14;
  }
  if ( !v15 )
    goto LABEL_30;
  if ( v10 > 0xF )
    v2 = (_QWORD *)*v2;
  v16 = v8;
  if ( v14 < v8 )
    v16 = v14;
  v17 = lpMem;
  if ( v13 > 0xF )
    v17 = v12;
  v18 = v16;
  if ( v8 < v16 )
    v18 = v8;
  if ( (unsigned int)sub_1E5DD16BBF0(v17, v2, v18, v7) || v16 < v8 || v16 > v8 )
  {
LABEL_30:
    v19 = 0;
    goto LABEL_31;
  }
LABEL_29:
  v19 = 1;
LABEL_31:
  if ( v13 > 0xF )
  {
    v20 = v12;
    if ( v13 + 1 >= 0x1000 )
    {
      v12 = (LPVOID *)*(v12 - 1);
      if ( (unsigned __int64)((char *)v20 - (char *)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD9272DLL);
      }
    }
    sub_1E5DD09C290(v12);
  }
  return v19;
}

