// RVA 0x4e5fc0  size 279 B  kind function
// class -
// symbol sub_1E5DD0E5FC0  category crt-stl
// body is Hex-Rays output, unmodified: 004e5fc0.c
// RVA 0x4E5FC0  EA 0x1E5DD0E5FC0  size 279
// name sub_1E5DD0E5FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD0E5FC0()
{
  int v0; // eax
  _WORD *v1; // rdi
  void *v2; // rbx
  _WORD *v3; // rax
  void *v4; // rcx
  unsigned __int64 v5; // [rsp+20h] [rbp-228h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-220h] BYREF
  _WORD v7[256]; // [rsp+30h] [rbp-218h] BYREF

  dword_1E5DD2F9610 = -1;
  dword_1E5DD3E61D0 = 0;
  dword_1E5DD2F9600 = -1;
  v5 = 0;
  v0 = sub_1E5DD0D4340(&v5, v7, 0x100u, (__int64)L"TZ");
  if ( !v0 )
  {
    v1 = v7;
    v2 = nullptr;
    goto LABEL_14;
  }
  if ( v0 != 34 )
  {
LABEL_4:
    v2 = nullptr;
    goto LABEL_5;
  }
  v3 = sub_1E5DD0E0740(2 * v5);
  v1 = v3;
  if ( !v3 )
  {
    v4 = nullptr;
LABEL_9:
    sub_1E5DD0E06E0(v4);
    goto LABEL_4;
  }
  v6 = 0;
  if ( (unsigned int)sub_1E5DD0D4340(&v6, v3, v5, (__int64)L"TZ") )
  {
    v4 = v1;
    goto LABEL_9;
  }
  sub_1E5DD0E06E0(nullptr);
  v2 = v1;
  if ( v1 == v7 )
    v2 = nullptr;
LABEL_14:
  if ( *v1 )
  {
    sub_1E5DD0E5BB8(v1);
    goto LABEL_6;
  }
LABEL_5:
  sub_1E5DD0E5E38();
LABEL_6:
  sub_1E5DD0E06E0(v2);
}

