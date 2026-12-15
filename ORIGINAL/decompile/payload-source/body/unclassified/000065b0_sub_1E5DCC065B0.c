// RVA 0x65b0  size 42 B  kind function
// class -
// symbol sub_1E5DCC065B0  category unclassified
// body is Hex-Rays output, unmodified: 000065b0.c
// RVA 0x65B0  EA 0x1E5DCC065B0  size 42
// name sub_1E5DCC065B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCC065B0()
{
  HWND ForegroundWindow; // rbx

  ForegroundWindow = GetForegroundWindow();
  return ForegroundWindow == FindWindowA("Valve001", nullptr);
}

