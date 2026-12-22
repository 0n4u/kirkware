// RVA 0x22190  EA 0x1E5DCC22190  size 374
// name sub_1E5DCC22190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC22190(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  char *v5; // rbp
  __int64 traits; // r15
  __int64 v7; // r8
  __int64 *v8; // r14
  __int64 v9; // rax
  char *v10; // rsi
  __int64 v11; // rbx
  char v12; // bp
  __int64 i; // rbx
  char v14; // si
  char *v15; // [rsp+50h] [rbp+8h]

  v3 = *(char **)a1;
  v5 = (char *)(*(_QWORD *)a1 + *(_QWORD *)(a1 + 8));
  v15 = v5;
  if ( *(char **)a1 != v5 )
  {
    do
    {
      traits = (__int64)v3;
      if ( *v3 != 123 )
      {
        LOBYTE(a3) = 123;
        traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                   v3,
                   v5,
                   a3);
        v8 = (__int64 *)(a2 + 32);
        while ( 1 )
        {
          LOBYTE(v7) = 125;
          v9 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v3,
                 traits,
                 v7);
          if ( v9 == traits )
            break;
          v10 = (char *)(v9 + 1);
          if ( v9 + 1 == traits || *v10 != 125 )
            std::_Xinvalid_argument("Unmatched '}' in format string.");
          v11 = *(_QWORD *)(a2 + 32);
          v8 = (__int64 *)(a2 + 32);
          if ( v3 != v10 )
          {
            do
            {
              v12 = *v3;
              if ( (unsigned __int64)(*(_QWORD *)(v11 + 16) + 1LL) > *(_QWORD *)(v11 + 24) )
                (**(void (__fastcall ***)(__int64))v11)(v11);
              ++v3;
              *(_BYTE *)(*(_QWORD *)(v11 + 8) + (*(_QWORD *)(v11 + 16))++) = v12;
            }
            while ( v3 != v10 );
            v8 = (__int64 *)(a2 + 32);
          }
          *(_QWORD *)(a2 + 32) = v11;
          v3 = v10 + 1;
        }
        for ( i = *v8; v3 != (char *)traits; ++*(_QWORD *)(i + 16) )
        {
          v14 = *v3;
          if ( (unsigned __int64)(*(_QWORD *)(i + 16) + 1LL) > *(_QWORD *)(i + 24) )
            (**(void (__fastcall ***)(__int64))i)(i);
          ++v3;
          *(_BYTE *)(*(_QWORD *)(i + 16) + *(_QWORD *)(i + 8)) = v14;
        }
        v5 = v15;
        *v8 = i;
        if ( (char *)traits == v15 )
          break;
      }
      v3 = (char *)sub_1E5DCC22630(traits, v5, a2);
    }
    while ( v3 != v5 );
  }
}

