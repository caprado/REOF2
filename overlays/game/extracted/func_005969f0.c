void func_005969f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 1;                                               // 0x005969f0: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x005969f4: addu $v0, $v0, $a1
    v0 = v0 << 3;                                               // 0x005969f8: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005969fc: addu $v0, $a0, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00596a00: lwc1 $f0, 0($v0)
    FPU_F5 = *(float*)((v0) + 8);  // Load float                // 0x00596a04: lwc1 $f5, 8($v0)
    FPU_F3 = *(float*)((v0) + 0xc);  // Load float              // 0x00596a08: lwc1 $f3, 0xc($v0)
    FPU_F1 = *(float*)((v0) + 0x14);  // Load float             // 0x00596a0c: lwc1 $f1, 0x14($v0)
    FPU_F6 = *(float*)((v0) + 0x30);  // Load float             // 0x00596a10: lwc1 $f6, 0x30($v0)
    FPU_F4 = *(float*)((v0) + 0x38);  // Load float             // 0x00596a14: lwc1 $f4, 0x38($v0)
    FPU_F7 = FPU_F12 - FPU_F0;                                  // 0x00596a18: sub.s $f7, $f12, $f0
    FPU_F2 = *(float*)((v0) + 0x3c);  // Load float             // 0x00596a1c: lwc1 $f2, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x44);  // Load float             // 0x00596a20: lwc1 $f0, 0x44($v0)
    FPU_F5 = FPU_F13 - FPU_F5;                                  // 0x00596a24: sub.s $f5, $f13, $f5
    FPU_ACC = FPU_F7 * FPU_F6;                                  // 0x00596a28: mula.s $f7, $f6
    FPU_F3 = FPU_F12 - FPU_F3;                                  // 0x00596a2c: sub.s $f3, $f12, $f3
    FPU_F4 = FPU_ACC + FPU_F5 * FPU_F4;                         // 0x00596a30: madd.s $f4, $f5, $f4
    FPU_F1 = FPU_F13 - FPU_F1;                                  // 0x00596a34: sub.s $f1, $f13, $f1
    FPU_ACC = FPU_F3 * FPU_F2;                                  // 0x00596a38: mula.s $f3, $f2
    FPU_F0 = FPU_ACC + FPU_F1 * FPU_F0;                         // 0x00596a3c: madd.s $f0, $f1, $f0
    FPU_F0 = FPU_F4 + FPU_F0;                                   // 0x00596a40: add.s $f0, $f4, $f0
    FPU_F0 = FPU_F4 / FPU_F0;                                   // 0x00596a44: div.s $f0, $f4, $f0
    /* nop */                                                   // 0x00596a48: nop 
    /* nop */                                                   // 0x00596a4c: nop 
    return;                                                     // 0x00596a50: jr $ra
}