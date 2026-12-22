// RVA 0x4433b0  size 875 B  kind function
// class -
// symbol sub_1E5DD0433B0  category unclassified
// body is Hex-Rays output, unmodified: 004433b0.c
// RVA 0x4433B0  EA 0x1E5DD0433B0  size 875
// name sub_1E5DD0433B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0433B0(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r12d
  unsigned int v14; // r12d
  void *v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rbx
  _BYTE *v18; // rax
  void *v19; // rdi
  void *v20; // rsi
  unsigned int v21; // eax
  __int64 v22; // rcx
  int v23; // ebx
  unsigned int v24; // ecx
  __int64 v26; // r12
  void *v27; // rax
  __int64 v28; // r15
  __int64 v29; // rbx
  int v30; // [rsp+20h] [rbp-91h] BYREF
  _DWORD v31[2]; // [rsp+28h] [rbp-89h] BYREF
  __int64 v32; // [rsp+30h] [rbp-81h]
  int v33; // [rsp+38h] [rbp-79h]
  int v34; // [rsp+3Ch] [rbp-75h]
  unsigned __int8 *v35; // [rsp+40h] [rbp-71h]
  __int64 v36; // [rsp+48h] [rbp-69h]
  _DWORD v37[2]; // [rsp+50h] [rbp-61h] BYREF
  _DWORD *v38; // [rsp+58h] [rbp-59h]
  _DWORD v39[2]; // [rsp+60h] [rbp-51h] BYREF
  _DWORD *v40; // [rsp+68h] [rbp-49h]
  _BYTE v41[8]; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v42; // [rsp+78h] [rbp-39h]
  unsigned int v43; // [rsp+7Ch] [rbp-35h]
  _DWORD v44[2]; // [rsp+80h] [rbp-31h] BYREF
  const void *v45; // [rsp+88h] [rbp-29h]
  unsigned int v46; // [rsp+90h] [rbp-21h]
  int v47; // [rsp+94h] [rbp-1Dh]
  const void *v48; // [rsp+98h] [rbp-19h]
  unsigned int v49; // [rsp+A0h] [rbp-11h]
  int v50; // [rsp+A4h] [rbp-Dh]
  const void *v51; // [rsp+A8h] [rbp-9h]

  v36 = a5;
  v30 = 0;
  if ( !NetMessageWriteable::vfunc10(a3) )
    goto LABEL_30;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(qword_1E5DD3E4128 + 88))(*(_QWORD *)(a4 + 8), 0, v41);
  if ( v9 == -2146893056 )
    return 27;
  if ( v9 )
    return 94;
  v37[0] = 0;
  v38 = v31;
  v37[1] = 2;
  v31[1] = 10;
  v32 = bxz::detail::bz_stream_wrapper::vfunc5(a3);
  v10 = NetMessageWriteable::vfunc10(a3);
  v11 = sub_1E5DCFE84E0(v10);
  v12 = *(_QWORD *)(a4 + 8);
  v31[0] = v11;
  v34 = 1;
  v35 = nullptr;
  v33 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, _DWORD *, _QWORD, int *))(qword_1E5DD3E4128 + 208))(v12, v37, 0, &v30) )
  {
LABEL_30:
    sub_1E5DCFE9190(a1, "GSSAPI handshake failure (empty security message)");
    return 61;
  }
  if ( v33 != 4 )
  {
    sub_1E5DCFE9190(a1, "GSSAPI handshake failure (invalid security data)");
    return 61;
  }
  v13 = *v35;
  (*(void (__fastcall **)(unsigned __int8 *))(qword_1E5DD3E4128 + 128))(v35);
  v14 = v13 & 0x80000001;
  if ( !v14 )
  {
    sub_1E5DCFE9190(a1, "GSSAPI handshake failure (invalid security layer)");
    return 61;
  }
  v15 = (void *)off_1E5DD2F6D98(v43);
  if ( !v15 )
    return 27;
  v16 = 4;
  if ( a2 )
  {
    v17 = -1;
    do
      ++v17;
    while ( a2[v17] );
    v16 = v17 + 4;
  }
  v18 = (_BYTE *)off_1E5DD2F6D98(v16);
  v19 = v18;
  if ( !v18 )
    goto LABEL_26;
  *v18 = v14;
  v18[1] = 0;
  v18[2] = 0;
  v18[3] = 0;
  if ( a2 && *a2 )
    memmove(v18 + 4, a2, v16 - 4);
  v20 = (void *)off_1E5DD2F6D98(v42);
  if ( !v20 )
  {
LABEL_25:
    off_1E5DD2F6DA0(v19);
LABEL_26:
    off_1E5DD2F6DA0(v15);
    return 27;
  }
  v39[0] = 0;
  v40 = v44;
  v44[0] = v43;
  v39[1] = 3;
  v44[1] = 2;
  v45 = v15;
  v47 = 1;
  v48 = v19;
  v21 = sub_1E5DCFE84E0(v16);
  v22 = *(_QWORD *)(a4 + 8);
  v46 = v21;
  v49 = v42;
  v50 = 9;
  v51 = v20;
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, _QWORD, int))(qword_1E5DD3E4128 + 200))(
          v22,
          2147483649LL,
          v39,
          0,
          v30);
  if ( !v23 )
  {
    v26 = v44[0] + v46 + v49;
    v27 = (void *)off_1E5DD2F6D98(v26);
    v28 = (__int64)v27;
    if ( v27 )
    {
      memmove(v27, v45, v44[0]);
      v29 = v44[0];
      memmove((void *)(v28 + v44[0]), v48, v46);
      memmove((void *)(v29 + v28 + v46), v51, v49);
      off_1E5DD2F6DA0(v20);
      off_1E5DD2F6DA0(v19);
      off_1E5DD2F6DA0(v15);
      sub_1E5DD03EB70(v36, v28, v26, (__int64)sub_1E5DCFE61A0);
      return 0;
    }
    off_1E5DD2F6DA0(v20);
    goto LABEL_25;
  }
  off_1E5DD2F6DA0(v20);
  off_1E5DD2F6DA0(v19);
  off_1E5DD2F6DA0(v15);
  v24 = 94;
  if ( v23 == -2146893056 )
    return 27;
  return v24;
}

