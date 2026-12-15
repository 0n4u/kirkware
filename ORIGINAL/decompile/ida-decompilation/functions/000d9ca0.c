// RVA 0xD9CA0  EA 0x1E5DCCD9CA0  size 211
// name sub_1E5DCCD9CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD9CA0(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // rdx
  bool v5; // cc
  __int128 *v6; // rax
  unsigned __int64 v7; // rdx
  void *v8; // rcx
  __int128 *v10; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+38h] [rbp-30h]
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-18h]

  v2 = a2[1];
  v4 = *a2;
  v12 = 0;
  v13 = 0;
  sub_1E5DCC0CA90((__int64 *)&v12, v4, v2);
  v5 = *((_QWORD *)&v13 + 1) <= 0xFu;
  *(_QWORD *)a1 = &std::exception::`vftable';
  v11 = 1;
  v6 = &v12;
  if ( !v5 )
    v6 = (__int128 *)v12;
  v10 = v6;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v10);
  v7 = *((_QWORD *)&v13 + 1);
  *(_QWORD *)a1 = &std::runtime_error::`vftable';
  if ( v7 > 0xF )
  {
    v8 = (void *)v12;
    if ( v7 + 1 >= 0x1000 )
    {
      v8 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCCD9D72LL);
      }
    }
    sub_1E5DD09C290(v8);
  }
  *(_QWORD *)a1 = &restinio::exception_t::`vftable';
  return a1;
}

