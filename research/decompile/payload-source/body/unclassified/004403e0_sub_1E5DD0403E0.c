// RVA 0x4403e0  size 390 B  kind function
// class -
// symbol sub_1E5DD0403E0  category unclassified
// body is Hex-Rays output, unmodified: 004403e0.c
// RVA 0x4403E0  EA 0x1E5DD0403E0  size 390
// name sub_1E5DD0403E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0403E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  int v16; // ebx
  __int64 result; // rax
  unsigned int v18; // ebx
  int v19; // [rsp+60h] [rbp-61h] BYREF
  int v20; // [rsp+64h] [rbp-5Dh]
  _DWORD *v21; // [rsp+68h] [rbp-59h]
  _DWORD v22[2]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v23; // [rsp+78h] [rbp-49h]
  _BYTE v24[8]; // [rsp+80h] [rbp-41h] BYREF
  int v25; // [rsp+88h] [rbp-39h] BYREF
  char *v26; // [rsp+90h] [rbp-31h]
  _DWORD v27[2]; // [rsp+98h] [rbp-29h] BYREF
  _DWORD *v28; // [rsp+A0h] [rbp-21h]
  _DWORD v29[2]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-11h]
  int v31; // [rsp+B8h] [rbp-9h]
  int v32; // [rsp+BCh] [rbp-5h]
  char *v33; // [rsp+C0h] [rbp-1h]
  _BYTE v34[8]; // [rsp+C8h] [rbp+7h] BYREF
  char v35; // [rsp+D0h] [rbp+Fh] BYREF

  v21 = v29;
  v6 = *(_QWORD *)(a4 + 104);
  v30 = *(_QWORD *)(a4 + 96);
  v19 = 0;
  v20 = 1;
  v29[1] = 2;
  v8 = sub_1E5DCFE84E0(v6);
  v9 = *(_QWORD *)a4;
  v29[0] = v8;
  if ( v9 )
  {
    v26 = &v35;
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, int *))(qword_1E5DD3E4128 + 88))(v9, 26, &v25) )
    {
      ++v20;
      v31 = v25;
      v33 = v26;
      v32 = 14;
    }
  }
  v10 = *(_QWORD *)(a4 + 80);
  v28 = v22;
  v23 = *(_QWORD *)(a4 + 88);
  v27[0] = 0;
  v27[1] = 1;
  v22[1] = 2;
  v11 = sub_1E5DCFE84E0(v10);
  v12 = *(_QWORD *)(a4 + 16);
  v13 = *(_QWORD *)(a4 + 112);
  v14 = *(_QWORD *)(a4 + 8);
  v22[0] = v11;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, _DWORD, int *, _DWORD, __int64, _DWORD *, _BYTE *, _BYTE *))(qword_1E5DD3E4128 + 48))(
          v14,
          v12,
          v13,
          0,
          0,
          0,
          &v19,
          0,
          v12,
          v27,
          v24,
          v34);
  v16 = v15;
  if ( v15 )
  {
    sub_1E5DCFE9190(a1, "NTLM handshake failure (type-3 message): Status=%lx", v15);
    result = 94;
    if ( v16 == -2146893056 )
      return 27;
  }
  else
  {
    v18 = sub_1E5DD03EAF0(a5, *(const void **)(a4 + 88), v22[0]);
    sub_1E5DD0400C0(a4);
    return v18;
  }
  return result;
}

