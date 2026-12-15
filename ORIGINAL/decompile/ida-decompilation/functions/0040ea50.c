// RVA 0x40EA50  EA 0x1E5DD00EA50  size 318
// name sub_1E5DD00EA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00EA50(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int128 v11; // xmm1
  __int64 v12; // rdx
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // r8
  unsigned __int8 *v16; // rax
  __int64 v17; // r8
  int v18; // ecx
  int v19; // edx
  __int128 v21; // [rsp+20h] [rbp-68h] BYREF
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF
  BYTE v23[32]; // [rsp+40h] [rbp-48h] BYREF

  v3 = sub_1E5DCFEC4E0(a1);
  v4 = *(_QWORD *)(a2 + 232);
  v5 = v3;
  v6 = *(_QWORD *)(v3 + 72);
  if ( !v4 )
    return 0;
  v7 = sub_1E5DD0364A0(v4 + 344, "tls:schannel:cert:share", 23);
  v8 = v7;
  if ( !v7 )
    return 0;
  if ( !*(_QWORD *)(v7 + 48) )
    return 0;
  v9 = *(int *)(a2 + 1708);
  if ( !(_DWORD)v9 )
    return 0;
  v10 = 1000 * v9;
  if ( 1000 * v9 >= 0 )
  {
    v11 = *(_OWORD *)sub_1E5DD010AE0(&v21);
    v22 = *(_OWORD *)(v8 + 56);
    v21 = v11;
    if ( sub_1E5DD010B70(&v21, &v22) >= v10 )
      return 0;
  }
  if ( v6 )
  {
    v12 = *(_QWORD *)(v6 + 8);
    if ( *(_QWORD *)(v8 + 32) != v12 )
      return 0;
    sub_1E5DD00E910(*(BYTE **)v6, v12, v23, 0x20u);
    v14 = (unsigned int)sub_1E5DD16BBF0(v8, v23, 32, v13) == 0;
  }
  else
  {
    v15 = *(_QWORD *)(v5 + 8);
    if ( !v15 )
      return 0;
    v16 = *(unsigned __int8 **)(v8 + 40);
    if ( !v16 )
      return 0;
    v17 = v15 - (_QWORD)v16;
    do
    {
      v18 = v16[v17];
      v19 = *v16 - v18;
      if ( v19 )
        break;
      ++v16;
    }
    while ( v18 );
    v14 = v19 == 0;
  }
  if ( v14 )
    return *(_QWORD *)(v8 + 48);
  return 0;
}

