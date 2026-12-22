// RVA 0x23bdb0  size 773 B  kind function
// class -
// symbol ax::NodeEditor::Detail::DragAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023bdb0.c
// RVA 0x23BDB0  EA 0x1E5DCE3BDB0  size 773
// name ax::NodeEditor::Detail::DragAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::DragAction::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // r12d
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rdi
  _QWORD *i; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // rbp
  __int64 v16; // rax
  unsigned __int64 v17; // rdi
  __int64 *j; // rbx
  __int64 *v19; // rdi
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  __int64 *v23; // rax
  __int64 v25; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-38h]
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
    return 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  if ( *(_BYTE *)(v4 + 117) )
  {
    if ( *(_BYTE *)(v4 + 118) )
    {
      v6 = *(_QWORD *)(a2 + 8);
      if ( v6 )
      {
        v7 = *(int *)(v4 + 84);
        if ( *(_BYTE *)(v7 + qword_1E5DD3EA8C8 + 3664) )
        {
          if ( *(float *)(qword_1E5DD3EA8C8 + 4 * v7 + 14528) >= 1.0 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   v7,
                   qword_1E5DD3EA8C8) )
            {
              *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
              v8 = *(_QWORD *)(a1 + 32);
              if ( (*(_QWORD *)(a1 + 40) - v8) >> 3 )
                *(_QWORD *)(a1 + 40) = v8;
              std::vector_unsigned___int64_::push_back((const void **)(a1 + 32), (__int64 *)(a1 + 24));
              v9 = *(_QWORD *)(a1 + 24);
              if ( v9 )
              {
                if ( *(_BYTE *)(v9 + 17) )
                {
                  v10 = *(_QWORD *)(a1 + 8);
                  v11 = *(_QWORD **)(v10 + 704);
                  for ( i = *(_QWORD **)(v10 + 696); i != v11; ++i )
                  {
                    v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*i + 104LL))(*i);
                    if ( v13 && v13 != *(_QWORD *)(a1 + 24) )
                    {
                      *(_QWORD *)(v13 + 72) = *(_QWORD *)(v13 + 36);
                      v28 = v13;
                      std::vector_unsigned___int64_::push_back((const void **)(a1 + 32), &v28);
                    }
                  }
                }
              }
              if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 3685) )
              {
                *(_OWORD *)lpMem = 0;
                v27 = 0;
                v14 = *(_QWORD **)(a1 + 32);
                v15 = *(_QWORD **)(a1 + 40);
                if ( v14 == v15 )
                {
                  j = (__int64 *)lpMem[0];
                }
                else
                {
                  do
                  {
                    v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 104LL))(*v14);
                    if ( v16 && *(_DWORD *)(v16 + 32) == 1 )
                    {
                      v17 = ((char *)lpMem[1] - (char *)lpMem[0]) >> 3;
                      sub_1E5DCE34BA0(*(_QWORD *)(v16 + 8), (float *)(v16 + 112), lpMem, 1, 0);
                      for ( j = (__int64 *)lpMem[0];
                            v17 < ((char *)lpMem[1] - (char *)lpMem[0]) >> 3;
                            j = (__int64 *)lpMem[0] )
                      {
                        sub_1E5DCE30400(j[v17++], (__int64 *)lpMem, 1);
                      }
                    }
                    else
                    {
                      j = (__int64 *)lpMem[0];
                    }
                    ++v14;
                  }
                  while ( v14 != v15 );
                }
                v19 = (__int64 *)lpMem[1];
                if ( j != lpMem[1] )
                {
                  do
                  {
                    v20 = *j;
                    v21 = *(_QWORD **)(a1 + 40);
                    v22 = *(_QWORD **)(a1 + 32);
                    if ( v22 == v21 )
                    {
LABEL_32:
                      *(_QWORD *)(v20 + 72) = *(_QWORD *)(v20 + 36);
                      v28 = v20;
                      std::vector_unsigned___int64_::push_back((const void **)(a1 + 32), &v28);
                    }
                    else
                    {
                      while ( *v22 != v20 )
                      {
                        if ( ++v22 == v21 )
                          goto LABEL_32;
                      }
                    }
                    ++j;
                  }
                  while ( j != v19 );
                  j = (__int64 *)lpMem[0];
                }
                if ( j )
                {
                  v23 = j;
                  if ( ((v27 - (_QWORD)j) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
                  {
                    j = (__int64 *)*(j - 1);
                    if ( (unsigned __int64)((char *)v23 - (char *)j - 8) > 0x1F )
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(j);
                }
              }
              *(_BYTE *)(a1 + 16) = 1;
              goto LABEL_40;
            }
            return 0;
          }
        }
      }
    }
  }
  v25 = *(_QWORD *)(a2 + 32);
  if ( !v25
    || *(_DWORD *)(v25 + 32) != 1
    || (v28 = *(_QWORD *)(qword_1E5DD3EA8C8 + 3656), sub_1E5DCE30880(v25, (float *)&v28) != 32) )
  {
LABEL_40:
    LOBYTE(v5) = *(_BYTE *)(a1 + 16) != 0;
    return v5;
  }
  return 2;
}

