// RVA 0x40a560  size 1517 B  kind function
// class -
// symbol sub_1E5DD00A560  category unclassified
// body is Hex-Rays output, unmodified: 0040a560.c
// RVA 0x40A560  EA 0x1E5DD00A560  size 1517
// name sub_1E5DD00A560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00A560(__int64 a1, __int64 a2, __int64 a3)
{
  void **v7; // rdi
  _DWORD *v8; // r14
  void **v9; // r15
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  void *v13; // rcx
  unsigned int v14; // edi
  __int64 *v15; // rcx
  __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r15
  __int64 v20; // r14
  __int64 v21; // rax
  char v22; // al
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  int v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+30h] [rbp-48h]
  char v28; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+18h] BYREF
  __int64 *v30; // [rsp+98h] [rbp+20h] BYREF

  v27 = *(_QWORD *)(a1 + 24);
  if ( a3 && *(_DWORD *)(a3 + 168) == 4 )
    return 0;
  if ( a3 && *(_DWORD *)(a3 + 168) == 5 )
    return 56;
  v7 = (void **)(a2 + 448);
  do
  {
    if ( sub_1E5DD004FA0(a2, nullptr, 1) <= 0 )
    {
      sub_1E5DCFE90A0(a2, "Proxy CONNECT aborted due to timeout");
      v14 = 28;
LABEL_61:
      if ( *(_DWORD *)(a3 + 168) != 5 )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'failed'");
        *(_DWORD *)(a3 + 168) = 5;
        sub_1E5DCFE85C0((_QWORD *)a3);
        sub_1E5DCFE85C0((_QWORD *)(a3 + 32));
        v25 = *(void **)(a2 + 4920);
        *(_DWORD *)(a2 + 4984) = 0;
        off_1E5DD2F6DA0(v25);
        *(_QWORD *)(a2 + 4920) = 0;
      }
      return v14;
    }
    v8 = (_DWORD *)(a3 + 168);
    v9 = v7;
    v10 = *(_DWORD *)(a3 + 168);
    if ( !v10 )
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT start");
      v13 = *v7;
      v30 = nullptr;
      off_1E5DD2F6DA0(v13);
      *v7 = nullptr;
      v14 = sub_1E5DD009BC0(&v30, a1, a2, 1);
      if ( v14
        || (sub_1E5DCFE9190(a2, "Establish HTTP proxy tunnel to %s", (const char *)v30[4]),
            sub_1E5DCFE85C0((_QWORD *)(a3 + 32)),
            v15 = v30,
            *(_QWORD *)(a3 + 64) = 0,
            *(_QWORD *)(a3 + 72) = 0,
            (v14 = sub_1E5DD0387A0(v15, *(_BYTE *)(*(_QWORD *)(a1 + 24) + 260LL) != 1, a3 + 32)) != 0)
        || (v14 = sub_1E5DCFE7780(a2)) != 0 )
      {
        sub_1E5DCFE90A0(a2, "Failed sending CONNECT to proxy");
        v8 = (_DWORD *)(a3 + 168);
      }
      if ( v30 )
        sub_1E5DD028480(v30);
      if ( v14 )
        goto LABEL_61;
      if ( *v8 != 1 )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'connect'");
        *v8 = 1;
        *(_DWORD *)(a3 + 152) = 1;
        sub_1E5DCFE85C0((_QWORD *)a3);
      }
LABEL_23:
      sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT send");
      v16 = sub_1E5DCC0EAB0(a3 + 32);
      v17 = bxz::detail::bz_stream_wrapper::vfunc5(a3 + 32);
      v18 = *(_QWORD *)(a3 + 64);
      v19 = v17;
      v29 = 0;
      v14 = 0;
      if ( v17 > v18 )
      {
        v20 = v18 + v16;
        LOBYTE(v26) = 0;
        v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int64, int, unsigned int *))(**(_QWORD **)(a1 + 8) + 72LL))(
                *(_QWORD *)(a1 + 8),
                a2,
                v20,
                v17 - v18,
                v26,
                &v29);
        if ( v21 >= 0 )
        {
          *(_QWORD *)(a3 + 64) += v21;
          sub_1E5DCFE8FC0(a2, 2u, v20, v21);
          v14 = v29;
        }
        else
        {
          v14 = v29;
          if ( v29 == 81 )
          {
            v14 = 0;
            v29 = 0;
            goto LABEL_30;
          }
        }
        if ( v14 )
        {
          sub_1E5DCFE90A0(a2, "Failed sending CONNECT to proxy");
          v14 = v29;
          if ( v29 )
            goto LABEL_32;
        }
      }
LABEL_30:
      if ( *(_QWORD *)(a3 + 64) >= v19 )
      {
        v22 = 1;
LABEL_33:
        v28 = v22;
        if ( v14 )
          goto LABEL_61;
        if ( !v22 )
          return v14;
        if ( *(_DWORD *)(a3 + 168) != 2 )
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'receive'");
          *(_DWORD *)(a3 + 168) = 2;
        }
        v8 = (_DWORD *)(a3 + 168);
        goto LABEL_38;
      }
LABEL_32:
      v22 = 0;
      goto LABEL_33;
    }
    v11 = v10 - 1;
    if ( !v11 )
      goto LABEL_23;
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
        continue;
      goto LABEL_44;
    }
LABEL_38:
    sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT receive");
    v14 = sub_1E5DD00AE10(a1, a2, a3, &v28);
    if ( (unsigned int)sub_1E5DD007590(a2) )
    {
      v14 = 42;
      goto LABEL_61;
    }
    if ( v14 )
      goto LABEL_61;
    if ( !v28 )
      return v14;
    if ( *v8 != 3 )
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'response'");
      *v8 = 3;
    }
    v9 = (void **)(a2 + 448);
    v8 = (_DWORD *)(a3 + 168);
LABEL_44:
    v7 = v9;
    sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT response");
    if ( *v9 )
    {
      sub_1E5DCFFEBE0(a2 + 256, a2);
      if ( *(_BYTE *)(a3 + 173) || *(_BYTE *)(v27 + 957) )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT need to close+open");
        sub_1E5DCFE9190(a2, "Connect me again please");
        sub_1E5DD0020A0(a1);
        sub_1E5DD004D60(v27, 0);
        v14 = sub_1E5DD002160(*(_QWORD *)(a1 + 8));
        if ( v14 )
          goto LABEL_61;
        return v14;
      }
      if ( *v8 )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'init'");
        sub_1E5DD00B250(a1, a2, a3);
        v8 = (_DWORD *)(a3 + 168);
      }
    }
  }
  while ( *v7 );
  if ( (unsigned int)(*(_DWORD *)(a2 + 4988) - 200) < 0x64 )
  {
    if ( *v8 != 4 )
    {
      sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'established'");
      sub_1E5DCFE9190(a2, "CONNECT phase completed");
      *(_WORD *)(a2 + 3380) = 1;
      *v8 = 4;
      sub_1E5DCFE85C0((_QWORD *)a3);
      sub_1E5DCFE85C0((_QWORD *)(a3 + 32));
      v24 = *(void **)(a2 + 4920);
      *(_DWORD *)(a2 + 4984) = 0;
      off_1E5DD2F6DA0(v24);
      *(_QWORD *)(a2 + 4920) = 0;
    }
    sub_1E5DCFE9190(a2, "CONNECT tunnel established, response %d", *(_DWORD *)(a2 + 4988));
    return 0;
  }
  off_1E5DD2F6DA0(nullptr);
  *v7 = nullptr;
  sub_1E5DD004D60(v27, 2);
  if ( *v8 != 5 )
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'failed'");
    *v8 = 5;
    sub_1E5DCFE85C0((_QWORD *)a3);
    sub_1E5DCFE85C0((_QWORD *)(a3 + 32));
    v23 = *(void **)(a2 + 4920);
    *(_DWORD *)(a2 + 4984) = 0;
    off_1E5DD2F6DA0(v23);
    *(_QWORD *)(a2 + 4920) = 0;
  }
  sub_1E5DCFE90A0(a2, "CONNECT tunnel failed, response %d", *(_DWORD *)(a2 + 328));
  return 56;
}

