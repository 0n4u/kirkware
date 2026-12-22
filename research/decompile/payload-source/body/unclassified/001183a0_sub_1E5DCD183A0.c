// RVA 0x1183a0  size 295 B  kind function
// class -
// symbol sub_1E5DCD183A0  category unclassified
// body is Hex-Rays output, unmodified: 001183a0.c
// RVA 0x1183A0  EA 0x1E5DCD183A0  size 295
// name sub_1E5DCD183A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD183A0(__int64 a1, HANDLE *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  _QWORD *Value; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _BYTE **v11; // rdx
  void (__fastcall **v12)(_QWORD, __int64); // rbx
  struct _OVERLAPPED *v13; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( (v4 & 1) != 0 )
    goto LABEL_7;
  v5 = *(_QWORD *)((v4 & 0xFFFFFFFFFFFFFFFCuLL) + 16);
  v6 = v5 + 40;
  if ( !v5 )
    v6 = 0;
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
    goto LABEL_7;
  while ( *Value != v6 )
  {
    Value = (_QWORD *)Value[2];
    if ( !Value )
      goto LABEL_7;
  }
  if ( Value[1] )
  {
    v12 = (void (__fastcall **)(_QWORD, __int64))*a2;
    *a2 = nullptr;
    if ( v12 )
    {
      LOBYTE(v8) = 1;
      (*v12)(v12, v8);
    }
  }
  else
  {
LABEL_7:
    v9 = TlsGetValue(dwTlsIndex);
    if ( v9 )
      v11 = (_BYTE **)v9[1];
    else
      v11 = nullptr;
    v13 = (struct _OVERLAPPED *)sub_1E5DCCFE090(v10, v11, 72);
    v13[1].Internal = 0;
    v13[1].InternalHigh = (ULONG_PTR)sub_1E5DCD1B840;
    v13->Internal = 0;
    v13->InternalHigh = 0;
    v13->Pointer = nullptr;
    v13->hEvent = nullptr;
    v13[1].Offset = 0;
    v13[1].hEvent = *a2;
    *a2 = nullptr;
    sub_1E5DCCD6D70(*(_QWORD *)((*(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFFFFCuLL) + 16), v13);
  }
}

