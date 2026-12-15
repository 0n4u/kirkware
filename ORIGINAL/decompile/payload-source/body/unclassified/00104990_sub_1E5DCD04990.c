// RVA 0x104990  size 759 B  kind function
// class -
// symbol sub_1E5DCD04990  category unclassified
// body is Hex-Rays output, unmodified: 00104990.c
// RVA 0x104990  EA 0x1E5DCD04990  size 759
// name sub_1E5DCD04990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04990(__int64 a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdi
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  volatile signed __int32 *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  volatile signed __int32 *v14; // rbx
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 i; // rbp
  _QWORD *v19; // rcx
  volatile signed __int32 *v20; // rcx

  v1 = *(_QWORD ***)(a1 + 352);
  *v1[1] = 0;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (volatile signed __int32 *)v3[3];
      v5 = (_QWORD *)*v3;
      if ( v4 )
      {
        if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
          if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
        }
      }
      operator_delete(v3);
      v3 = v5;
    }
    while ( v5 );
  }
  operator_delete(*(LPVOID *)(a1 + 352));
  std::string::_Tidy_deallocate(a1 + 320);
  std::string::_Tidy_deallocate(a1 + 288);
  v7 = *(_QWORD **)(a1 + 272);
  if ( v7 )
  {
    v8 = (volatile signed __int32 *)v7[47];
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
    v9 = (_QWORD *)v7[45];
    if ( v9 )
    {
      LOBYTE(v6) = v9 != v7 + 38;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v9 + 32LL))(v9, v6);
      v7[45] = 0;
    }
    sub_1E5DCCE9DA0((__int64)(v7 + 28), v6);
    sub_1E5DCCE9DA0((__int64)(v7 + 19), v10);
    sub_1E5DCCE9DA0((__int64)(v7 + 10), v11);
    v13 = (_QWORD *)v7[9];
    if ( v13 )
    {
      LOBYTE(v12) = v13 != v7 + 2;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v13 + 32LL))(v13, v12);
      v7[9] = 0;
    }
    operator_delete(v7);
  }
  sub_1E5DCC0E9C0(a1 + 232);
  sub_1E5DCC0ED70((LPVOID *)(a1 + 216));
  sub_1E5DCCE7D60((LPVOID *)(a1 + 192));
  sub_1E5DCD0AF80(a1 + 176, a1 + 176, *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8LL));
  operator_delete(*(LPVOID *)(a1 + 176));
  sub_1E5DCCE7D60((LPVOID *)(a1 + 160));
  sub_1E5DCCE9D60(a1 + 128);
  std::string::_Tidy_deallocate(a1 + 96);
  v14 = *(volatile signed __int32 **)(a1 + 80);
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  result = *(char *)(a1 + 64) + 1LL;
  if ( *(char *)(a1 + 64) != -1 )
  {
    result = *(char *)(a1 + 64);
    if ( *(_BYTE *)(a1 + 64) )
    {
      if ( --result )
      {
        v16 = a1 + 24;
        if ( result == 1 )
          result = (**(__int64 (__fastcall ***)(__int64, _QWORD))(a1 + 24))(v16, 0);
        else
          result = sub_1E5DCD12B10(v16);
      }
      else
      {
        v17 = *(_QWORD *)(a1 + 32);
        if ( v17 )
        {
          for ( i = *(_QWORD *)(a1 + 40); v17 != i; v17 += 64 )
          {
            std::string::_Tidy_deallocate(v17 + 32);
            std::string::_Tidy_deallocate(v17);
          }
          v19 = *(_QWORD **)(a1 + 32);
          if ( ((*(_QWORD *)(a1 + 48) - (_QWORD)v19) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
          {
            if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
              invalid_parameter_noinfo_noreturn();
            v19 = (_QWORD *)*(v19 - 1);
          }
          result = operator_delete(v19);
          *(_QWORD *)(a1 + 32) = 0;
          *(_QWORD *)(a1 + 40) = 0;
          *(_QWORD *)(a1 + 48) = 0;
        }
      }
    }
  }
  v20 = *(volatile signed __int32 **)(a1 + 8);
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
  }
  return result;
}

