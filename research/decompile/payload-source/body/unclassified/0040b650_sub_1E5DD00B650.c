// RVA 0x40b650  size 967 B  kind function
// class -
// symbol sub_1E5DD00B650  category unclassified
// body is Hex-Rays output, unmodified: 0040b650.c
// RVA 0x40B650  EA 0x1E5DD00B650  size 967
// name sub_1E5DD00B650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00B650(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned int v9; // r15d
  __int128 v11; // xmm6
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax
  _DWORD *v16; // rcx
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  _DWORD *v24; // rdx
  __int64 v25; // r8
  bool v26; // zf
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  unsigned int *v29; // rax
  __int128 v30; // [rsp+30h] [rbp-58h] BYREF
  __int128 v31; // [rsp+40h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = 0;
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  *a4 = 0;
  v11 = *(_OWORD *)sub_1E5DD010AE0(&v31);
  if ( *(_DWORD *)v4 )
  {
    if ( *(_DWORD *)v4 != 1 )
    {
      if ( *(_DWORD *)v4 == 2 )
      {
        *(_BYTE *)(a1 + 36) = 1;
        *a4 = 1;
      }
      else if ( *(_DWORD *)v4 == 3 )
      {
        v9 = *(_DWORD *)(v4 + 32);
        *(_BYTE *)(a1 + 36) = 0;
        *a4 = 0;
      }
      goto LABEL_54;
    }
  }
  else
  {
    sub_1E5DCFE91E0(a2, a1, (__int64)"connect, init");
    *(_OWORD *)(v4 + 16) = v11;
    sub_1E5DD00C430(v4 + 40, a1, a2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 2014LL));
    if ( *(_QWORD *)(v4 + 152) > 1u )
    {
      sub_1E5DCFF9AF0(a2, *(unsigned int *)(v4 + 160), 0xEu);
      sub_1E5DCFE91E0(a2, a1, (__int64)"set expire for starting next baller in %ums", *(_DWORD *)(v4 + 160));
    }
    *(_DWORD *)v4 = 1;
  }
  v12 = *(_QWORD *)(v4 + 48);
  if ( !v12
    || *(_DWORD *)(v4 + 56)
    || (v13 = *(_QWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 8) = v12,
        *(_DWORD *)(v4 + 56) = sub_1E5DD002160(v12),
        *(_QWORD *)(v4 + 48) = *(_QWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 8) = v13,
        (v9 = *(_DWORD *)(v4 + 56)) != 0)
    || !*a4 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v14 + 152) > 1u && !*(_QWORD *)(v14 + 104) )
    {
      v15 = 0;
      v16 = (_DWORD *)(v14 + 56);
      do
      {
        if ( !*v16 )
          goto LABEL_24;
        ++v15;
        v16 += 14;
      }
      while ( !v15 );
      if ( v15 == 1 )
      {
        sub_1E5DCFE91E0(
          a2,
          a1,
          (__int64)"all previous ballers have failed, time to start baller %zu [%s]",
          1u,
          *(const char **)(v14 + 96));
LABEL_32:
        sub_1E5DD00C430(v4 + 96, a1, a2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 2014LL));
        goto LABEL_34;
      }
LABEL_24:
      v17 = *(_OWORD *)(v14 + 16);
      v31 = v11;
      v30 = v17;
      v18 = sub_1E5DD010B70(&v31, &v30);
      v19 = *(unsigned int *)(v14 + 164);
      v20 = v18;
      if ( v18 >= v19 )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"hard timeout of %dms reached, starting %s", v19, *(const char **)(v14 + 96));
        goto LABEL_32;
      }
      if ( v18 < *(unsigned int *)(v14 + 160) )
        goto LABEL_34;
      v21 = *(_QWORD *)(v14 + 48);
      if ( v21 && *(int *)(v14 + 80) < 0 )
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v21 + 112LL))(
          v21,
          a2,
          2,
          v14 + 80,
          0);
      if ( *(int *)(v14 + 80) < 0 )
      {
        sub_1E5DCFE91E0(
          a2,
          a1,
          (__int64)"soft timeout of %dms reached, %s has not seen any data, starting %s",
          *(_DWORD *)(v14 + 160),
          *(const char **)(v14 + 40),
          *(const char **)(v14 + 96));
        goto LABEL_32;
      }
      sub_1E5DCFF9AF0(a2, *(unsigned int *)(v14 + 164) - v20, 0xEu);
    }
LABEL_34:
    if ( *(_QWORD *)(v4 + 152) <= 1u
      || !*(_QWORD *)(v4 + 104)
      || *(_DWORD *)(v4 + 112)
      || (sub_1E5DCFE91E0(a2, a1, (__int64)"connect, check %s", *(const char **)(v4 + 96)),
          (v9 = sub_1E5DD00C3D0(v4 + 96, a1, a2, a4)) != 0)
      || !*a4 )
    {
      v22 = *(_QWORD *)(v4 + 152);
      v23 = 0;
      if ( v22 )
      {
        v24 = (_DWORD *)(v4 + 56);
        v25 = *(_QWORD *)(v4 + 152);
        do
        {
          v26 = *v24 == 0;
          v27 = v23 + 1;
          v24 += 14;
          if ( v26 )
            v27 = v23;
          v23 = v27;
          --v25;
        }
        while ( v25 );
      }
      if ( v23 == v22 )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"connect, all failed");
        v28 = *(_QWORD *)(v4 + 152);
        if ( v28 )
        {
          v29 = (unsigned int *)(v4 + 56);
          while ( !*v29 )
          {
            ++v5;
            v29 += 14;
            if ( v5 >= v28 )
            {
              *(_DWORD *)v4 = 3;
              goto LABEL_54;
            }
          }
          v9 = *v29;
        }
        *(_DWORD *)v4 = 3;
      }
      else
      {
        v9 = 0;
        *a4 = 0;
      }
    }
    else
    {
      v9 = sub_1E5DD00C170(a1, a2, v4 + 96);
    }
    goto LABEL_54;
  }
  v9 = sub_1E5DD00C170(a1, a2, v4 + 40);
LABEL_54:
  sub_1E5DCFE91E0(a2, a1, (__int64)"connect -> %d, done=%d", v9, *a4);
  return v9;
}

