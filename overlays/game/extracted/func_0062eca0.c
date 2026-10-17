void func_0062eca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0062eca0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062eca4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062eca8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062ecac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0062ecb0: move $s1, $a0
    s0 = s1 + 0x50;                                             // 0x0062ecb4: addiu $s0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x0062ecb8: jal 0x18fba0
    a0 = s0;                                                    // 0x0062ecbc: move $a0, $s0
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x0062ecc0: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0062ecc4: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x0062ecc8: lh $a2, 0x94($s1)
    func_00343310();  // 343310                                 // 0x0062eccc: jal 0x343310
    a3 = s0;                                                    // 0x0062ecd0: move $a3, $s0
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062ecd4: lbu $v0, 0xbbb($s1)
    if (v0 == 0) goto label_0x62ecfc;                           // 0x0062ecd8: beqz $v0, 0x62ecfc
    a0 = sp + 0x70;                                             // 0x0062ecdc: addiu $a0, $sp, 0x70
    a0 = s1 + 0xd30;                                            // 0x0062ece0: addiu $a0, $s1, 0xd30
    func_00192000();  // 192000                                 // 0x0062ece4: jal 0x192000
    a1 = sp + 0x30;                                             // 0x0062ece8: addiu $a1, $sp, 0x30
    a0 = s0;                                                    // 0x0062ecec: move $a0, $s0
    func_00191190();  // 191190                                 // 0x0062ecf0: jal 0x191190
    a1 = sp + 0x30;                                             // 0x0062ecf4: addiu $a1, $sp, 0x30
    a0 = sp + 0x70;                                             // 0x0062ecf8: addiu $a0, $sp, 0x70
label_0x62ecfc:
    a1 = s1 + 0xd8;                                             // 0x0062ecfc: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x0062ed00: jal 0x191780
    a2 = s0;                                                    // 0x0062ed04: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x0062ed08: lwc1 $f2, 0xe4($s1)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x0062ed0c: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0062ed10: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062ed14: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062ed18: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0062ed1c: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x0062ed20: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x0062ed24: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062ed28: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062ed2c: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062ed30: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0062ed34: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x0062ed38: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x0062ed3c: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0062ed40: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062ed44: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062ed48: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0062ed4c: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x0062ed50: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x0062ed54: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x0062ed58: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x0062ed5c: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x0062ed60: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x0062ed64: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0062ed68: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x0062ed6c: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062ed70: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x0062ed74: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0062ed78: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062ed7c: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062ed80: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062ed84: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062ed88: lq $s0, 0($sp)
    return;                                                     // 0x0062ed8c: jr $ra
    sp = sp + 0x80;                                             // 0x0062ed90: addiu $sp, $sp, 0x80
}