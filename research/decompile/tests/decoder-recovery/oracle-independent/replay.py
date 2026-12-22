"""Replay the complete suite twice; verify deterministic observations, not PE timestamps."""
import hashlib
import json
from pathlib import Path
import subprocess
import sys

HERE = Path(__file__).resolve().parent
ARTIFACTS = ['vectors.json', 'results.json', 'model-input.txt', 'model-output.txt']


def run():
    result = subprocess.run([sys.executable, str(HERE / 'verify_oracle.py'), '--require-parity'],
                            capture_output=True, text=True, timeout=180, cwd=HERE)
    print(result.stdout)
    if result.returncode:
        raise RuntimeError(result.stderr)
    return {name: hashlib.sha256((HERE / name).read_bytes()).hexdigest() for name in ARTIFACTS}


first = run()
second = run()
if first != second:
    raise RuntimeError('nondeterministic vector or oracle/model result artifact')
summary = json.loads((HERE / 'summary.json').read_text(encoding='utf-8'))
report = {'identical_observations_on_two_complete_runs': True,
          'vectors_per_run': summary['vector_count'],
          'returning_vectors_per_run': summary['returned'],
          'invalid_mode_stops_per_run': summary['invalid_mode_destinations'],
          'artifact_sha256': second,
          'verifier_sha256': hashlib.sha256((HERE / 'verify_oracle.py').read_bytes()).hexdigest(),
          'bridge_sha256': hashlib.sha256((HERE / 'model_bridge.cpp').read_bytes()).hexdigest()}
(HERE / 'replay-verification.json').write_text(json.dumps(report, indent=2) + '\n', encoding='utf-8')
print('PASS: two complete runs produced identical vectors, oracle results, and native-model outputs')
