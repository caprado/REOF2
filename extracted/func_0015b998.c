void func_0015b998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0015b998: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0015b99c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0015b9a0: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0015b9a4: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0015b9a8: move $s1, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0015b9ac: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x0015b9b0: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0015b9b4: sd $s2, 0x20($sp)
    a1 = sp;                                                    // 0x0015b9b8: move $a1, $sp
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0015b9bc: sd $ra, 0x30($sp)
    a2 = sp + 4;                                                // 0x0015b9c0: addiu $a2, $sp, 4
    a3 = sp + 8;                                                // 0x0015b9c4: addiu $a3, $sp, 8
    t0 = sp + 0xc;                                              // 0x0015b9c8: addiu $t0, $sp, 0xc
    func_0015b948();  // 15b948                                 // 0x0015b9cc: jal 0x15b948
    s2 = *(int32_t*)((s0) + 0x10);                              // 0x0015b9d0: lw $s2, 0x10($s0)
    func_0015ba80();  // 15ba80                                 // 0x0015b9d4: jal 0x15ba80
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0015b9d8: lw $a0, 0x24($s0)
    t1 = 2;                                                     // 0x0015b9dc: addiu $t1, $zero, 2
    a1 = *(int32_t*)(sp);                                       // 0x0015b9e0: lw $a1, 0($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0015b9e4: lw $a0, 4($sp)
    a3 = a1 + 0xf;                                              // 0x0015b9e8: addiu $a3, $a1, 0xf
    v1 = (a1 < 0) ? 1 : 0;                                      // 0x0015b9ec: slti $v1, $a1, 0
    t0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0015b9f0: mult $t0, $a1, $a0
    if (v1 != 0) a1 = a3;                                       // 0x0015b9f4: movn $a1, $a3, $v1
    a2 = a0 + 0xf;                                              // 0x0015b9f8: addiu $a2, $a0, 0xf
    v1 = (a0 < 0) ? 1 : 0;                                      // 0x0015b9fc: slti $v1, $a0, 0
    if (v1 != 0) a0 = a2;                                       // 0x0015ba00: movn $a0, $a2, $v1
    a1 = a1 >> 4;                                               // 0x0015ba04: sra $a1, $a1, 4
    a0 = a0 >> 4;                                               // 0x0015ba08: sra $a0, $a0, 4
    a3 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0015ba0c: mult $a3, $a1, $a0
    v1 = t0 << 3;                                               // 0x0015ba10: sll $v1, $t0, 3
    v1 = v1 + t0;                                               // 0x0015ba14: addu $v1, $v1, $t0
    a2 = (unsigned)v1 >> 0x1f;                                  // 0x0015ba18: srl $a2, $v1, 0x1f
    v1 = v1 + a2;                                               // 0x0015ba1c: addu $v1, $v1, $a2
    a1 = a3;                                                    // 0x0015ba20: move $a1, $a3
    a0 = a3 << 1;                                               // 0x0015ba24: sll $a0, $a3, 1
    a0 = a0 + a3;                                               // 0x0015ba28: addu $a0, $a0, $a3
    v1 = v1 >> 1;                                               // 0x0015ba2c: sra $v1, $v1, 1
    a1 = a1 << 0xa;                                             // 0x0015ba30: sll $a1, $a1, 0xa
    at = 8 << 16;                                               // 0x0015ba34: lui $at, 8
    at = 0x00086910;  // at | 0x6910                            // 0x0015ba38: ori $at, $at, 0x6910
    v1 = at + v1;                                               // 0x0015ba3c: addu $v1, $at, $v1
    a0 = a0 << 7;                                               // 0x0015ba40: sll $a0, $a0, 7
    a1 = a1 + 0x40;                                             // 0x0015ba44: addiu $a1, $a1, 0x40
    *(uint32_t*)(s1) = v1;                                      // 0x0015ba48: sw $v1, 0($s1)
    v1 = lo = (uint64_t)s2 * a1; hi = high32;                   // 0x0015ba4c: mult $v1, $s2, $a1
    if (v0 == t1) goto label_0x15ba5c;                          // 0x0015ba50: beq $v0, $t1, 0x15ba5c
    a0 = a0 + 0x40;                                             // 0x0015ba54: addiu $a0, $a0, 0x40
    v1 = lo = (uint64_t)s2 * a0; hi = high32;                   // 0x0015ba58: mult $v1, $s2, $a0
label_0x15ba5c:
    *(uint32_t*)(s3) = v1;                                      // 0x0015ba5c: sw $v1, 0($s3)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0015ba60: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0015ba64: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0015ba68: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0015ba6c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0015ba70: ld $ra, 0x30($sp)
    return;                                                     // 0x0015ba74: jr $ra
    sp = sp + 0x40;                                             // 0x0015ba78: addiu $sp, $sp, 0x40
}