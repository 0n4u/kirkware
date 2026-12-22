// RVA 0x157F70  EA 0x1E5DCD57F70  size 734
// name sub_1E5DCD57F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD57F70(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 *v7; // rbx
  __int64 *v8; // rax
  size_t v9; // rcx
  LPVOID *v10; // rax
  char *v11; // r14
  unsigned __int64 v12; // rbx
  size_t v13; // rax
  _QWORD *v14; // r12
  char *v15; // rax
  _QWORD *v17; // rbx
  unsigned __int64 jumpbuf_sp; // rax
  const void **v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int128 pExceptionObject; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  void *Src; // [rsp+50h] [rbp-B0h]
  void *v28; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  size_t Size; // [rsp+70h] [rbp-90h]
  unsigned __int64 v31; // [rsp+78h] [rbp-88h]
  _QWORD v32[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v33[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v34[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v35[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v36[88]; // [rsp+108h] [rbp+8h] BYREF
  size_t v37; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v17 = sub_1E5DCC6BC60(v34, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp(a3);
    v19 = (const void **)sub_1E5DCC28FC0(v33, jumpbuf_sp);
    v20 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v32, "sodium.aead.chachapoly.encode: Invalid key size (", v19);
    v21 = sub_1E5DCC35A60((__int64)lpMem, v20, " != ");
    v22 = (_QWORD *)sub_1E5DCC5FA60((__int64)v35, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v36, v22, ")");
    std::domain_error::domain_error((__int64)&pExceptionObject, v23);
    throw (std::runtime_error *)&pExceptionObject;
  }
  v6 = operator new(8u);
  sub_1E5DD05A550(v6, 8);
  v32[1] = 0;
  v32[2] = 8;
  v32[3] = 15;
  v32[0] = *v6;
  j_j_j__free_base(v6);
  v25 = 8;
  v26 = 15;
  pExceptionObject = v32[0];
  v28 = v33;
  v7 = (__int64 *)sub_1E5DCC0F400((__int64)v33, a3);
  v8 = (__int64 *)sub_1E5DCC0F400((__int64)v34, a2);
  sub_1E5DCD56590(lpMem, v8, v7, (__int64 *)&pExceptionObject);
  v9 = Size;
  if ( 0x7FFFFFFFFFFFFFFFLL - Size < 8 )
    sub_1E5DCC05CE0();
  v10 = lpMem;
  v11 = (char *)lpMem[0];
  if ( v31 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  Src = v10;
  v12 = 15;
  v28 = v32;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v13 = v9 + 8;
  v37 = v9 + 8;
  v14 = a1;
  if ( v9 + 8 > 0xF )
  {
    v12 = v13 | 0xF;
    if ( (v13 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v12 < 0x16 )
        v12 = 22;
    }
    else
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v14 = sub_1E5DCC108E0(v12 + 1);
    *a1 = v14;
    v13 = v37;
    v9 = Size;
  }
  a1[2] = v13;
  a1[3] = v12;
  memcpy(v14, Src, v9);
  memcpy((char *)v14 + Size, v28, sizeof(_QWORD));
  *((_BYTE *)v14 + v37) = 0;
  if ( v31 > 0xF )
  {
    v15 = v11;
    if ( v31 + 1 >= 0x1000 )
    {
      v11 = *((char **)v11 - 1);
      if ( (unsigned __int64)(v15 - v11 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v11);
  }
  sub_1E5DCC10CE0(a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

