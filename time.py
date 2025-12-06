import subprocess
import time
import sys

def run_and_time(cmd):
    """
    Runs a shell command and returns how long it took (seconds)
    and the exit code.
    """
    start = time.perf_counter()

    # Run command, capture output but we don't need it (change if needed)
    result = subprocess.run(
        cmd,
        shell=True,
        capture_output=True,
        text=True
    )

    end = time.perf_counter()
    return end - start, result.returncode


def main():
    # Commands without arguments
    base_commands = [
        "./new/new",
        "./old/old",
        "python3 ./python/main.py"
    ]

    # Arguments to test with each command
    test_args = [str(n) for n in range(10, 1010, 10)]
    test_args.extend([str(n) for n in range(1000, 3100, 100)])

    for base_cmd in base_commands:
        print(f"\n=== Command: {base_cmd} ===")

        for args in test_args:
            full_cmd = f"{base_cmd} {args}".strip()
            elapsed, code = run_and_time(full_cmd)

            print(f"  {full_cmd:<40} -> {elapsed:.4f}s (exit={code})")
            sys.stdout.flush()


if __name__ == "__main__":
    main()
