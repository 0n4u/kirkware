// RVA 0x15C2D0  EA 0x1E5DCD5C2D0  size 740
// name sub_1E5DCD5C2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD5C2D0(_QWORD *a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rbx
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
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-80h] BYREF
  size_t Size; // [rsp+90h] [rbp-70h]
  unsigned __int64 v34; // [rsp+98h] [rbp-68h]
  _QWORD v35[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v36[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v37[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v38[88]; // [rsp+108h] [rbp+8h] BYREF
  size_t v39; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v17 = sub_1E5DCC6BC60(v36, 0x20u);
    jumpbuf_sp = _except_get_jumpbuf_sp(a3);
    v19 = (const void **)sub_1E5DCC28FC0(v35, jumpbuf_sp);
    v20 = (_QWORD *)sub_1E5DCC6ABC0((__int64)lpMem, "sodium.aead.gcm.encode: Invalid key size (", v19);
    v21 = sub_1E5DCC35A60((__int64)&v29, v20, " != ");
    v22 = (_QWORD *)sub_1E5DCC5FA60((__int64)v37, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v38, v22, ")");
    std::domain_error::domain_error((__int64)&pExceptionObject, v23);
    throw (std::runtime_error *)&pExceptionObject;
  }
  v6 = operator new(0xCu);
  sub_1E5DD05A550(v6, 12);
  HIDWORD(v29) = 0;
  v30 = 12;
  v31 = 15;
  *(_QWORD *)&v29 = *(_QWORD *)v6;
  DWORD2(v29) = v6[2];
  j_j_j__free_base(v6);
  v25 = 12;
  v26 = 15;
  pExceptionObject = v29;
  v28 = v35;
  v7 = (__int64 *)sub_1E5DCC0F400((__int64)v35, a3);
  v8 = (__int64 *)sub_1E5DCC0F400((__int64)v36, a2);
  sub_1E5DCD5A8E0(lpMem, v8, v7, (__int64 *)&pExceptionObject);
  v9 = Size;
  if ( 0x7FFFFFFFFFFFFFFFLL - Size < 0xC )
    sub_1E5DCC05CE0();
  v10 = lpMem;
  v11 = (char *)lpMem[0];
  if ( v34 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  Src = v10;
  v12 = 15;
  v28 = &v29;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v13 = v9 + 12;
  v39 = v9 + 12;
  v14 = a1;
  if ( v9 + 12 > 0xF )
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
    v13 = v39;
    v9 = Size;
  }
  a1[2] = v13;
  a1[3] = v12;
  memcpy(v14, Src, v9);
  memcpy((char *)v14 + Size, v28, 0xCu);
  *((_BYTE *)v14 + v39) = 0;
  if ( v34 > 0xF )
  {
    v15 = v11;
    if ( v34 + 1 >= 0x1000 )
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

