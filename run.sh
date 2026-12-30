
#!/bin/bash

# Step 1: Compile RTL and Testbench using Verilator
verilator --binary --timing --trace -Wall -Wno-fatal \
    --top-module mini_soc_tb \
    mini_soc.v mini_soc_tb.v \
    -o mini_soc_sim

# Step 2: Check compilation result
if [ $? -ne 0 ]; then
    echo "Error: Compilation failed!"
    exit 1
fi

# Step 3: Run simulation
./obj_dir/mini_soc_sim

if [ $? -ne 0 ]; then
    echo "Error: Simulation failed!"
    exit 1
fi

# Step 4: Check waveform file
if [ ! -f mini_soc.vcd ]; then
    echo "Error: mini_soc.vcd not found!"
    exit 1
fi

# Step 5: Open waveform using GTKWave
echo "Simulation completed successfully!"
echo "Opening waveform..."

gtkwave mini_soc.vcd
