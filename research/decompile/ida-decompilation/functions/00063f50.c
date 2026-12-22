// RVA 0x63F50  EA 0x1E5DCC63F50  size 214
// name sub_1E5DCC63F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC63F50(__int64 a1, unsigned int *a2)
{
  bool v4; // cc
  _QWORD *v5; // rax
  unsigned __int64 v6; // rdx
  void *v7; // rcx
  __int128 v8; // xmm0
  _QWORD *v10; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+38h] [rbp-30h]
  _QWORD v12[3]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-10h]

  (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(**((_QWORD **)a2 + 1) + 16LL))(*((_QWORD *)a2 + 1), v12, *a2);
  v4 = v13 <= 0xF;
  *(_QWORD *)a1 = &std::exception::`vftable';
  v11 = 1;
  v5 = v12;
  if ( !v4 )
    v5 = (_QWORD *)v12[0];
  v10 = v5;
  *(_OWORD *)(a1 + 8) = 0;
  sub_1E5DD0BD930(&v10);
  v6 = v13;
  *(_QWORD *)a1 = &std::runtime_error::`vftable';
  if ( v6 > 0xF )
  {
    v7 = (void *)v12[0];
    if ( v6 + 1 >= 0x1000 )
    {
      v7 = *(void **)(v12[0] - 8LL);
      if ( (unsigned __int64)(v12[0] - (_QWORD)v7 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC64025LL);
      }
    }
    sub_1E5DD09C290(v7);
  }
  v8 = *(_OWORD *)a2;
  *(_QWORD *)a1 = &std::system_error::`vftable';
  *(_OWORD *)(a1 + 24) = v8;
  return a1;
}

