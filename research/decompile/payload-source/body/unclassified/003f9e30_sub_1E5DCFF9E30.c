// RVA 0x3f9e30  size 484 B  kind function
// class -
// symbol sub_1E5DCFF9E30  category unclassified
// body is Hex-Rays output, unmodified: 003f9e30.c
// RVA 0x3F9E30  EA 0x1E5DCFF9E30  size 484
// name sub_1E5DCFF9E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCFF9E30(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *result; // rax
  _DWORD *v9; // rbx
  HANDLE v10; // rax
  __int64 i; // rax
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF

  result = (_DWORD *)off_1E5DD2F6DB8(1);
  v9 = result;
  if ( result )
  {
    *result = 764702;
    sub_1E5DD013900(result + 46, a3);
    sub_1E5DD0363B0(
      (_DWORD)v9 + 296,
      a1,
      (unsigned int)sub_1E5DCFFB6A0,
      (unsigned int)sub_1E5DCFFB690,
      (__int64)sub_1E5DCFE61A0);
    sub_1E5DD0363B0(
      (_DWORD)v9 + 344,
      23,
      (unsigned int)sub_1E5DD036560,
      (unsigned int)sub_1E5DD036590,
      (__int64)guard_check_icall_nop);
    if ( (unsigned int)sub_1E5DD000990((int)v9 + 392, (unsigned int)sub_1E5DCFF3240, (_DWORD)v9, 0, a2) )
      goto LABEL_6;
    if ( (unsigned int)sub_1E5DD011330(a4, 2, v9 + 58) )
      goto LABEL_6;
    sub_1E5DCFFDC70(v9 + 4, 0);
    sub_1E5DCFFDC70(v9 + 12, 0);
    sub_1E5DCFFDC70(v9 + 20, 0);
    sub_1E5DCFFDC70(v9 + 28, 0);
    *((_BYTE *)v9 + 617) = 1;
    v9[152] = 100;
    v9[144] = -1;
    v10 = WSACreateEvent();
    *((_QWORD *)v9 + 75) = v10;
    if ( !v10 )
    {
LABEL_6:
      sub_1E5DD036550(v9 + 74, v12);
      for ( i = sub_1E5DD0363D0(v12); i; i = sub_1E5DD0363D0(v12) )
        sub_1E5DD036320(*(_QWORD *)(i + 32));
      sub_1E5DD036320(v9 + 74);
      sub_1E5DD036320(v9 + 86);
      sub_1E5DD036320(v9 + 46);
      sub_1E5DD000210(v9 + 98);
      sub_1E5DD011410(*((LPVOID *)v9 + 29));
      off_1E5DD2F6DA0(v9);
      return nullptr;
    }
    else
    {
      return v9;
    }
  }
  return result;
}

