// RVA 0x39b30  size 321 B  kind function
// class -
// symbol sub_1E5DCC39B30  category crt-stl
// body is Hex-Rays output, unmodified: 00039b30.c
// RVA 0x39B30  EA 0x1E5DCC39B30  size 321
// name sub_1E5DCC39B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC39B30(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  char v6; // r8
  char v7; // dl
  int v8; // edx
  __int64 v9; // rcx
  char *v11; // rbx
  __m128i *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  char v14; // [rsp+28h] [rbp-50h]
  _BYTE v15[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[6]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v2 )
  {
    sub_1E5DCC38A70((__int64)&v13, a1);
    if ( v14 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
      v6 = 0;
      v7 = 4;
      if ( v5 == -1 )
        v6 = 4;
      v4 = *(int *)(*(_QWORD *)a1 + 4LL);
      if ( *(_QWORD *)(v4 + a1 + 72) )
        v7 = 0;
      v8 = ((unsigned __int8)v6 | (unsigned __int8)(*(_BYTE *)(v4 + a1 + 16) | v7)) & 0x17;
      *(_DWORD *)(v4 + a1 + 16) = v8;
      v3 = *(_DWORD *)(v4 + a1 + 20) & (unsigned int)v8;
      if ( (_DWORD)v3 )
      {
        if ( (v3 & 4) != 0 )
        {
          v11 = "ios_base::badbit set";
        }
        else
        {
          v11 = "ios_base::failbit set";
          if ( (v3 & 2) == 0 )
            v11 = "ios_base::eofbit set";
        }
        v12 = (__m128i *)sub_1E5DCC2E9D0((__int64)v15, 1);
        sub_1E5DCC2F1B0(v16, v11, v12);
        sub_1E5DD0BE040(v16, &_TI5_AVfailure_ios_base_std__);
        JUMPOUT(0x1E5DCC39C70LL);
      }
    }
    if ( !(unsigned int)sub_1E5DD0A0748(v4, v3) )
      sub_1E5DCC3B6B0(v13);
    v9 = *(_QWORD *)(*(int *)(*(_QWORD *)v13 + 4LL) + v13 + 72);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return a1;
}

