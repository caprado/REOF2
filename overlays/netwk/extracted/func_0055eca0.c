void func_0055eca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055eca0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055eca4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055eca8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055ecac: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055ecb0: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0055ecb4: sq $s0, 0($sp)
    a1 = 0x67 << 16;                                            // 0x0055ecb8: lui $a1, 0x67
    s0 = a0;                                                    // 0x0055ecbc: move $s0, $a0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055ecc0: addiu $a1, $a1, 0x1c50
    func_005582f0();  // 5582f0                                 // 0x0055ecc4: jal 0x5582f0
    a0 = sp + 0x4c;                                             // 0x0055ecc8: addiu $a0, $sp, 0x4c
    a0 = sp + 0x4f;                                             // 0x0055eccc: addiu $a0, $sp, 0x4f
    func_005582e0();  // 5582e0                                 // 0x0055ecd0: jal 0x5582e0
    a1 = v0;                                                    // 0x0055ecd4: move $a1, $v0
    a0 = sp + 0x4e;                                             // 0x0055ecd8: addiu $a0, $sp, 0x4e
    func_005582e0();  // 5582e0                                 // 0x0055ecdc: jal 0x5582e0
    a1 = v0;                                                    // 0x0055ece0: move $a1, $v0
    v1 = *(uint8_t*)((sp) + 0x4e);                              // 0x0055ece4: lbu $v1, 0x4e($sp)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0055ece8: slti $at, $v1, 5
    if (at != 0) goto label_0x55ecfc;                           // 0x0055ecec: bnez $at, 0x55ecfc
    a2 = v0;                                                    // 0x0055ecf0: move $a2, $v0
    v1 = 4;                                                     // 0x0055ecf4: addiu $v1, $zero, 4
    *(uint8_t*)((sp) + 0x4e) = v1;                              // 0x0055ecf8: sb $v1, 0x4e($sp)
label_0x55ecfc:
    v1 = *(uint8_t*)((sp) + 0x4e);                              // 0x0055ecfc: lbu $v1, 0x4e($sp)
    s1 = 0;                                                     // 0x0055ed00: move $s1, $zero
    goto label_0x55ed7c;                                        // 0x0055ed04: b 0x55ed7c
    *(uint8_t*)(s0) = v1;                                       // 0x0055ed08: sb $v1, 0($s0)
label_0x55ed0c:
    func_005583f0();  // 5583f0                                 // 0x0055ed0c: jal 0x5583f0
    a1 = 8;                                                     // 0x0055ed10: addiu $a1, $zero, 8
    a0 = s2 + 8;                                                // 0x0055ed14: addiu $a0, $s2, 8
    a1 = 0x10;                                                  // 0x0055ed18: addiu $a1, $zero, 0x10
    func_005583f0();  // 5583f0                                 // 0x0055ed1c: jal 0x5583f0
    a2 = v0;                                                    // 0x0055ed20: move $a2, $v0
    a0 = s2 + 0x1c;                                             // 0x0055ed24: addiu $a0, $s2, 0x1c
    a1 = 0xf0;                                                  // 0x0055ed28: addiu $a1, $zero, 0xf0
    func_005583f0();  // 5583f0                                 // 0x0055ed2c: jal 0x5583f0
    a2 = v0;                                                    // 0x0055ed30: move $a2, $v0
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0055ed34: lbu $v1, 0x4f($sp)
    a2 = v0;                                                    // 0x0055ed38: move $a2, $v0
    at = (v1 < 4) ? 1 : 0;                                      // 0x0055ed3c: slti $at, $v1, 4
    if (at != 0) goto label_0x55ed78;                           // 0x0055ed40: bnez $at, 0x55ed78
    s2 = s2 + 0x110;                                            // 0x0055ed44: addiu $s2, $s2, 0x110
    goto label_0x55ed64;                                        // 0x0055ed48: b 0x55ed64
    s0 = 0;                                                     // 0x0055ed4c: move $s0, $zero
label_0x55ed50:
    func_005582f0();  // 5582f0                                 // 0x0055ed50: jal 0x5582f0
    a0 = sp + 0x4c;                                             // 0x0055ed54: addiu $a0, $sp, 0x4c
    v1 = *(uint16_t*)((sp) + 0x4c);                             // 0x0055ed58: lhu $v1, 0x4c($sp)
    s0 = s0 + 1;                                                // 0x0055ed5c: addiu $s0, $s0, 1
    a2 = v0 + v1;                                               // 0x0055ed60: addu $a2, $v0, $v1
label_0x55ed64:
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0055ed64: lbu $v1, 0x4f($sp)
    v1 = v1 + -3;                                               // 0x0055ed68: addiu $v1, $v1, -3
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0055ed6c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x55ed50;                           // 0x0055ed70: bnez $v1, 0x55ed50
    a1 = a2;                                                    // 0x0055ed74: move $a1, $a2
label_0x55ed78:
    s1 = s1 + 1;                                                // 0x0055ed78: addiu $s1, $s1, 1
label_0x55ed7c:
    v1 = *(uint8_t*)((sp) + 0x4e);                              // 0x0055ed7c: lbu $v1, 0x4e($sp)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0055ed80: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x55ed0c;                           // 0x0055ed84: bnez $v1, 0x55ed0c
    a0 = s2;                                                    // 0x0055ed88: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055ed8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055ed90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ed94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ed98: lq $s0, 0($sp)
    return;                                                     // 0x0055ed9c: jr $ra
    sp = sp + 0x50;                                             // 0x0055eda0: addiu $sp, $sp, 0x50
}