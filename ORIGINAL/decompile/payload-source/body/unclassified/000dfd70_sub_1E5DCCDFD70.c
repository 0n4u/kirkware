// RVA 0xdfd70  size 282 B  kind function
// class -
// symbol sub_1E5DCCDFD70  category unclassified
// body is Hex-Rays output, unmodified: 000dfd70.c
// RVA 0xDFD70  EA 0x1E5DCCDFD70  size 282
// name sub_1E5DCCDFD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCDFD70(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rdi
  _BYTE *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  _BYTE v9[56]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE *v10; // [rsp+58h] [rbp-50h]
  _BYTE v11[56]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE *v12; // [rsp+98h] [rbp-10h]

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 88);
  if ( !v4 )
    return;
  v5 = a1 + 32;
  v6 = nullptr;
  v10 = nullptr;
  if ( v4 != v5 )
  {
    v10 = (_BYTE *)v4;
    goto LABEL_6;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 8LL))(v4, v9);
  v10 = (_BYTE *)v4;
  v7 = *(_QWORD *)(v5 + 56);
  if ( v7 )
  {
    LOBYTE(a2) = v7 != v5;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(v5 + 56), a2);
    v4 = (__int64)v10;
LABEL_6:
    v7 = 0;
    *(_QWORD *)(v5 + 56) = 0;
  }
  v12 = nullptr;
  if ( (_BYTE *)v5 != v11 )
  {
    sub_1E5DCCD4630(v5, (__int64)v11);
    v4 = (__int64)v10;
    v6 = v12;
  }
  if ( v6 )
  {
    LOBYTE(a2) = v6 != v11;
    (*(void (__fastcall **)(_BYTE *, __int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2, v7);
    v4 = (__int64)v10;
  }
  if ( !v4 )
  {
    sub_1E5DD09D5FC(0, a2);
    JUMPOUT(0x1E5DCCDFE8ALL);
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, v2, v7);
  if ( v10 )
  {
    LOBYTE(v8) = v10 != v9;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v10 + 32LL))(v10, v8);
  }
}

