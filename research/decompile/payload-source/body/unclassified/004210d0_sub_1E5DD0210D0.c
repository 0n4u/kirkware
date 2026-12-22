// RVA 0x4210d0  size 247 B  kind function
// class -
// symbol sub_1E5DD0210D0  category unclassified
// body is Hex-Rays output, unmodified: 004210d0.c
// RVA 0x4210D0  EA 0x1E5DD0210D0  size 247
// name sub_1E5DD0210D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0210D0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // esi
  __int64 result; // rax
  int v5; // r9d
  __int64 v6; // r8
  char v7; // al
  __int64 v8; // rdi
  __int64 v9; // rax
  const char *v10; // r8
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  sub_1E5DCFE9350(a1, (__int64)"InitiateTransfer()");
  v3 = 1;
  result = sub_1E5DD0025D0(a1, 1, 1u, &v11);
  if ( !(_DWORD)result && v11 )
  {
    if ( *(_BYTE *)(v1 + 1959) == 33 )
    {
      sub_1E5DD0070F0(a1, *(_QWORD *)(a1 + 4448));
      sub_1E5DCFF15D0(*(_QWORD *)(v1 + 576));
      LODWORD(v6) = -1;
      v7 = 1;
      v3 = 2;
    }
    else
    {
      v6 = *(_QWORD *)(v1 + 1912);
      v7 = 0;
    }
    LOBYTE(v5) = 1;
    sub_1E5DD033760(a1, v3, v6, v5, v7);
    *(_BYTE *)(v1 + 1696) = 1;
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(unsigned __int8 *)(v8 + 1958);
    if ( (_BYTE)v9 )
    {
      if ( v8 )
        v10 = off_1E5DD1B9240[v9];
      else
        v10 = "???";
      sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v10, "STOP");
    }
    *(_BYTE *)(v8 + 1958) = 0;
    return 0;
  }
  return result;
}

