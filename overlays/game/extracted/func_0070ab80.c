void func_0070ab80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070ab80: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070ab84: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070ab88: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070ab8c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0070ab90: move $s1, $a0
    s0 = s1 + 0x50;                                             // 0x0070ab94: addiu $s0, $s1, 0x50
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0070ab98: swc1 $f21, 4($sp)
    a0 = s0;                                                    // 0x0070ab9c: move $a0, $s0
    func_0018fba0();  // 18fba0                                 // 0x0070aba0: jal 0x18fba0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070aba4: swc1 $f20, 0($sp)
    func_00191d30();  // 191d30                                 // 0x0070aba8: jal 0x191d30
    a0 = *(uint16_t*)((s1) + 0x90);                             // 0x0070abac: lhu $a0, 0x90($s1)
    a0 = *(uint16_t*)((s1) + 0x92);                             // 0x0070abb0: lhu $a0, 0x92($s1)
    func_00191d30();  // 191d30                                 // 0x0070abb4: jal 0x191d30
    FPU_F21 = FPU_F0;                                           // 0x0070abb8: mov.s $f21, $f0
    a0 = *(uint16_t*)((s1) + 0x94);                             // 0x0070abbc: lhu $a0, 0x94($s1)
    func_00191d30();  // 191d30                                 // 0x0070abc0: jal 0x191d30
    FPU_F20 = FPU_F0;                                           // 0x0070abc4: mov.s $f20, $f0
    FPU_F12 = FPU_F21;                                          // 0x0070abc8: mov.s $f12, $f21
    a0 = s0;                                                    // 0x0070abcc: move $a0, $s0
    FPU_F13 = FPU_F20;                                          // 0x0070abd0: mov.s $f13, $f20
    func_00190c80();  // 190c80                                 // 0x0070abd4: jal 0x190c80
    FPU_F14 = FPU_F0;                                           // 0x0070abd8: mov.s $f14, $f0
    a0 = sp + 0x40;                                             // 0x0070abdc: addiu $a0, $sp, 0x40
    a1 = s1 + 0xd8;                                             // 0x0070abe0: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x0070abe4: jal 0x191780
    a2 = s0;                                                    // 0x0070abe8: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x0070abec: lwc1 $f2, 0xe4($s1)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0070abf0: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0070abf4: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070abf8: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070abfc: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0070ac00: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x0070ac04: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0070ac08: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0070ac0c: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070ac10: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070ac14: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0070ac18: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x0070ac1c: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x0070ac20: lwc1 $f1, 0x48($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0070ac24: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070ac28: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0070ac2c: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0070ac30: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x0070ac34: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x0070ac38: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x0070ac3c: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x0070ac40: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x0070ac44: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x0070ac48: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0070ac4c: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x0070ac50: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0070ac54: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x0070ac58: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0070ac5c: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0070ac60: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070ac64: ld $ra, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0070ac68: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070ac6c: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070ac70: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070ac74: lq $s0, 0x10($sp)
    return;                                                     // 0x0070ac78: jr $ra
    sp = sp + 0x50;                                             // 0x0070ac7c: addiu $sp, $sp, 0x50
}