void func_0055f010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055f010: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055f014: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f018: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f01c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055f020: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f024: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055f028: move $s1, $a1
    s0 = a2;                                                    // 0x0055f02c: move $s0, $a2
    *(float*)(a1) = FPU_F12;  // Store float                    // 0x0055f030: swc1 $f12, 0($a1)
    a2 = 0;                                                     // 0x0055f034: move $a2, $zero
    func_001929a0();  // 1929a0                                 // 0x0055f038: jal 0x1929a0
    a1 = s0;                                                    // 0x0055f03c: move $a1, $s0
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055f040: lwc1 $f12, 0($s1)
    a0 = s2;                                                    // 0x0055f044: move $a0, $s2
    func_00192fb0();  // 192fb0                                 // 0x0055f048: jal 0x192fb0
    a1 = 0;                                                     // 0x0055f04c: move $a1, $zero
    func_00192b20();  // 192b20                                 // 0x0055f050: jal 0x192b20
    a0 = s0;                                                    // 0x0055f054: move $a0, $s0
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0055f058: swc1 $f0, 4($s1)
    a0 = s0;                                                    // 0x0055f05c: move $a0, $s0
    func_00192b40();  // 192b40                                 // 0x0055f060: jal 0x192b40
    a1 = s1 + 8;                                                // 0x0055f064: addiu $a1, $s1, 8
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x0055f068: sb $v0, 0xc($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055f06c: mtc1 $zero, $f0
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x0055f070: lwc1 $f1, 8($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055f074: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55f084;                         // 0x0055f078: bc1f 0x55f084
    /* nop */                                                   // 0x0055f07c: nop 
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0055f080: swc1 $f0, 8($s1)
label_0x55f084:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055f084: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f088: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f08c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f090: lq $s0, 0($sp)
    return;                                                     // 0x0055f094: jr $ra
    sp = sp + 0x40;                                             // 0x0055f098: addiu $sp, $sp, 0x40
}