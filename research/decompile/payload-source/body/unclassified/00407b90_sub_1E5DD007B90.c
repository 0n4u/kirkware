// RVA 0x407b90  size 928 B  kind function
// class -
// symbol sub_1E5DD007B90  category unclassified
// body is Hex-Rays output, unmodified: 00407b90.c
// RVA 0x407B90  EA 0x1E5DD007B90  size 928
// name sub_1E5DD007B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD007B90(__int64 a1)
{
  int v1; // r9d
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r12
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // rax
  const char *v21; // rsi
  const char *v22; // r14
  const char *v23; // rbp
  const char *v24; // rdi
  const char *v25; // rbx
  const char *v26; // rax
  __int64 v28; // [rsp+70h] [rbp-B8h]
  __int64 v29; // [rsp+78h] [rbp-B0h]
  char v30[16]; // [rsp+80h] [rbp-A8h] BYREF
  char v31[16]; // [rsp+90h] [rbp-98h] BYREF
  char v32[16]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v33[10]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v34[10]; // [rsp+BAh] [rbp-6Eh] BYREF
  _BYTE v35[10]; // [rsp+C4h] [rbp-64h] BYREF
  _BYTE v36[10]; // [rsp+CEh] [rbp-5Ah] BYREF
  _BYTE v37[10]; // [rsp+D8h] [rbp-50h] BYREF
  _BYTE v38[14]; // [rsp+E2h] [rbp-46h] BYREF

  v1 = *(_DWORD *)(a1 + 2828);
  v3 = *(_QWORD *)(a1 + 2832) / 1000000LL;
  if ( (v1 & 0x80u) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 4392);
    if ( v4 )
      sub_1E5DCFE9A70(*(_QWORD *)(a1 + 496), (__int64)"** Resuming transfer from byte position %lld\n", v4);
    sub_1E5DCFE9A70(
      *(_QWORD *)(a1 + 496),
      (__int64)"  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n"
               "                                 Dload  Upload   Total   Spent    Left  Speed\n");
    *(_DWORD *)(a1 + 2828) |= 0x80u;
    v1 = *(_DWORD *)(a1 + 2828);
  }
  v5 = 0;
  v6 = 0;
  v28 = 0;
  if ( (v1 & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 2728);
    if ( v7 > 0 )
    {
      v8 = *(_QWORD *)(a1 + 2712);
      v9 = *(_QWORD *)(a1 + 2720);
      v6 = v8 / v7;
      if ( v8 <= 10000 )
      {
        if ( v8 <= 0 )
          v28 = 0;
        else
          v28 = 100 * v9 / v8;
      }
      else
      {
        v28 = v9 / (v8 / 100);
      }
    }
  }
  v10 = 0;
  v29 = 0;
  if ( (v1 & 0x40) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 2776);
    if ( v11 > 0 )
    {
      v12 = *(_QWORD *)(a1 + 2760);
      v13 = *(_QWORD *)(a1 + 2768);
      v10 = v12 / v11;
      if ( v12 <= 10000 )
      {
        if ( v12 <= 0 )
          v29 = 0;
        else
          v29 = 100 * v13 / v12;
      }
      else
      {
        v29 = v13 / (v12 / 100);
      }
    }
  }
  if ( v6 > v10 )
    v10 = v6;
  v14 = v10 - v3;
  if ( v10 <= 0 )
    v14 = 0;
  sub_1E5DD007F30(v30, v14);
  sub_1E5DD007F30(v32, v10);
  sub_1E5DD007F30(v31, v3);
  v15 = *(_DWORD *)(a1 + 2828);
  if ( (v15 & 0x20) != 0 )
    v16 = *(_QWORD *)(a1 + 2712);
  else
    v16 = *(_QWORD *)(a1 + 2720);
  if ( (v15 & 0x40) != 0 )
    v17 = *(_QWORD *)(a1 + 2760);
  else
    v17 = *(_QWORD *)(a1 + 2768);
  v18 = v17 + v16;
  v19 = *(_QWORD *)(a1 + 2720) + *(_QWORD *)(a1 + 2768);
  if ( v17 + v16 > 10000 )
  {
    v20 = v19 / (v18 / 100);
LABEL_33:
    v5 = v20;
    goto LABEL_34;
  }
  if ( v18 > 0 )
  {
    v20 = 100 * v19 / v18;
    goto LABEL_33;
  }
LABEL_34:
  v21 = sub_1E5DD0077C0(*(_QWORD *)(a1 + 2808), v38);
  v22 = sub_1E5DD0077C0(*(_QWORD *)(a1 + 2728), v37);
  v23 = sub_1E5DD0077C0(*(_QWORD *)(a1 + 2776), v36);
  v24 = sub_1E5DD0077C0(*(_QWORD *)(a1 + 2720), v34);
  v25 = sub_1E5DD0077C0(*(_QWORD *)(a1 + 2768), v33);
  v26 = sub_1E5DD0077C0(v18, v35);
  sub_1E5DCFE9A70(
    *(_QWORD *)(a1 + 496),
    (__int64)"\r%3lld %s  %3lld %s  %3lld %s  %s  %s %s %s %s %s",
    v5,
    v26,
    v29,
    v25,
    v28,
    v24,
    v23,
    v22,
    v32,
    v31,
    v30,
    v21);
  return sub_1E5DD0CBA84(*(_QWORD *)(a1 + 496));
}

