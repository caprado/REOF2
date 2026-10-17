void func_0059ebf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059ebf0: addiu $sp, $sp, -0x30
    v0 = a1 - a0;                                               // 0x0059ebf4: subu $v0, $a1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059ebf8: sd $ra, 0x20($sp)
    a2 = v0 >> 1;                                               // 0x0059ebfc: sra $a2, $v0, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ec00: sq $s1, 0x10($sp)
    if (v0 >= 0) goto label_0x59ec14;                           // 0x0059ec04: bgez $v0, 0x59ec14
    *(vec128_t*)(sp) = s0;                                      // 0x0059ec08: sq $s0, 0($sp)
    v0 = v0 + 1;                                                // 0x0059ec0c: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x0059ec10: sra $a2, $v0, 1
label_0x59ec14:
    if (a2 != 0) goto label_0x59ec28;                           // 0x0059ec14: bnez $a2, 0x59ec28
    v0 = 1;                                                     // 0x0059ec18: addiu $v0, $zero, 1
    v0 = 0x5e << 16;                                            // 0x0059ec1c: lui $v0, 0x5e
    goto label_0x59ed04;                                        // 0x0059ec20: b 0x59ed04
    v0 = 0x005e57a1;  // v0 + 0x57a1                            // 0x0059ec24: addiu $v0, $v0, 0x57a1
label_0x59ec28:
    if (a2 == v0) goto label_0x59ec3c;                          // 0x0059ec28: beq $a2, $v0, 0x59ec3c
    /* nop */                                                   // 0x0059ec2c: nop 
    v0 = 2;                                                     // 0x0059ec30: addiu $v0, $zero, 2
    if (a2 != v0) goto label_0x59ed04;                          // 0x0059ec34: bne $a2, $v0, 0x59ed04
    v0 = 0;                                                     // 0x0059ec38: move $v0, $zero
label_0x59ec3c:
    a1 = *(uint8_t*)(a0);                                       // 0x0059ec3c: lbu $a1, 0($a0)
    v0 = (a1 < 0x61) ? 1 : 0;                                   // 0x0059ec40: slti $v0, $a1, 0x61
    if (v0 != 0) goto label_0x59ec60;                           // 0x0059ec44: bnez $v0, 0x59ec60
    v0 = (a1 < 0x41) ? 1 : 0;                                   // 0x0059ec48: slti $v0, $a1, 0x41
    at = (a1 < 0x7b) ? 1 : 0;                                   // 0x0059ec4c: slti $at, $a1, 0x7b
    if (at == 0) goto label_0x59ec60;                           // 0x0059ec50: beqz $at, 0x59ec60
    /* nop */                                                   // 0x0059ec54: nop 
    goto label_0x59ec84;                                        // 0x0059ec58: b 0x59ec84
    a1 = a1 + -0x61;                                            // 0x0059ec5c: addiu $a1, $a1, -0x61
label_0x59ec60:
    if (v0 != 0) goto label_0x59ec78;                           // 0x0059ec60: bnez $v0, 0x59ec78
    at = (a1 < 0x5b) ? 1 : 0;                                   // 0x0059ec64: slti $at, $a1, 0x5b
    if (at == 0) goto label_0x59ec7c;                           // 0x0059ec68: beqz $at, 0x59ec7c
    v0 = 0;                                                     // 0x0059ec6c: move $v0, $zero
    goto label_0x59ec84;                                        // 0x0059ec70: b 0x59ec84
    a1 = a1 + -0x41;                                            // 0x0059ec74: addiu $a1, $a1, -0x41
label_0x59ec78:
    v0 = 0;                                                     // 0x0059ec78: move $v0, $zero
label_0x59ec7c:
    goto label_0x59ed08;                                        // 0x0059ec7c: b 0x59ed08
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059ec80: ld $ra, 0x20($sp)
label_0x59ec84:
    v0 = 0x5e << 16;                                            // 0x0059ec84: lui $v0, 0x5e
    v1 = a1 << 2;                                               // 0x0059ec88: sll $v1, $a1, 2
    v0 = 0x005e59b0;  // v0 + 0x59b0                            // 0x0059ec8c: addiu $v0, $v0, 0x59b0
    v1 = v0 + v1;                                               // 0x0059ec90: addu $v1, $v0, $v1
    v0 = 1;                                                     // 0x0059ec94: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x59eca8;                          // 0x0059ec98: bne $a2, $v0, 0x59eca8
    s0 = *(int32_t*)(v1);                                       // 0x0059ec9c: lw $s0, 0($v1)
    goto label_0x59ed04;                                        // 0x0059eca0: b 0x59ed04
    v0 = s0 + 1;                                                // 0x0059eca4: addiu $v0, $s0, 1
label_0x59eca8:
    a1 = a1 + 1;                                                // 0x0059eca8: addiu $a1, $a1, 1
    v0 = 0x5e << 16;                                            // 0x0059ecac: lui $v0, 0x5e
    v0 = 0x005e59b0;  // v0 + 0x59b0                            // 0x0059ecb0: addiu $v0, $v0, 0x59b0
    v1 = a1 << 2;                                               // 0x0059ecb4: sll $v1, $a1, 2
    v0 = v0 + v1;                                               // 0x0059ecb8: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x0059ecbc: lw $s1, 0($v0)
    if (s1 == 0) goto label_0x59eca8;                           // 0x0059ecc0: beqz $s1, 0x59eca8
    /* nop */                                                   // 0x0059ecc4: nop 
    func_0059eac0();  // 59eac0                                 // 0x0059ecc8: jal 0x59eac0
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0059eccc: lbu $a0, 2($a0)
    v1 = v0 & 0xff;                                             // 0x0059ecd0: andi $v1, $v0, 0xff
    goto label_0x59ecf4;                                        // 0x0059ecd4: b 0x59ecf4
    s0 = s0 + 0xb;                                              // 0x0059ecd8: addiu $s0, $s0, 0xb
label_0x59ecdc:
    v0 = *(uint8_t*)(s0);                                       // 0x0059ecdc: lbu $v0, 0($s0)
    if (v0 != v1) goto label_0x59ecf0;                          // 0x0059ece0: bne $v0, $v1, 0x59ecf0
    v0 = s0 + 1;                                                // 0x0059ece4: addiu $v0, $s0, 1
    goto label_0x59ed04;                                        // 0x0059ece8: b 0x59ed04
    /* nop */                                                   // 0x0059ecec: nop 
label_0x59ecf0:
    s0 = s0 + 0xb;                                              // 0x0059ecf0: addiu $s0, $s0, 0xb
label_0x59ecf4:
    v0 = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x0059ecf4: sltu $v0, $s0, $s1
    if (v0 != 0) goto label_0x59ecdc;                           // 0x0059ecf8: bnez $v0, 0x59ecdc
    /* nop */                                                   // 0x0059ecfc: nop 
    v0 = 0;                                                     // 0x0059ed00: move $v0, $zero
label_0x59ed04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059ed04: ld $ra, 0x20($sp)
label_0x59ed08:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059ed08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059ed0c: lq $s0, 0($sp)
    return;                                                     // 0x0059ed10: jr $ra
    sp = sp + 0x30;                                             // 0x0059ed14: addiu $sp, $sp, 0x30
}