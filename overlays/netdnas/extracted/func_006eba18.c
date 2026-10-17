void func_006eba18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006eba18: addiu $sp, $sp, -0x80
    *(uint64_t*)(sp) = s0;                                      // 0x006eba1c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006eba20: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006eba24: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006eba28: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eba2c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eba30: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eba34: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eba38: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eba3c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eba40: lw $v0, 0x54($s0)
    a0 = *(int32_t*)((v0) + 0xc8);                              // 0x006eba44: lw $a0, 0xc8($v0)
    s3 = *(int32_t*)((v0) + 0x94);                              // 0x006eba48: lw $s3, 0x94($v0)
    s5 = *(int32_t*)((v0) + 0xac);                              // 0x006eba4c: lw $s5, 0xac($v0)
    s1 = *(int32_t*)((v0) + 0x98);                              // 0x006eba50: lw $s1, 0x98($v0)
    s2 = *(int32_t*)((v0) + 0xb0);                              // 0x006eba54: lw $s2, 0xb0($v0)
    s4 = *(int32_t*)((v0) + 0xf8);                              // 0x006eba58: lw $s4, 0xf8($v0)
    if (a0 == 0) goto label_0x6eba74;                           // 0x006eba5c: beqz $a0, 0x6eba74
    s6 = *(int32_t*)((v0) + 0xfc);                              // 0x006eba60: lw $s6, 0xfc($v0)
    func_006e0178();  // 6e0178                                 // 0x006eba64: jal 0x6e0178
    /* nop */                                                   // 0x006eba68: nop 
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eba6c: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xc8) = 0;                              // 0x006eba70: sw $zero, 0xc8($v0)
label_0x6eba74:
    func_006ebb48();  // 6ebb48                                 // 0x006eba74: jal 0x6ebb48
    a0 = s0;                                                    // 0x006eba78: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eba7c: lw $a0, 0x54($s0)
    a1 = 0;                                                     // 0x006eba80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006eba84: jal 0x107c70
    a2 = 0x198;                                                 // 0x006eba88: addiu $a2, $zero, 0x198
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eba8c: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x98) = s1;                             // 0x006eba90: sw $s1, 0x98($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eba94: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xb0) = s2;                             // 0x006eba98: sw $s2, 0xb0($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eba9c: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x94) = s3;                             // 0x006ebaa0: sw $s3, 0x94($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebaa4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xac) = s5;                             // 0x006ebaa8: sw $s5, 0xac($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ebaac: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0xf8) = s4;                             // 0x006ebab0: sw $s4, 0xf8($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebab4: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0xfc) = s6;                             // 0x006ebab8: sw $s6, 0xfc($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebabc: lw $v0, 0x54($s0)
    a0 = *(int32_t*)((v0) + 0x94);                              // 0x006ebac0: lw $a0, 0x94($v0)
    if (a0 == 0) goto label_0x6ebad8;                           // 0x006ebac4: beqz $a0, 0x6ebad8
    /* nop */                                                   // 0x006ebac8: nop 
    a2 = *(int32_t*)((v0) + 0x98);                              // 0x006ebacc: lw $a2, 0x98($v0)
    func_00107c70();  // 107c70                                 // 0x006ebad0: jal 0x107c70
    a1 = 0;                                                     // 0x006ebad4: move $a1, $zero
label_0x6ebad8:
    func_006ee898();  // 6ee898                                 // 0x006ebad8: jal 0x6ee898
    a0 = s0;                                                    // 0x006ebadc: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ebae0: lw $v1, 0x54($s0)
    a0 = 0x300;                                                 // 0x006ebae4: addiu $a0, $zero, 0x300
    *(uint32_t*)((s0) + 0x4c) = 0;                              // 0x006ebae8: sw $zero, 0x4c($s0)
    *(uint32_t*)((v1) + 0x114) = 0;                             // 0x006ebaec: sw $zero, 0x114($v1)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ebaf0: ld $ra, 0x70($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebaf4: lw $v0, 0x54($s0)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ebaf8: ld $s6, 0x60($sp)
    *(uint32_t*)((v0) + 0x118) = 0;                             // 0x006ebafc: sw $zero, 0x118($v0)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ebb00: ld $s5, 0x50($sp)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb04: lw $v1, 0x54($s0)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ebb08: ld $s4, 0x40($sp)
    *(uint32_t*)((v1) + 0x11c) = 0;                             // 0x006ebb0c: sw $zero, 0x11c($v1)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ebb10: ld $s3, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb14: lw $v0, 0x54($s0)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ebb18: ld $s2, 0x20($sp)
    *(uint32_t*)((v0) + 0x120) = 0;                             // 0x006ebb1c: sw $zero, 0x120($v0)
    *(uint32_t*)(s0) = a0;                                      // 0x006ebb20: sw $a0, 0($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb24: lw $v0, 0x54($s0)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebb28: ld $s1, 0x10($sp)
    *(uint32_t*)((v0) + 0xb8) = 0;                              // 0x006ebb2c: sw $zero, 0xb8($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ebb30: lw $v1, 0x54($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006ebb34: ld $s0, 0($sp)
    *(uint32_t*)((v1) + 0xbc) = 0;                              // 0x006ebb38: sw $zero, 0xbc($v1)
    return;                                                     // 0x006ebb3c: jr $ra
    sp = sp + 0x80;                                             // 0x006ebb40: addiu $sp, $sp, 0x80
}