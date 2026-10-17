void func_005c6bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c6bd8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x005c6bdc: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x005c6be0: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x005c6be4: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x005c6be8: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x005c6bec: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x005c6bf0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c6bf4: sd $ra, 0x50($sp)
    func_005c6b28();  // 5c6b28                                 // 0x005c6bf8: jal 0x5c6b28
    s1 = a1;                                                    // 0x005c6bfc: move $s1, $a1
    s0 = v0;                                                    // 0x005c6c00: move $s0, $v0
    if (s0 >= 0) goto label_0x5c6c24;                           // 0x005c6c04: bgez $s0, 0x5c6c24
    a3 = s1;                                                    // 0x005c6c08: move $a3, $s1
    a0 = 0x60 << 16;                                            // 0x005c6c0c: lui $a0, 0x60
    a1 = s2;                                                    // 0x005c6c10: move $a1, $s2
    func_00116508();  // 116508                                 // 0x005c6c14: jal 0x116508
    a0 = 0x005fcec0;  // a0 + -0x3140                           // 0x005c6c18: addiu $a0, $a0, -0x3140
    goto label_0x5c6c4c;                                        // 0x005c6c1c: b 0x5c6c4c
    v0 = s0;                                                    // 0x005c6c20: move $v0, $s0
label_0x5c6c24:
    t3 = 0x5c << 16;                                            // 0x005c6c24: lui $t3, 0x5c
    *(uint32_t*)(sp) = s0;                                      // 0x005c6c28: sw $s0, 0($sp)
    a0 = s3;                                                    // 0x005c6c2c: move $a0, $s3
    a1 = s2;                                                    // 0x005c6c30: move $a1, $s2
    t3 = 0x005c6b00;  // t3 + 0x6b00                            // 0x005c6c34: addiu $t3, $t3, 0x6b00
    a2 = 1;                                                     // 0x005c6c38: addiu $a2, $zero, 1
    t0 = 0x1000;                                                // 0x005c6c3c: addiu $t0, $zero, 0x1000
    t1 = a3;                                                    // 0x005c6c40: move $t1, $a3
    func_001176a8();  // 1176a8                                 // 0x005c6c44: jal 0x1176a8
    t2 = 0x1000;                                                // 0x005c6c48: addiu $t2, $zero, 0x1000
label_0x5c6c4c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c6c4c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x005c6c50: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x005c6c54: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x005c6c58: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x005c6c5c: ld $s0, 0x10($sp)
    return;                                                     // 0x005c6c60: jr $ra
    sp = sp + 0x60;                                             // 0x005c6c64: addiu $sp, $sp, 0x60
}