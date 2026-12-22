// RVA 0x4ba780  size 558 B  kind method
// class ix::SocketMbedTLS  vtable slot 2
// symbol ix::SocketMbedTLS::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 004ba780.c
// RVA 0x4BA780  EA 0x1E5DD0BA780  size 558
// name ix::SocketMbedTLS::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ix::SocketMbedTLS::vfunc2(__int64 a1, __int64 a2, unsigned int a3, void **a4, __int64 a5)
{
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // edi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  char *v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // rbx
  __int64 v19; // [rsp+30h] [rbp-158h]
  _BYTE v20[256]; // [rsp+40h] [rbp-148h] BYREF

  v9 = a1 + 3744;
  v19 = a1 + 3744;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 3744) )
LABEL_26:
    sub_1E5DD0A0268(5);
  v10 = *(_DWORD *)(v9 + 76);
  if ( v10 == 0x7FFFFFFF )
  {
LABEL_25:
    *(_DWORD *)(v9 + 76) = v10 - 1;
    sub_1E5DD0A0268(6);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 8), sub_1E5DD0B83B0(a2, a3, (__int64)a4, a5));
  if ( *(_DWORD *)(a1 + 8) == -1 )
  {
    sub_1E5DD0A02D0(v19);
  }
  else
  {
    sub_1E5DD0A02D0(v19);
    LOBYTE(v11) = 1;
    if ( (unsigned __int8)sub_1E5DD0BA9B0(a1, a2, v11, a4) )
    {
      sub_1E5DD13B130(a1 + 104, a1 + 8, (unsigned int)sub_1E5DD145D40, (unsigned int)sub_1E5DD145CE0, 0);
      do
      {
        if ( (unsigned int)sub_1E5DD0A02C8(v9) )
          goto LABEL_26;
        v10 = *(_DWORD *)(v9 + 76);
        if ( v10 == 0x7FFFFFFF )
          goto LABEL_25;
        v12 = sub_1E5DD138D70(a1 + 104);
        sub_1E5DD0A02D0(v9);
        v13 = *(_QWORD *)(a5 + 56);
        if ( !v13 )
          sub_1E5DD09D5FC();
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13) )
        {
          sub_1E5DCC2A700((__int64)a4, "Cancellation requested", 0x16u);
          goto LABEL_20;
        }
      }
      while ( v12 == -26880 || v12 == -26752 );
      if ( !v12 )
        return 1;
      sub_1E5DD101530(v12, v20, 256);
      sub_1E5DCC2A700((__int64)a4, "error in handshake : ", 0x15u);
      v14 = -1;
      do
        ++v14;
      while ( v20[v14] );
      v15 = (char *)a4[2];
      v16 = (unsigned __int64)a4[3];
      if ( v14 > v16 - (unsigned __int64)v15 )
      {
        sub_1E5DCF5C720(a4, v14, 0, v20, v14);
      }
      else
      {
        a4[2] = &v15[v14];
        if ( v16 > 0xF )
          a4 = (void **)*a4;
        v17 = &v15[(_QWORD)a4];
        memmove(&v15[(_QWORD)a4], v20, v14);
        v17[v14] = 0;
      }
    }
LABEL_20:
    ix::SocketMbedTLS::vfunc3(a1);
  }
  return 0;
}

