// RVA 0x107E20  EA 0x1E5DCD07E20  size 218
// name sub_1E5DCD07E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD07E20(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  _BYTE v7[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[56]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *v9; // [rsp+78h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(v2 + 120) != -1 )
    {
      sub_1E5DCD131C0(v2 + 112, v7);
      sub_1E5DCD107E0(v2 + 112);
    }
    v3 = *(_QWORD *)(a1 + 80);
    if ( !v3 )
      goto LABEL_13;
    v9 = nullptr;
    if ( v3 == a1 + 24 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 8LL))(v3, v8);
      v9 = (_BYTE *)v3;
      v5 = *(_QWORD *)(a1 + 80);
      if ( !v5 )
      {
LABEL_10:
        if ( !v3 )
          __scrt_throw_std_bad_alloc();
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        if ( v9 )
        {
          LOBYTE(v6) = v9 != v8;
          (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v9 + 32LL))(v9, v6);
        }
LABEL_13:
        *(_DWORD *)(a1 + 120) = 0;
        return;
      }
      LOBYTE(v4) = v5 != a1 + 24;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 32LL))(*(_QWORD *)(a1 + 80), v4);
      v3 = (__int64)v9;
    }
    else
    {
      v9 = (_BYTE *)v3;
    }
    *(_QWORD *)(a1 + 80) = 0;
    goto LABEL_10;
  }
}

