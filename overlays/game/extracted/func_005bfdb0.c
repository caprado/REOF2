void func_005bfdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bfdb0: addiu $sp, $sp, -0x40
    v1 = 0x75 << 16;                                            // 0x005bfdb4: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bfdb8: sd $ra, 0x30($sp)
    v1 = 0x00755b44;  // v1 + 0x5b44                            // 0x005bfdbc: addiu $v1, $v1, 0x5b44
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bfdc0: sq $s2, 0x20($sp)
    a2 = 0xff;                                                  // 0x005bfdc4: addiu $a2, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bfdc8: sq $s1, 0x10($sp)
    s2 = 0x75 << 16;                                            // 0x005bfdcc: lui $s2, 0x75
    *(vec128_t*)(sp) = s0;                                      // 0x005bfdd0: sq $s0, 0($sp)
    s0 = a0 << 1;                                               // 0x005bfdd4: sll $s0, $a0, 1
    v1 = v1 + s0;                                               // 0x005bfdd8: addu $v1, $v1, $s0
    v1 = *(uint8_t*)(v1);                                       // 0x005bfddc: lbu $v1, 0($v1)
    if (v1 == a2) goto label_0x5bfe40;                          // 0x005bfde0: beq $v1, $a2, 0x5bfe40
    s2 = 0x00755b40;  // s2 + 0x5b40                            // 0x005bfde4: addiu $s2, $s2, 0x5b40
    v1 = s0 + s2;                                               // 0x005bfde8: addu $v1, $s0, $s2
    s1 = v1 + 5;                                                // 0x005bfdec: addiu $s1, $v1, 5
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x005bfdf0: lbu $v1, 5($v1)
    if (v1 != a2) goto label_0x5bfe04;                          // 0x005bfdf4: bne $v1, $a2, 0x5bfe04
    /* nop */                                                   // 0x005bfdf8: nop 
    goto label_0x5bfe44;                                        // 0x005bfdfc: b 0x5bfe44
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bfe00: ld $ra, 0x30($sp)
label_0x5bfe04:
    v0 = 1;                                                     // 0x005bfe04: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5bfe1c;                          // 0x005bfe08: bne $v1, $v0, 0x5bfe1c
    a2 = 0x1000;                                                // 0x005bfe0c: addiu $a2, $zero, 0x1000
    goto label_0x5bfe1c;                                        // 0x005bfe10: b 0x5bfe1c
    a2 = 0x1100;                                                // 0x005bfe14: addiu $a2, $zero, 0x1100
    a2 = 0x1000;                                                // 0x005bfe18: addiu $a2, $zero, 0x1000
label_0x5bfe1c:
    func_005bfb50();  // 5bfb50                                 // 0x005bfe1c: jal 0x5bfb50
    /* nop */                                                   // 0x005bfe20: nop 
    v0 = s0 + s2;                                               // 0x005bfe24: addu $v0, $s0, $s2
    a0 = *(uint8_t*)((v0) + 4);                                 // 0x005bfe28: lbu $a0, 4($v0)
    func_005bfc20();  // 5bfc20                                 // 0x005bfe2c: jal 0x5bfc20
    s0 = v0 + 4;                                                // 0x005bfe30: addiu $s0, $v0, 4
    v1 = 0xff;                                                  // 0x005bfe34: addiu $v1, $zero, 0xff
    *(uint8_t*)(s0) = v1;                                       // 0x005bfe38: sb $v1, 0($s0)
    *(uint8_t*)(s1) = v1;                                       // 0x005bfe3c: sb $v1, 0($s1)
label_0x5bfe40:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bfe40: ld $ra, 0x30($sp)
label_0x5bfe44:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bfe44: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bfe48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfe4c: lq $s0, 0($sp)
    return;                                                     // 0x005bfe50: jr $ra
    sp = sp + 0x40;                                             // 0x005bfe54: addiu $sp, $sp, 0x40
}