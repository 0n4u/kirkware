// RVA 0xd8660  size 115 B  kind function
// class -
// symbol sub_1E5DCCD8660  category unclassified
// body is Hex-Rays output, unmodified: 000d8660.c
// RVA 0xD8660  EA 0x1E5DCCD8660  size 115
// name sub_1E5DCCD8660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD8660(__int64 a1, __int64 a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v6)(); // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+38h] [rbp-10h]

  v4 = (struct _RTL_CRITICAL_SECTION *)(a1 + 48);
  v7 = a1 + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v8 = 1;
  v5 = 995;
  v6 = sub_1E5DCCD6340();
  sub_1E5DCCD86E0(a1, a2, &v5);
  LeaveCriticalSection(v4);
}

