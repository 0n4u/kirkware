// RVA 0x49b50  size 245 B  kind function
// class -
// symbol sub_1E5DCC49B50  category unknown
// body is Hex-Rays output, unmodified: 00049b50.c
// RVA 0x49B50  EA 0x1E5DCC49B50  size 245
// name sub_1E5DCC49B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC49B50(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  char *v5; // r9
  char v6; // dl
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1[2];
  if ( !*(_QWORD *)(v2 - 8) )
    goto LABEL_7;
  v14 = ((v2 - a1[1]) >> 3) - 1;
  v13 = 3;
  v3 = a1[21];
  if ( !v3 )
  {
    sub_1E5DD09D5FC();
    JUMPOUT(0x1E5DCC49C44LL);
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v3 + 16LL))(v3, &v14, &v13) )
  {
LABEL_7:
    a1[2] -= 8LL;
    sub_1E5DCC4ACB0(a1 + 4);
  }
  else
  {
    v4 = sub_1E5DCC4E7C0(v12, a1 + 23);
    v5 = *(char **)(a1[2] - 8LL);
    v6 = *v5;
    *v5 = *(_BYTE *)v4;
    *(_BYTE *)v4 = v6;
    v7 = *((_QWORD *)v5 + 1);
    *((_QWORD *)v5 + 1) = *(_QWORD *)(v4 + 8);
    *(_QWORD *)(v4 + 8) = v7;
    sub_1E5DCC454C0((__int64 *)(v4 + 8), *(_BYTE *)v4);
    a1[2] -= 8LL;
    sub_1E5DCC4ACB0(a1 + 4);
    v8 = a1[2];
    if ( a1[1] != v8 )
    {
      v9 = *(_QWORD *)(v8 - 8);
      if ( *(_BYTE *)v9 == 2 )
      {
        v10 = *(_QWORD *)(v9 + 8);
        sub_1E5DCC454C0((__int64 *)(*(_QWORD *)(v10 + 8) - 8LL), *(_BYTE *)(*(_QWORD *)(v10 + 8) - 16LL));
        *(_QWORD *)(v10 + 8) -= 16LL;
        return 1;
      }
    }
  }
  return 1;
}

