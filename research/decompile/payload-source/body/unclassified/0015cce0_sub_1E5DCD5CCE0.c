// RVA 0x15cce0  size 861 B  kind function
// class -
// symbol sub_1E5DCD5CCE0  category unclassified
// body is Hex-Rays output, unmodified: 0015cce0.c
// RVA 0x15CCE0  EA 0x1E5DCD5CCE0  size 861
// name sub_1E5DCD5CCE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD5CCE0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  size_t v8; // rbx
  _QWORD *v9; // rax
  bool v10; // cc
  const void *v11; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  void *v14; // r15
  LPVOID *v15; // rax
  _BYTE *v16; // rax
  _QWORD *v18; // rbx
  unsigned __int64 v19; // rax
  const void **v20; // rax
  void **v21; // rax
  __int64 v22; // rax
  void **v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  size_t v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 *v35; // [rsp+98h] [rbp-68h]
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  __int128 *v39; // [rsp+C0h] [rbp-40h]
  _QWORD *v40; // [rsp+C8h] [rbp-38h]
  _QWORD v41[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v42[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v43[80]; // [rsp+110h] [rbp+10h] BYREF
  const void *v44; // [rsp+188h] [rbp+88h]
  LPVOID *v45; // [rsp+188h] [rbp+88h]

  v6 = 0;
  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v18 = sub_1E5DCC6BC60(v41, 0x20u);
    v19 = NetMessageWriteable::vfunc10(a3);
    v20 = (const void **)sub_1E5DCC28FC0(&v36, v19);
    v21 = (void **)sub_1E5DCC6ABC0((__int64)&v32, "sodium.aes.gcm.decode: Invalid key size (", v20);
    v22 = sub_1E5DCC35A60((__int64)&v29, v21, " != ");
    v23 = (void **)sub_1E5DCC5FA60((__int64)v42, v22, (__int64)v18);
    v24 = (_QWORD *)sub_1E5DCC35A60((__int64)v43, v23, ")");
    sub_1E5DCC2E900((__int64)lpMem, v24);
    sub_1E5DD0BE040(lpMem, &_TI2_AVruntime_error_std__);
LABEL_31:
    sub_1E5DCC20E30(a1, v6, a3);
  }
  v7 = a2[2];
  v8 = v7 - 12;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  if ( v7 < 0xC )
    goto LABEL_31;
  v9 = a2;
  v10 = a2[3] <= 0xFu;
  if ( a2[3] > 0xFu )
    v9 = (_QWORD *)*a2;
  v33 = 12;
  v34 = 15;
  *(_QWORD *)&v32 = *(_QWORD *)((char *)v9 + v8);
  DWORD2(v32) = *(_DWORD *)((char *)v9 + v8 + 8);
  BYTE12(v32) = 0;
  *(_OWORD *)lpMem = 0;
  v27 = 0;
  v28 = 0;
  v11 = a2;
  v44 = a2;
  if ( !v10 )
  {
    v11 = (const void *)*a2;
    v44 = (const void *)*a2;
  }
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v8 > 0xF )
  {
    v13 = v8 | 0xF;
    if ( (v8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v13 < 0x16 )
        v13 = 22;
    }
    else
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v14 = (void *)operator_new(v13 + 1);
    lpMem[0] = v14;
    v27 = v8;
    v28 = v13;
    memmove(v14, v44, v8);
    *((_BYTE *)v14 + v8) = 0;
  }
  else
  {
    v27 = v8;
    v28 = 15;
    memmove(lpMem, v11, v8);
    *((_BYTE *)lpMem + v8) = 0;
    v13 = v28;
    v8 = v27;
    v14 = lpMem[0];
  }
  v39 = &v36;
  v37 = 12;
  v38 = 15;
  v36 = v32;
  v40 = v41;
  v35 = (__int64 *)sub_1E5DCC0F400((__int64)v41, a3);
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v15 = lpMem;
  if ( v13 > 0xF )
    v15 = (LPVOID *)v14;
  v45 = v15;
  if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v8 > 0xF )
  {
    if ( (v8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v12 = v8 | 0xF;
      if ( (v8 | 0xF) < 0x16 )
        v12 = 22;
    }
    *(_QWORD *)&v29 = operator_new(v12 + 1);
    v30 = v8;
    v31 = v12;
    memmove((void *)v29, v45, v8 + 1);
  }
  else
  {
    v30 = v8;
    v31 = 15;
    v29 = *(_OWORD *)v15;
  }
  sub_1E5DCD5B5D0(a1, (__int64 *)&v29, v35, (__int64 *)&v36);
  if ( v13 > 0xF )
  {
    v16 = v14;
    if ( v13 + 1 >= 0x1000 )
    {
      v14 = *((void **)v14 - 1);
      if ( (unsigned __int64)(v16 - (_BYTE *)v14 - 8) > 0x1F )
      {
        HIDWORD(v25) = 0;
        invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(v14);
  }
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate(a3);
  return a1;
}

