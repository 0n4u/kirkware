// RVA 0x244610  size 197 B  kind function
// class -
// symbol sub_1E5DCE44610  category unclassified
// body is Hex-Rays output, unmodified: 00244610.c
// RVA 0x244610  EA 0x1E5DCE44610  size 197
// name sub_1E5DCE44610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE44610(_QWORD *a1, int a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  _QWORD *i; // r15
  __int64 v7; // rsi
  _QWORD *j; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  _BYTE v12[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v4 = a1;
  v5 = *(_QWORD **)(qword_1E5DD76B7C0 + 696);
  if ( a1 )
  {
    for ( i = *(_QWORD **)(qword_1E5DD76B7C0 + 704); v5 != i; ++v5 )
    {
      if ( a2 <= 0 )
        break;
      v7 = *v5;
      if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 104LL))(*v5) )
      {
        LODWORD(v2) = v2 + 1;
        *v4++ = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 8LL))(v7, v12);
        --a2;
      }
    }
  }
  else
  {
    for ( j = *(_QWORD **)(qword_1E5DD76B7C0 + 704); v5 != j; v2 = v10 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 104LL))(*v5);
      v10 = v2 + 1;
      if ( !v9 )
        v10 = v2;
      ++v5;
    }
  }
  return (unsigned int)v2;
}

