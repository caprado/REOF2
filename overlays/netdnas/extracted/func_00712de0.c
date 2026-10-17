void func_00712de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00712de0: addiu $sp, $sp, -0x30
    a2 = 0x74 << 16;                                            // 0x00712de4: lui $a2, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712de8: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00712dec: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00712df0: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00712df4: move $s1, $a0
    a1 = sp;                                                    // 0x00712df8: move $a1, $sp
    a2 = 0x007467d0;  // a2 + 0x67d0                            // 0x00712dfc: addiu $a2, $a2, 0x67d0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00712e00: sd $ra, 0x20($sp)
    func_0070b5b8();  // 70b5b8                                 // 0x00712e04: jal 0x70b5b8
    a0 = s0;                                                    // 0x00712e08: move $a0, $s0
    if (v0 != 0) goto label_0x712f28;                           // 0x00712e0c: bnez $v0, 0x712f28
    a1 = 2;                                                     // 0x00712e10: addiu $a1, $zero, 2
    a0 = *(int32_t*)(sp);                                       // 0x00712e14: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x00712e18: lw $v1, 0x18($a0)
    if (v1 != a1) goto label_0x712f28;                          // 0x00712e1c: bne $v1, $a1, 0x712f28
    v0 = 0x20f;                                                 // 0x00712e20: addiu $v0, $zero, 0x20f
    a0 = s0;                                                    // 0x00712e24: move $a0, $s0
    a1 = s1;                                                    // 0x00712e28: move $a1, $s1
    func_0070b838();  // 70b838                                 // 0x00712e2c: jal 0x70b838
    a2 = 0x40;                                                  // 0x00712e30: addiu $a2, $zero, 0x40
    if (v0 != 0) goto label_0x712f2c;                           // 0x00712e34: bnez $v0, 0x712f2c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712e38: ld $s0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x00712e3c: lw $a0, 0($sp)
    a2 = *(int32_t*)(s1);                                       // 0x00712e40: lw $a2, 0($s1)
    v1 = *(int32_t*)(a0);                                       // 0x00712e44: lw $v1, 0($a0)
    *(uint32_t*)(a2) = v1;                                      // 0x00712e48: sw $v1, 0($a2)
    a0 = *(int32_t*)(sp);                                       // 0x00712e4c: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00712e50: lw $v1, 4($a0)
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00712e54: sw $v1, 4($a2)
    a0 = *(int32_t*)(sp);                                       // 0x00712e58: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x00712e5c: lw $v1, 8($a0)
    *(uint32_t*)((a2) + 8) = v1;                                // 0x00712e60: sw $v1, 8($a2)
    a0 = *(int32_t*)(sp);                                       // 0x00712e64: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00712e68: lw $v1, 0xc($a0)
    *(uint32_t*)((a2) + 0xc) = v1;                              // 0x00712e6c: sw $v1, 0xc($a2)
    a0 = *(int32_t*)(sp);                                       // 0x00712e70: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00712e74: lw $v1, 0x10($a0)
    *(uint32_t*)((a2) + 0x10) = v1;                             // 0x00712e78: sw $v1, 0x10($a2)
    a0 = *(int32_t*)(sp);                                       // 0x00712e7c: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x00712e80: lw $v1, 0x14($a0)
    *(uint32_t*)((a2) + 0x14) = v1;                             // 0x00712e84: sw $v1, 0x14($a2)
    a0 = *(int32_t*)(sp);                                       // 0x00712e88: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00712e8c: lw $v1, 0x1c($a0)
    a1 = *(int32_t*)(v1);                                       // 0x00712e90: lw $a1, 0($v1)
    *(uint32_t*)((a2) + 0x18) = a1;                             // 0x00712e94: sw $a1, 0x18($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712e98: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x00712e9c: lw $a0, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00712ea0: lw $a1, 4($a0)
    *(uint32_t*)((a2) + 0x1c) = a1;                             // 0x00712ea4: sw $a1, 0x1c($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712ea8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x00712eac: lw $a0, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x00712eb0: lw $a1, 8($a0)
    *(uint32_t*)((a2) + 0x20) = a1;                             // 0x00712eb4: sw $a1, 0x20($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712eb8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x00712ebc: lw $a0, 0x1c($v1)
    a1 = *(int32_t*)((a0) + 0xc);                               // 0x00712ec0: lw $a1, 0xc($a0)
    *(uint32_t*)((a2) + 0x24) = a1;                             // 0x00712ec4: sw $a1, 0x24($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712ec8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x00712ecc: lw $a0, 0x20($v1)
    a1 = *(int32_t*)(a0);                                       // 0x00712ed0: lw $a1, 0($a0)
    *(uint32_t*)((a2) + 0x28) = a1;                             // 0x00712ed4: sw $a1, 0x28($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712ed8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x00712edc: lw $a0, 0x20($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00712ee0: lw $a1, 4($a0)
    *(uint32_t*)((a2) + 0x2c) = a1;                             // 0x00712ee4: sw $a1, 0x2c($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712ee8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x00712eec: lw $a0, 0x20($v1)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x00712ef0: lw $a1, 8($a0)
    *(uint32_t*)((a2) + 0x30) = a1;                             // 0x00712ef4: sw $a1, 0x30($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712ef8: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x00712efc: lw $a0, 0x20($v1)
    a1 = *(int32_t*)((a0) + 0xc);                               // 0x00712f00: lw $a1, 0xc($a0)
    *(uint32_t*)((a2) + 0x34) = a1;                             // 0x00712f04: sw $a1, 0x34($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712f08: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x00712f0c: lw $a0, 0x24($v1)
    a1 = *(int32_t*)(a0);                                       // 0x00712f10: lw $a1, 0($a0)
    *(uint32_t*)((a2) + 0x38) = a1;                             // 0x00712f14: sw $a1, 0x38($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712f18: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x00712f1c: lw $a0, 0x24($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00712f20: lw $a1, 4($a0)
    *(uint32_t*)((a2) + 0x3c) = a1;                             // 0x00712f24: sw $a1, 0x3c($a2)
label_0x712f28:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712f28: ld $s0, 0x10($sp)
label_0x712f2c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00712f2c: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00712f30: ld $ra, 0x20($sp)
    return;                                                     // 0x00712f34: jr $ra
    sp = sp + 0x30;                                             // 0x00712f38: addiu $sp, $sp, 0x30
}