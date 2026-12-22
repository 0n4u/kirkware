// RVA 0xe6c10  size 338 B  kind function
// class -
// symbol sub_1E5DCCE6C10  category unclassified
// body is Hex-Rays output, unmodified: 000e6c10.c
// RVA 0xE6C10  EA 0x1E5DCCE6C10  size 338
// name sub_1E5DCCE6C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6C10(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rcx
  void *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-88h] BYREF
  __int128 v12; // [rsp+40h] [rbp-78h]
  _BYTE v13[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v14[72]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v15; // [rsp+C8h] [rbp+10h]

  *(_QWORD *)a1 = &cpr::StringHolder_class_cpr::Url_::vtable;
  v4 = a1 + 8;
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v5 = 15;
  *(_QWORD *)(a1 + 32) = 15;
  *(_BYTE *)(a1 + 8) = 0;
  v15 = sub_1E5DCC0F400((__int64)v13, a1 + 8);
  v6 = sub_1E5DCC0F400((__int64)v14, v15);
  sub_1E5DCD0ADF0(&v11, *a2, a2[1], v6);
  std::string::_Tidy_deallocate(v15);
  if ( (__int128 *)v4 == &v11 )
  {
    v5 = *((_QWORD *)&v12 + 1);
  }
  else
  {
    v7 = *(_QWORD *)(v4 + 24);
    if ( v7 > 0xF )
    {
      v8 = *(_QWORD **)v4;
      if ( v7 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v8 - *(v8 - 1) - 8 > 0x1F )
          goto LABEL_14;
        v8 = (_QWORD *)*(v8 - 1);
      }
      operator_delete(v8);
    }
    *(_OWORD *)v4 = v11;
    *(_OWORD *)(v4 + 16) = v12;
    LOBYTE(v11) = 0;
  }
  if ( v5 > 0xF )
  {
    v9 = (void *)v11;
    if ( v5 + 1 < 0x1000 || (v9 = *(void **)(v11 - 8), (unsigned __int64)(v11 - (_QWORD)v9 - 8) <= 0x1F) )
    {
      operator_delete(v9);
      goto LABEL_13;
    }
LABEL_14:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_13:
  *(_QWORD *)a1 = &cpr::Url::vtable;
  return a1;
}

