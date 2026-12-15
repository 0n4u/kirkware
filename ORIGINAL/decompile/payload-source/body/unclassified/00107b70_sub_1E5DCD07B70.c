// RVA 0x107b70  size 675 B  kind function
// class -
// symbol sub_1E5DCD07B70  category unclassified
// body is Hex-Rays output, unmodified: 00107b70.c
// RVA 0x107B70  EA 0x1E5DCD07B70  size 675
// name sub_1E5DCD07B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD07B70(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // r8
  __int128 v8; // [rsp+20h] [rbp-49h] BYREF
  _BYTE *v9; // [rsp+30h] [rbp-39h] BYREF
  char v10; // [rsp+38h] [rbp-31h]
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  char v12; // [rsp+48h] [rbp-21h]
  char v13; // [rsp+50h] [rbp-19h]
  __int64 (__fastcall **v14)(LPVOID); // [rsp+58h] [rbp-11h]
  __int128 v15; // [rsp+60h] [rbp-9h] BYREF
  __int128 v16; // [rsp+70h] [rbp+7h]
  __int64 (__fastcall **v17)(LPVOID); // [rsp+80h] [rbp+17h] BYREF
  _OWORD v18[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 *v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v20; // [rsp+E0h] [rbp+77h] BYREF

  v2 = sub_1E5DD09BEE4(208);
  v19 = (__int64 *)v2;
  *(_QWORD *)v2 = &std::_Associated_state_int_::vtable;
  *(_QWORD *)(v2 + 8) = 1;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  sub_1E5DD0A24A0(v2 + 16);
  *(_OWORD *)(v2 + 56) = 0;
  *(_OWORD *)(v2 + 72) = 0;
  *(_OWORD *)(v2 + 88) = 0;
  *(_OWORD *)(v2 + 40) = 0;
  *(_DWORD *)(v2 + 104) = -1;
  *(_DWORD *)(v2 + 32) = 2;
  *(_DWORD *)(v2 + 108) = 0;
  *(_QWORD *)(v2 + 112) = 0;
  *(_QWORD *)(v2 + 120) = 0;
  *(_OWORD *)(v2 + 128) = 0;
  *(_OWORD *)(v2 + 144) = 0;
  *(_OWORD *)(v2 + 160) = 0;
  *(_QWORD *)(v2 + 176) = 0;
  *(_BYTE *)(v2 + 184) = 0;
  *(_DWORD *)(v2 + 188) = 0;
  *(_WORD *)(v2 + 192) = 0;
  *(_BYTE *)(v2 + 194) = 0;
  *(_QWORD *)(v2 + 200) = 0;
  v11 = v2;
  v12 = 0;
  v13 = 1;
  BYTE8(v8) = 1;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v19 = &v11;
  v20 = &v11;
  sub_1E5DCD0B670(a1 + 128, &v20, &v19);
  *(_QWORD *)&v8 = 0;
  v9 = (_BYTE *)v2;
  v10 = 1;
  if ( *(_BYTE *)(v2 + 184) )
    sub_1E5DCCD9190(4);
  LOBYTE(v3) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 16LL))(v2, v3);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v2 + 200);
    if ( v5 )
      result = (**v5)(v5, v2);
    else
      result = (**(__int64 (__fastcall ***)(__int64, __int64))v2)(v2, 1);
  }
  v6 = v11;
  if ( v11 )
  {
    if ( (!v12 || !*(_BYTE *)(v11 + 184)) && !*(_DWORD *)(v11 + 188) )
    {
      LODWORD(v8) = 1;
      DWORD1(v8) = HIDWORD(v9);
      *((_QWORD *)&v8 + 1) = &off_1E5DD2FAAF0;
      v14 = &std::exception::vtable;
      v15 = 0;
      v9 = byte_1E5DD243C45;
      v10 = 1;
      sub_1E5DD0BD930(&v9);
      v14 = &std::future_error::vtable;
      v16 = v8;
      v17 = &std::exception::vtable;
      v18[0] = 0;
      sub_1E5DD0BD930(&v15);
      v17 = &std::future_error::vtable;
      v18[1] = v16;
      v8 = 0;
      sub_1E5DD0A24A0(&v8);
      sub_1E5DD0A2474(&v8, &v17, &_TI3_AVfuture_error_std__);
      v17 = &std::exception::vtable;
      sub_1E5DD0BD9B0(v18);
      sub_1E5DCD04480(&v11, (__int64)&v8);
      v14 = &std::exception::vtable;
      result = sub_1E5DD0BD9B0(&v15);
      v6 = v11;
    }
    if ( v6 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 0xFFFFFFFF) == 1 )
    {
      v7 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v6 + 200);
      if ( v7 )
        return (**v7)(*(_QWORD *)(v6 + 200), v6);
      else
        return (**(__int64 (__fastcall ***)(__int64, __int64))v6)(v6, 1);
    }
  }
  return result;
}

