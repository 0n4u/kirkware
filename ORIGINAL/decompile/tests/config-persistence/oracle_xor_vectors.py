"""Run the bounded config XOR machine oracle outside pytest's native process."""
import json
import sys
from test_contract import native_xor


def main():
    values = json.load(sys.stdin)
    if not isinstance(values, list) or len(values) > 1024:
        raise ValueError('invalid vector count')
    result = []
    for text in values:
        if not isinstance(text, str) or len(text) > 16384:
            raise ValueError('invalid input vector')
        result.append(native_xor(bytes.fromhex(text)).hex())
    json.dump(result, sys.stdout)


if __name__ == '__main__':
    main()
