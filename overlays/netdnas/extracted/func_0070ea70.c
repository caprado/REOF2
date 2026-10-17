void func_0070ea70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0070ea70: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0070ea74: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x0070ea78: move $s4, $a0
    a0 = sp;                                                    // 0x0070ea7c: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070ea80: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070ea84: sd $s2, 0x40($sp)
    s2 = a1;                                                    // 0x0070ea88: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0070ea8c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070ea90: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0070ea94: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0070ea98: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0070ea9c: sd $ra, 0x68($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070eaa0: jal 0x70d8a0
    s1 = a2;                                                    // 0x0070eaa4: move $s1, $a2
    s6 = sp + 0x10;                                             // 0x0070eaa8: addiu $s6, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070eaac: jal 0x70d8a0
    a0 = s6;                                                    // 0x0070eab0: move $a0, $s6
    goto label_0x70eca0;                                        // 0x0070eab4: b 0x70eca0
    a0 = s4;                                                    // 0x0070eab8: move $a0, $s4
    /* nop */                                                   // 0x0070eabc: nop 
label_0x70eac0:
    func_007104c0();  // 7104c0                                 // 0x0070eac0: jal 0x7104c0
    a1 = s4;                                                    // 0x0070eac4: move $a1, $s4
    s0 = v0;                                                    // 0x0070eac8: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070eacc: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070ead0: nop 
    a0 = s4;                                                    // 0x0070ead4: move $a0, $s4
label_0x70ead8:
    a1 = s1;                                                    // 0x0070ead8: move $a1, $s1
    s3 = *(int32_t*)((s4) + 4);                                 // 0x0070eadc: lw $s3, 4($s4)
    func_0070bc48();  // 70bc48                                 // 0x0070eae0: jal 0x70bc48
    s5 = *(int32_t*)((s2) + 4);                                 // 0x0070eae4: lw $s5, 4($s2)
    s0 = v0;                                                    // 0x0070eae8: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070eaec: bnez $s0, 0x70ed04
    v0 = (s5 < s3) ? 1 : 0;                                     // 0x0070eaf0: slt $v0, $s5, $s3
    if (v0 == 0) goto label_0x70eb20;                           // 0x0070eaf4: beqz $v0, 0x70eb20
    a0 = s2;                                                    // 0x0070eaf8: move $a0, $s2
    a0 = s3 - s5;                                               // 0x0070eafc: subu $a0, $s3, $s5
    func_00710638();  // 710638                                 // 0x0070eb00: jal 0x710638
    a1 = s1;                                                    // 0x0070eb04: move $a1, $s1
    s0 = v0;                                                    // 0x0070eb08: move $s0, $v0
    if (s0 == 0) { a0 = s3; goto label_0x70eb38; }              // 0x0070eb0c: beqzl $s0, 0x70eb38
    /* (delay slot executed only when the branch above is taken) */  // 0x0070eb10: move $a0, $s3
    goto label_0x70ed04;                                        // 0x0070eb14: b 0x70ed04
    /* nop */                                                   // 0x0070eb18: nop 
    /* nop */                                                   // 0x0070eb1c: nop 
label_0x70eb20:
    func_007100a8();  // 7100a8                                 // 0x0070eb20: jal 0x7100a8
    a1 = s1;                                                    // 0x0070eb24: move $a1, $s1
    s0 = v0;                                                    // 0x0070eb28: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070eb2c: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070eb30: nop 
    a0 = s3;                                                    // 0x0070eb34: move $a0, $s3
label_0x70eb38:
    func_0070d9f8();  // 70d9f8                                 // 0x0070eb38: jal 0x70d9f8
    a1 = s6;                                                    // 0x0070eb3c: move $a1, $s6
    s0 = v0;                                                    // 0x0070eb40: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070eb44: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070eb48: nop 
    a0 = 2;                                                     // 0x0070eb4c: addiu $a0, $zero, 2
    func_0070d9f8();  // 70d9f8                                 // 0x0070eb50: jal 0x70d9f8
    a1 = sp;                                                    // 0x0070eb54: move $a1, $sp
    s0 = v0;                                                    // 0x0070eb58: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070eb5c: bnez $s0, 0x70ed04
    v0 = s3 - s5;                                               // 0x0070eb60: subu $v0, $s3, $s5
    goto label_0x70ebe8;                                        // 0x0070eb64: b 0x70ebe8
    s3 = v0 + -1;                                               // 0x0070eb68: addiu $s3, $v0, -1
    /* nop */                                                   // 0x0070eb6c: nop 
label_0x70eb70:
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x0070eb70: slt $v0, $s5, $v0
    if (v0 == 0) { s3 = s3 + -1; goto label_0x70ebe8; }         // 0x0070eb74: beqzl $v0, 0x70ebe8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070eb78: addiu $s3, $s3, -1
    a0 = s1;                                                    // 0x0070eb7c: move $a0, $s1
    a1 = s2;                                                    // 0x0070eb80: move $a1, $s2
    a2 = sp;                                                    // 0x0070eb84: move $a2, $sp
    func_0070edf8();  // 70edf8                                 // 0x0070eb88: jal 0x70edf8
    a3 = s6;                                                    // 0x0070eb8c: move $a3, $s6
    s0 = v0;                                                    // 0x0070eb90: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070eb94: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070eb98: nop 
    a0 = s6;                                                    // 0x0070eb9c: move $a0, $s6
label_0x70eba0:
    func_0070bcb8();  // 70bcb8                                 // 0x0070eba0: jal 0x70bcb8
    a1 = s1;                                                    // 0x0070eba4: move $a1, $s1
    a0 = s2;                                                    // 0x0070eba8: move $a0, $s2
    if (v0 <= 0) goto label_0x70ebc8;                           // 0x0070ebac: blez $v0, 0x70ebc8
    a1 = s6;                                                    // 0x0070ebb0: move $a1, $s6
    func_007100a8();  // 7100a8                                 // 0x0070ebb4: jal 0x7100a8
    /* nop */                                                   // 0x0070ebb8: nop 
    s0 = v0;                                                    // 0x0070ebbc: move $s0, $v0
    if (s0 == 0) goto label_0x70eba0;                           // 0x0070ebc0: beqz $s0, 0x70eba0
    a0 = s6;                                                    // 0x0070ebc4: move $a0, $s6
label_0x70ebc8:
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070ebc8: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070ebcc: nop 
    a0 = s6;                                                    // 0x0070ebd0: move $a0, $s6
    func_007100a8();  // 7100a8                                 // 0x0070ebd4: jal 0x7100a8
    a1 = s1;                                                    // 0x0070ebd8: move $a1, $s1
    s0 = v0;                                                    // 0x0070ebdc: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070ebe0: bnez $s0, 0x70ed04
    s3 = s3 + -1;                                               // 0x0070ebe4: addiu $s3, $s3, -1
label_0x70ebe8:
    if (s3 < 0) goto label_0x70ec40;                            // 0x0070ebe8: bltz $s3, 0x70ec40
    /* nop */                                                   // 0x0070ebec: nop 
    a0 = s1;                                                    // 0x0070ebf0: move $a0, $s1
    func_0070bcb8();  // 70bcb8                                 // 0x0070ebf4: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070ebf8: move $a1, $s2
    if (v0 < 0) { v1 = *(int32_t*)((s4) + 8); goto label_0x70ec20; }  // 0x0070ebfc: bltzl $v0, 0x70ec20
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ec00: lw $v1, 8($s4)
    a0 = s2;                                                    // 0x0070ec04: move $a0, $s2
    func_007100a8();  // 7100a8                                 // 0x0070ec08: jal 0x7100a8
    a1 = s1;                                                    // 0x0070ec0c: move $a1, $s1
    s0 = v0;                                                    // 0x0070ec10: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070ec14: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070ec18: nop 
    v1 = *(int32_t*)((s4) + 8);                                 // 0x0070ec1c: lw $v1, 8($s4)
label_0x70ec20:
    v0 = s3 << 3;                                               // 0x0070ec20: sll $v0, $s3, 3
    a1 = s1;                                                    // 0x0070ec24: move $a1, $s1
    v0 = v0 + v1;                                               // 0x0070ec28: addu $v0, $v0, $v1
    func_0070ed40();  // 70ed40                                 // 0x0070ec2c: jal 0x70ed40
    a0 = *(int64_t*)(v0);                                       // 0x0070ec30: ld $a0, 0($v0)
    s0 = v0;                                                    // 0x0070ec34: move $s0, $v0
    if (s0 == 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x70eb70; }  // 0x0070ec38: beqzl $s0, 0x70eb70
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ec3c: lw $v0, 4($s1)
label_0x70ec40:
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070ec40: bnez $s0, 0x70ed04
    /* nop */                                                   // 0x0070ec44: nop 
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070ec48: lw $a0, 0x20($sp)
    if (a0 <= 0) { a0 = s1; goto label_0x70ec78; }              // 0x0070ec4c: blezl $a0, 0x70ec78
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ec50: move $a0, $s1
    func_00710690();  // 710690                                 // 0x0070ec54: jal 0x710690
    a1 = s1;                                                    // 0x0070ec58: move $a1, $s1
    a1 = s4;                                                    // 0x0070ec5c: move $a1, $s4
    func_00710690();  // 710690                                 // 0x0070ec60: jal 0x710690
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070ec64: lw $a0, 0x20($sp)
    a1 = s2;                                                    // 0x0070ec68: move $a1, $s2
    func_00710690();  // 710690                                 // 0x0070ec6c: jal 0x710690
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070ec70: lw $a0, 0x20($sp)
    a0 = s1;                                                    // 0x0070ec74: move $a0, $s1
label_0x70ec78:
    func_0070bcb8();  // 70bcb8                                 // 0x0070ec78: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070ec7c: move $a1, $s2
    if (v0 < 0) goto label_0x70ed04;                            // 0x0070ec80: bltz $v0, 0x70ed04
    /* nop */                                                   // 0x0070ec84: nop 
    a0 = s2;                                                    // 0x0070ec88: move $a0, $s2
    func_007100a8();  // 7100a8                                 // 0x0070ec8c: jal 0x7100a8
    a1 = s1;                                                    // 0x0070ec90: move $a1, $s1
    goto label_0x70ed04;                                        // 0x0070ec94: b 0x70ed04
    s0 = v0;                                                    // 0x0070ec98: move $s0, $v0
    /* nop */                                                   // 0x0070ec9c: nop 
label_0x70eca0:
    func_0070bcb8();  // 70bcb8                                 // 0x0070eca0: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070eca4: move $a1, $s2
    if (v0 >= 0) goto label_0x70ecc8;                           // 0x0070eca8: bgez $v0, 0x70ecc8
    a0 = s2;                                                    // 0x0070ecac: move $a0, $s2
    a0 = s4;                                                    // 0x0070ecb0: move $a0, $s4
    func_0070bc48();  // 70bc48                                 // 0x0070ecb4: jal 0x70bc48
    a1 = s1;                                                    // 0x0070ecb8: move $a1, $s1
    goto label_0x70ed04;                                        // 0x0070ecbc: b 0x70ed04
    s0 = v0;                                                    // 0x0070ecc0: move $s0, $v0
    /* nop */                                                   // 0x0070ecc4: nop 
label_0x70ecc8:
    func_007107f0();  // 7107f0                                 // 0x0070ecc8: jal 0x7107f0
    a1 = sp + 0x20;                                             // 0x0070eccc: addiu $a1, $sp, 0x20
    s0 = v0;                                                    // 0x0070ecd0: move $s0, $v0
    if (s0 != 0) goto label_0x70ed04;                           // 0x0070ecd4: bnez $s0, 0x70ed04
    v0 = 0x40;                                                  // 0x0070ecd8: addiu $v0, $zero, 0x40
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070ecdc: lw $a0, 0x20($sp)
    if (a0 == v0) goto label_0x70ed04;                          // 0x0070ece0: beq $a0, $v0, 0x70ed04
    s0 = 0x107;                                                 // 0x0070ece4: addiu $s0, $zero, 0x107
    if (a0 <= 0) { a0 = s4; goto label_0x70ead8; }              // 0x0070ece8: blezl $a0, 0x70ead8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ecec: move $a0, $s4
    func_007104c0();  // 7104c0                                 // 0x0070ecf0: jal 0x7104c0
    a1 = s2;                                                    // 0x0070ecf4: move $a1, $s2
    s0 = v0;                                                    // 0x0070ecf8: move $s0, $v0
    if (s0 == 0) { a0 = *(int32_t*)((sp) + 0x20); goto label_0x70eac0; }  // 0x0070ecfc: beqzl $s0, 0x70eac0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ed00: lw $a0, 0x20($sp)
label_0x70ed04:
    func_0070d8b0();  // 70d8b0                                 // 0x0070ed04: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070ed08: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070ed0c: jal 0x70d8b0
    a0 = s6;                                                    // 0x0070ed10: move $a0, $s6
    v0 = s0;                                                    // 0x0070ed14: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070ed18: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070ed1c: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070ed20: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070ed24: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0070ed28: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0070ed2c: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0070ed30: ld $s6, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0070ed34: ld $ra, 0x68($sp)
    return;                                                     // 0x0070ed38: jr $ra
    sp = sp + 0x70;                                             // 0x0070ed3c: addiu $sp, $sp, 0x70
}