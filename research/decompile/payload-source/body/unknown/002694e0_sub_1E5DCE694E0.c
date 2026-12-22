// RVA 0x2694e0  size 865 B  kind function
// class -
// symbol sub_1E5DCE694E0  category unknown
// body is Hex-Rays output, unmodified: 002694e0.c
// RVA 0x2694E0  EA 0x1E5DCE694E0  size 865
// name sub_1E5DCE694E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE694E0(__int64 *a1)
{
  signed __int64 *v2; // r15
  volatile signed __int64 *v3; // rcx
  unsigned __int64 v4; // r8
  signed __int64 v5; // rdx
  int v6; // r8d
  __int64 v7; // r10
  __int64 *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // rax
  volatile signed __int32 *v15; // rdi
  __int64 *v16; // rcx
  __int64 *v17; // r10
  __int64 v18; // r10
  __int64 v19; // r8
  void *v21; // rbx
  volatile signed __int64 *v22; // rdx
  unsigned __int64 v23; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rax
  char v30; // di
  void *v31; // rbx
  volatile signed __int64 *v32; // rdx
  unsigned __int64 v33; // r8
  _QWORD v34[9]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1 + 26;
  v3 = (volatile signed __int64 *)sub_1E5DCE452B0();
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 )
    {
      if ( v5 == _InterlockedCompareExchange64(v3, 0, v5) )
        break;
    }
    ++v4;
    ++v3;
    if ( v4 >= 0x10 )
    {
      v5 = sub_1E5DD09BEE4(4096);
      break;
    }
  }
  *v2 = v5;
  a1[27] = v5 + 4088;
  *(_DWORD *)(v5 + 4088) = 0;
  *((_DWORD *)a1 + 56) = 1024;
  a1[13] = 0;
  v6 = *((_DWORD *)a1 + 24);
  if ( (v6 & 0x200) == 0 )
  {
    v7 = a1[3];
    a1[5] = v7;
    a1[7] = v7;
    v8 = (__int64 *)a1[9];
    a1[11] = *(_QWORD *)(*v8 + 72);
    if ( (v6 & 0x40000) != 0 || (v9 = *v8) == 0 )
    {
      v11 = 1;
      v10 = 1;
    }
    else
    {
      v10 = *(_QWORD *)(v9 + 64);
      v11 = 1;
    }
    sub_1E5DCE6A810(a1[2], v10, v7, a1[4]);
    *(_QWORD *)(a1[2] + 24) = a1[3];
    v12 = a1[2];
    v13 = (_QWORD *)a1[9];
    v14 = v13[1];
    if ( v14 )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    v34[0] = *v13;
    v15 = (volatile signed __int32 *)v13[1];
    v34[1] = v15;
    sub_1E5DCE6C4E0(v12 + 56, v34);
    if ( v15 )
    {
      if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
      }
    }
    *((_DWORD *)a1 + 24) |= 0x200u;
LABEL_43:
    if ( (a1[12] & 0x20000) != 0 )
    {
      v27 = a1[9];
      if ( *(_QWORD *)v27 )
        v11 = *(_QWORD *)(*(_QWORD *)v27 + 64LL);
      sub_1E5DCE6A810(*a1, v11, a1[3], a1[4]);
      *(_QWORD *)(*a1 + 24) = a1[3];
    }
    v28 = *((_DWORD *)a1 + 24);
    if ( (v28 & 0x80000) != 0 && (v28 & 0x20000) != 0 )
    {
      sub_1E5DCCD6150(
        (__int64)v34,
        (__int64)"Usage Error: Can't mix regular expression captures with POSIX matching rules");
      sub_1E5DCE654B0((__int64)v34);
    }
    if ( (v28 & 0x1000) != 0 )
      v29 = 4;
    else
      v29 = *(unsigned int *)(*(_QWORD *)a1[9] + 80LL);
    v30 = funcs_1E5DCE697C2[v29]();
    v31 = (void *)*v2;
    v32 = (volatile signed __int64 *)sub_1E5DCE452B0();
    v33 = 0;
    while ( *v32 || _InterlockedCompareExchange64(v32, (signed __int64)v31, 0) )
    {
      ++v33;
      ++v32;
      if ( v33 >= 0x10 )
      {
        sub_1E5DCD2E250(v31);
        break;
      }
    }
    *v2 = 0;
    return v30;
  }
  v16 = (__int64 *)*a1;
  if ( *(_BYTE *)(*a1 + 76) && *v16 == v16[1] )
    sub_1E5DCE6C060();
  if ( (int)(-1431655765 * ((v16[1] - *v16) >> 3)) <= 2 )
    v17 = v16 + 5;
  else
    v17 = (__int64 *)(*v16 + 56);
  v18 = *v17;
  a1[5] = v18;
  a1[7] = v18;
  if ( (v6 & 0x800) != 0 )
    goto LABEL_38;
  if ( *((_BYTE *)v16 + 76) )
    sub_1E5DCE6C060();
  v19 = *v16;
  if ( (int)(-1431655765 * ((v16[1] - *v16) >> 3)) > 2 )
  {
    if ( *(_BYTE *)(v19 + 64) ? *(_QWORD *)(v19 + 56) - *(_QWORD *)(v19 + 48) : 0LL )
    {
LABEL_38:
      if ( (a1[12] & 0x40000) != 0 || (v25 = a1[9], !*(_QWORD *)v25) )
      {
        v11 = 1;
        v26 = 1;
      }
      else
      {
        v26 = *(_QWORD *)(*(_QWORD *)v25 + 64LL);
        v11 = 1;
      }
      sub_1E5DCE6A810(a1[2], v26, v18, a1[4]);
      goto LABEL_43;
    }
  }
  if ( v18 != a1[4] )
  {
    a1[5] = v18 + 1;
    goto LABEL_38;
  }
  v21 = (void *)*v2;
  v22 = (volatile signed __int64 *)sub_1E5DCE452B0();
  v23 = 0;
  while ( *v22 || _InterlockedCompareExchange64(v22, (signed __int64)v21, 0) )
  {
    ++v23;
    ++v22;
    if ( v23 >= 0x10 )
    {
      sub_1E5DCD2E250(v21);
      break;
    }
  }
  *v2 = 0;
  return 0;
}

