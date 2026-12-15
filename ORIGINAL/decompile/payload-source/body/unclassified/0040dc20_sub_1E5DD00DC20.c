// RVA 0x40dc20  size 667 B  kind function
// class -
// symbol sub_1E5DD00DC20  category unclassified
// body is Hex-Rays output, unmodified: 0040dc20.c
// RVA 0x40DC20  EA 0x1E5DD00DC20  size 667
// name sub_1E5DD00DC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD00DC20(__int64 a1, __int64 a2, const void *a3, unsigned __int64 a4, int *a5)
{
  __int64 v5; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r12
  bool v11; // zf
  unsigned int *v12; // rdi
  char *v13; // r12
  unsigned int v14; // eax
  char *v15; // r9
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // ecx
  int Error; // eax
  int v26; // [rsp+30h] [rbp-71h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-69h]
  __int64 v28; // [rsp+40h] [rbp-61h]
  const void *v29; // [rsp+48h] [rbp-59h]
  _DWORD v30[2]; // [rsp+50h] [rbp-51h] BYREF
  _DWORD *v31; // [rsp+58h] [rbp-49h]
  _DWORD v32[2]; // [rsp+60h] [rbp-41h] BYREF
  char *v33; // [rsp+68h] [rbp-39h]
  unsigned int v34; // [rsp+70h] [rbp-31h]
  int v35; // [rsp+74h] [rbp-2Dh]
  char *v36; // [rsp+78h] [rbp-29h]
  int v37; // [rsp+80h] [rbp-21h]
  int v38; // [rsp+84h] [rbp-1Dh]
  char *v39; // [rsp+88h] [rbp-19h]
  __int64 v40; // [rsp+90h] [rbp-11h]
  __int64 v41; // [rsp+98h] [rbp-9h]

  v5 = *(_QWORD *)(a1 + 16);
  v29 = a3;
  v9 = -1;
  v10 = *(_QWORD *)(v5 + 64);
  v28 = v10;
  v11 = *(_DWORD *)(v10 + 24) == 0;
  v27 = (_QWORD *)(v10 + 8);
  v12 = (unsigned int *)(v10 + 16);
  if ( v11 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(qword_1E5DD3E4128 + 88))(
           *(_QWORD *)(v10 + 8),
           4,
           v10 + 16) )
    {
      *a5 = 55;
      return v9;
    }
  }
  else
  {
    v27 = (_QWORD *)(v10 + 8);
  }
  if ( a4 > *(unsigned int *)(v10 + 24) )
    a4 = *(unsigned int *)(v10 + 24);
  v13 = (char *)off_1E5DD2F6D98(a4 + *v12 + *(unsigned int *)(v10 + 20));
  if ( v13 )
  {
    v32[0] = *v12;
    v32[1] = 7;
    v33 = v13;
    v14 = sub_1E5DCFE84E0(a4);
    v15 = &v13[*v12];
    v34 = v14;
    v36 = v15;
    v35 = 1;
    v16 = *v12;
    v37 = *(_DWORD *)(v28 + 20);
    v38 = 6;
    v40 = 0;
    v41 = 0;
    v39 = &v13[a4 + v16];
    v30[0] = 0;
    v31 = v32;
    v30[1] = 4;
    memmove(v15, v29, a4);
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD))(qword_1E5DD3E4128 + 200))(*v27, 0, v30, 0);
    if ( v17 )
    {
      v23 = 55;
      if ( v17 == -2146893056 )
        v23 = 27;
LABEL_26:
      *a5 = v23;
    }
    else
    {
      v9 = 0;
      a4 = v37 + v34 + v32[0];
      if ( v37 + v34 + v32[0] )
      {
        while ( 1 )
        {
          v18 = sub_1E5DD004FA0(a2, nullptr, 0);
          v19 = v18;
          if ( v18 < 0 )
            break;
          if ( !v18 )
            v19 = 0x7FFFFFFFFFFFFFFFLL;
          v20 = sub_1E5DD002310(a1, a2);
          v21 = sub_1E5DD015DA0(-1, -1, v20, v19);
          if ( v21 < 0 )
          {
            Error = WSAGetLastError();
            sub_1E5DCFE90A0(a2, "select/poll on SSL socket, errno: %d", Error);
            *a5 = 55;
            v9 = -1;
            goto LABEL_27;
          }
          if ( !v21 )
            break;
          v22 = sub_1E5DD002560(*(_QWORD *)(a1 + 8), a2, (__int64)&v13[v9], a4 - v9, 0, &v26);
          v23 = v26;
          if ( v26 != 81 )
          {
            if ( v26 )
            {
              v9 = -1;
              goto LABEL_26;
            }
            v9 += v22;
          }
          if ( a4 <= v9 )
            goto LABEL_27;
        }
        sub_1E5DCFE90A0(a2, "schannel: timed out sending data (bytes sent: %zd)", v9);
        *a5 = 28;
        v9 = -1;
      }
    }
LABEL_27:
    off_1E5DD2F6DA0(v13);
    if ( a4 == v9 )
      return v34;
  }
  else
  {
    *a5 = 27;
  }
  return v9;
}

