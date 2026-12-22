// RVA 0x192730  size 365 B  kind function
// class -
// symbol sub_1E5DCD92730  category unknown
// body is Hex-Rays output, unmodified: 00192730.c
// RVA 0x192730  EA 0x1E5DCD92730  size 365
// name sub_1E5DCD92730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD92730(int a1, const void **a2, __int64 a3, int a4, char a5)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v15; // ebx
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax

  if ( !qword_1E5DD3EA8A0 )
    return 0;
  v8 = *(_QWORD *)qword_1E5DD3EA8A0;
  if ( a1 >= 0 )
  {
    v9 = (*(__int64 (**)(void))(v8 + 24))();
    v10 = v9;
    if ( v9
      && (v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9),
          !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11))
      || a5
      && v10
      && (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10),
          (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 64LL))(v12)) )
    {
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10);
      *(_QWORD *)a3 = *(_QWORD *)v13;
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(v13 + 8);
      return 1;
    }
    return 0;
  }
  v15 = 0;
  v16 = (*(__int64 (**)(void))(v8 + 48))() + 1;
  if ( v16 < 0 )
    return 0;
  while ( 1 )
  {
    if ( v15 != a4 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v15);
      v18 = v17;
      if ( v17 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v19 + 64LL))(v19) || a5 )
        {
          if ( sub_1E5DCD925B0(v18, a2) )
            break;
        }
      }
    }
    if ( (int)++v15 > v16 )
      return 0;
  }
  v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
  *(_QWORD *)a3 = *(_QWORD *)v20;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(v20 + 8);
  return 1;
}

