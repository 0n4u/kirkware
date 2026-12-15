// RVA 0x430870  size 942 B  kind function
// class -
// symbol sub_1E5DD030870  category unclassified
// body is Hex-Rays output, unmodified: 00430870.c
// RVA 0x430870  EA 0x1E5DD030870  size 942
// name sub_1E5DD030870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD030870(__int64 a1, const void *a2, __int64 a3, char a4, __int64 *a5, char a6)
{
  unsigned int v10; // ebx
  void *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int8 **v14; // rax
  LPVOID *v15; // rax
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  _BYTE *v19; // rbp
  __int64 v20; // rax
  __int64 v21; // rbx
  char v22; // al
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // al
  unsigned int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  void *v34; // rcx
  __int64 v35; // rax
  int v37; // eax
  unsigned __int64 v38; // rbx
  __int64 v39; // rax
  unsigned __int8 *v40; // rbx
  int v41; // ebp
  __int64 v42; // rbx
  _BYTE *v43; // rax
  void *v44; // [rsp+30h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v46[2]; // [rsp+40h] [rbp-28h] BYREF

  v44 = nullptr;
  lpMem = nullptr;
  v46[0] = nullptr;
  v10 = 0;
  v11 = nullptr;
  v12 = sub_1E5DD16BB50(a2, 64);
  if ( v12 )
  {
    v13 = v12 + 1;
    if ( *(_QWORD *)a1
      && (v14 = sub_1E5DCFF3000(*(unsigned __int8 **)a1)) != nullptr
      && (*((_DWORD *)v14 + 39) & 0x400) != 0 )
    {
      v15 = v46;
    }
    else
    {
      v15 = nullptr;
    }
    v16 = v13 - (_QWORD)a2;
    v17 = sub_1E5DCFF3580(a2, v16 - 1, &v44, &lpMem, v15);
    v11 = v44;
    if ( v17 )
    {
      v10 = 23;
      goto LABEL_9;
    }
    if ( v44 )
    {
      if ( (a4 & 0x20) != 0 )
      {
        v10 = 8;
        goto LABEL_9;
      }
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 8));
      *(_QWORD *)(a1 + 8) = v44;
    }
    if ( lpMem )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 16));
      *(_QWORD *)(a1 + 16) = lpMem;
    }
    if ( v46[0] )
    {
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 24));
      *(LPVOID *)(a1 + 24) = v46[0];
    }
LABEL_10:
    v18 = sub_1E5DCFE8560((__int64)a5, (__int64)a2 + v16, a3 - v16);
    if ( v18 )
    {
      v10 = 7;
      if ( v18 == 100 )
        return 31;
      return v10;
    }
    v19 = (_BYTE *)sub_1E5DCC0EAB0((__int64)a5);
    if ( *v19 == 91 )
    {
      v20 = sub_1E5DD0BDD7C(v19, 93);
      v21 = v20;
      if ( !v20 )
        return 22;
      v22 = *(_BYTE *)(v20 + 1);
      v23 = v21 + 1;
      if ( !v22 )
        goto LABEL_39;
      if ( v22 != 58 )
        return 4;
    }
    else
    {
      v23 = sub_1E5DD0BDD7C(v19, 58);
    }
    if ( v23 )
    {
      v46[0] = nullptr;
      sub_1E5DCFE85E0(a5, v23 - (_QWORD)v19);
      v28 = *(_BYTE *)(v23 + 1);
      if ( !v28 )
      {
        v10 = 4;
        if ( !a6 )
          return v10;
        v10 = 0;
LABEL_40:
        if ( !bxz::detail::bz_stream_wrapper::vfunc5((__int64)a5) )
          return 14;
        v37 = sub_1E5DD0304C0(a5);
        if ( v37 != -1 )
        {
          if ( v37 != 1 )
          {
            if ( v37 == 2 )
              return v10;
            if ( v37 == 3 )
            {
              v38 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)a5);
              v39 = sub_1E5DCC0EAB0((__int64)a5);
              return (unsigned int)sub_1E5DD0306F0(a1, v39, v38);
            }
            return 21;
          }
          v40 = (unsigned __int8 *)sub_1E5DCC0EAB0((__int64)a5);
          if ( sub_1E5DD0BDD7C(v40, 37) )
          {
            if ( (unsigned int)sub_1E5DCFE5F00(v40, 0, v46, &lpMem, 3) )
              return 21;
            sub_1E5DCFE85C0(a5);
            v41 = sub_1E5DCFE8560((__int64)a5, (__int64)v46[0], (__int64)lpMem);
            off_1E5DD2F6DA0(v46[0]);
            if ( v41 )
            {
              v10 = 7;
              if ( v41 == 100 )
                return 31;
              return v10;
            }
          }
          v42 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)a5);
          v43 = (_BYTE *)sub_1E5DCC0EAB0((__int64)a5);
          return (unsigned int)sub_1E5DD030470(a1, v43, v42);
        }
        return 7;
      }
      if ( (unsigned __int8)(v28 - 48) > 9u )
        return 4;
      *(_DWORD *)sub_1E5DD0C5C70(v25, v24, v26, v27) = 0;
      v29 = sub_1E5DD0C6C00(v23 + 1, v46, 10);
      if ( *(_DWORD *)sub_1E5DD0C5C70(v31, v30, v32, v33) || v29 > 0xFFFF || *(_BYTE *)v46[0] )
        return 4;
      v34 = *(void **)(a1 + 48);
      *(_WORD *)(a1 + 80) = v29;
      off_1E5DD2F6DA0(v34);
      v35 = sub_1E5DCFE99D0((__int64)&unk_1E5DD1BBF40, v29);
      *(_QWORD *)(a1 + 48) = v35;
      if ( !v35 )
        return 7;
    }
LABEL_39:
    v10 = 0;
    goto LABEL_40;
  }
LABEL_9:
  off_1E5DD2F6DA0(v11);
  off_1E5DD2F6DA0(lpMem);
  off_1E5DD2F6DA0(v46[0]);
  *(_QWORD *)(a1 + 8) = 0;
  v16 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  if ( !v10 )
    goto LABEL_10;
  return v10;
}

