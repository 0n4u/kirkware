// RVA 0x2395F0  EA 0x1E5DCE395F0  size 435
// name sub_1E5DCE395F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE395F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 *v3; // rbp
  __int64 v4; // rcx
  unsigned __int64 *v5; // r15
  const char *v6; // r14
  _QWORD *v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  const char *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned __int64 v15; // r12
  bool v16; // cf
  unsigned __int64 v17; // rbp
  const char *v18; // rcx
  size_t v19; // r15
  char *v20; // rbx
  __int64 traits; // rax
  const char *v22; // rcx
  size_t v23; // r8
  unsigned __int64 *v25; // [rsp+50h] [rbp+8h]

  v3 = a3 + 2;
  v4 = a3[2];
  v5 = a3 + 3;
  v6 = (const char *)a3;
  v8 = a3;
  if ( a3[3] > 0xFu )
    v8 = (_QWORD *)*a3;
  v25 = a3 + 2;
  if ( !v4 )
  {
    v5 = a3 + 3;
LABEL_5:
    v9 = -1;
    goto LABEL_6;
  }
  v20 = (char *)v8 + v4;
  LOBYTE(a3) = 58;
  traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
             v8,
             (char *)v8 + v4,
             a3);
  v3 = v25;
  if ( (char *)traits == v20 )
    goto LABEL_5;
  v9 = traits - (_QWORD)v8;
LABEL_6:
  v10 = v9 + 1;
  if ( v9 == -1 )
    v10 = 0;
  v11 = v6;
  if ( *((_QWORD *)v6 + 3) > 0xFu )
    v11 = *(const char **)v6;
  LODWORD(v12) = strtoul_0(&v11[v10], nullptr, 10);
  v13 = *v3;
  v14 = v12;
  v15 = *v5;
  v16 = *v3 < v9;
  v17 = v9;
  if ( v16 )
    v17 = v13;
  v18 = v6;
  if ( v15 > 0xF )
    v18 = *(const char **)v6;
  v19 = v17;
  if ( v17 > 4 )
    v19 = 4;
  if ( !memcmp(v18, "node", v19) && v17 == 4 )
  {
    *(_QWORD *)a2 = v14;
    *(_DWORD *)(a2 + 8) = 1;
  }
  else
  {
    v22 = v6;
    if ( v15 > 0xF )
      v22 = *(const char **)v6;
    if ( !memcmp(v22, "link", v19) && v17 == 4 )
    {
      *(_QWORD *)a2 = v14;
      *(_DWORD *)(a2 + 8) = 2;
    }
    else
    {
      if ( *((_QWORD *)v6 + 2) < v9 )
        v9 = *((_QWORD *)v6 + 2);
      if ( *((_QWORD *)v6 + 3) > 0xFu )
        v6 = *(const char **)v6;
      v23 = v9;
      if ( v9 > 3 )
        v23 = 3;
      if ( !memcmp(v6, "pin", v23) && v9 == 3 )
      {
        *(_QWORD *)a2 = v14;
        *(_DWORD *)(a2 + 8) = 3;
      }
      else
      {
        *(_QWORD *)a2 = v14;
        *(_DWORD *)(a2 + 8) = 1;
      }
    }
  }
  return a2;
}

