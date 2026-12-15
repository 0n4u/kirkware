// RVA 0xd7a0f9  size 48 B  kind function
// class -
// symbol sub_1E5DD97A0F9  category unclassified
// body is Hex-Rays output, unmodified: 00d7a0f9.c
// RVA 0xD7A0F9  EA 0x1E5DD97A0F9  size 48
// name sub_1E5DD97A0F9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD97A0F9(char *a1, __int64 a2, char *a3, __int64 a4)
{
  char *v4; // r8
  void **v5; // r11
  void *result; // rax
  char *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi
  char *v11; // r10
  __int64 v12; // r11
  char *v13; // r11
  __int64 v14; // rax
  void **v15; // [rsp+0h] [rbp-10h] BYREF
  char *v16; // [rsp+8h] [rbp-8h] BYREF
  void **retaddr; // [rsp+10h] [rbp+0h] BYREF
  __int64 v18; // [rsp+18h] [rbp+8h] BYREF

  v13 = (char *)(v12 - 2136592582 + 3);
  v14 = *(unsigned int *)v13;
  if ( __OFADD__(1994336373, 1875656856) )
  {
    _InterlockedExchange64((volatile __int64 *)&v15, v14 + 8);
    v16 = a3;
    v15 = (void **)&v16;
    v4 = (char *)_InterlockedExchange64((volatile __int64 *)&v16, (__int64)&v18);
    v16 = v13;
    _InterlockedExchange64((volatile __int64 *)&v16, (__int64)&v18);
    v16 = (char *)retaddr;
    v15 = retaddr;
    _InterlockedExchange64((volatile __int64 *)&v15, (__int64)&retaddr);
    v16 = v4;
    v16 = (char *)_InterlockedExchange64((volatile __int64 *)&v16, (__int64)&v18);
    _InterlockedExchange64((volatile __int64 *)&v16, (__int64)&v18);
    result = v16;
    v15 = (void **)&retaddr;
    __writeeflags((unsigned __int64)v16);
  }
  else
  {
    v5 = (void **)(v16 + 165);
    v16 = a1;
    v7 = (char *)*v5 + v14;
    v16 = *(char **)(v8 + v10);
    v15 = v5;
    if ( v16 == v7 )
      JUMPOUT(0x1E5DD979CC3LL);
    v16 = v11;
    v16 = (char *)(*(_QWORD *)(v9 + 0xA5) ^ 0x3EF58E44LL);
    return (void *)sub_1E5DD97963C((__int64)a1, a2, (__int64)a3, a4);
  }
  return result;
}

