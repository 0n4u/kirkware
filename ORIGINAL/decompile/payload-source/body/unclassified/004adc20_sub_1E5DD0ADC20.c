// RVA 0x4adc20  size 115 B  kind function
// class -
// symbol sub_1E5DD0ADC20  category unclassified
// body is Hex-Rays output, unmodified: 004adc20.c
// RVA 0x4ADC20  EA 0x1E5DD0ADC20  size 115
// name sub_1E5DD0ADC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ADC20(__int64 a1, __int16 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax

  sub_1E5DD0ADBB0(a1);
  sub_1E5DD0B1840(a1, a3);
  *(_WORD *)(a1 + 576) = a2;
  _InterlockedExchange64((volatile __int64 *)(a1 + 584), a4);
  *(_BYTE *)(a1 + 592) = a5;
  sub_1E5DD0B1930(a1, 1);
  result = *(unsigned __int8 *)(a1 + 856);
  *(_BYTE *)(a1 + 856) = 0;
  return result;
}

