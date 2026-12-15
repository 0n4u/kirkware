// RVA 0xd99b0  size 434 B  kind function
// class -
// symbol sub_1E5DCCD99B0  category unclassified
// body is Hex-Rays output, unmodified: 000d99b0.c
// RVA 0xD99B0  EA 0x1E5DCCD99B0  size 434
// name sub_1E5DCCD99B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD99B0(__int64 a1, __int64 a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  char *v7; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax

  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v4 = a3 - 100;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      v10 = (char *)operator_new(0x40u);
      *(_QWORD *)(a2 + 16) = 60;
      *(_QWORD *)(a2 + 24) = 63;
      strcpy(v10, "write group destroyed without external notificato invokation");
      *(_QWORD *)a2 = v10;
      return a2;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      v9 = (char *)operator_new(0x20u);
      *(_QWORD *)(a2 + 16) = 30;
      *(_QWORD *)(a2 + 24) = 31;
      strcpy(v9, "a call to async_write() failed");
      *(_QWORD *)a2 = v9;
      return a2;
    }
    if ( v6 == 1 )
    {
      v7 = (char *)operator_new(0x40u);
      *(_QWORD *)(a2 + 16) = 49;
      *(_QWORD *)(a2 + 24) = 63;
      strcpy(v7, "a call to async_read_some_at_call_failed() failed");
      *(_QWORD *)a2 = v7;
      return a2;
    }
  }
  else
  {
    v11 = (char *)operator_new(0x20u);
    *(_QWORD *)(a2 + 16) = 23;
    *(_QWORD *)(a2 + 24) = 31;
    strcpy(v11, "write operation was not");
    *(_QWORD *)a2 = v11;
  }
  return a2;
}

