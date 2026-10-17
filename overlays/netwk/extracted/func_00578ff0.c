void func_00578ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578ff0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00578ff4: sd $ra, 0x10($sp)
    a1 = sp + 0x24;                                             // 0x00578ff8: addiu $a1, $sp, 0x24
    *(vec128_t*)(sp) = s0;                                      // 0x00578ffc: sq $s0, 0($sp)
    a2 = sp + 0x28;                                             // 0x00579000: addiu $a2, $sp, 0x28
    s0 = a0;                                                    // 0x00579004: move $s0, $a0
    a3 = sp + 0x2c;                                             // 0x00579008: addiu $a3, $sp, 0x2c
    *(float*)((sp) + 0x20) = FPU_F12;  // Store float           // 0x0057900c: swc1 $f12, 0x20($sp)
    a0 = sp + 0x20;                                             // 0x00579010: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x24) = FPU_F13;  // Store float           // 0x00579014: swc1 $f13, 0x24($sp)
    *(float*)((sp) + 0x28) = FPU_F14;  // Store float           // 0x00579018: swc1 $f14, 0x28($sp)
    func_00579560();  // 579560                                 // 0x0057901c: jal 0x579560
    *(float*)((sp) + 0x2c) = FPU_F15;  // Store float           // 0x00579020: swc1 $f15, 0x2c($sp)
    if (v0 == 0) goto label_0x579054;                           // 0x00579024: beqz $v0, 0x579054
    /* nop */                                                   // 0x00579028: nop 
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x0057902c: lwc1 $f1, 0x28($sp)
    v0 = 0x3f80 << 16;                                          // 0x00579030: lui $v0, 0x3f80
    FPU_F0 = *(float*)((sp) + 0x2c);  // Load float             // 0x00579034: lwc1 $f0, 0x2c($sp)
    a0 = s0;                                                    // 0x00579038: move $a0, $s0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057903c: mtc1 $v0, $f2
    FPU_F12 = *(float*)((sp) + 0x20);  // Load float            // 0x00579040: lwc1 $f12, 0x20($sp)
    FPU_F13 = *(float*)((sp) + 0x24);  // Load float            // 0x00579044: lwc1 $f13, 0x24($sp)
    FPU_F14 = FPU_F2 + FPU_F1;                                  // 0x00579048: add.s $f14, $f2, $f1
    func_005752d0();  // 5752d0                                 // 0x0057904c: jal 0x5752d0
    FPU_F15 = FPU_F2 + FPU_F0;                                  // 0x00579050: add.s $f15, $f2, $f0
label_0x579054:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579054: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579058: lq $s0, 0($sp)
    return;                                                     // 0x0057905c: jr $ra
    sp = sp + 0x30;                                             // 0x00579060: addiu $sp, $sp, 0x30
}