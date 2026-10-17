void func_006fbca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fbca8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fbcac: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fbcb0: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006fbcb4: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fbcb8: sd $ra, 0x50($sp)
    s3 = a0;                                                    // 0x006fbcbc: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fbcc0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbcc4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fbcc8: sd $s0, 0($sp)
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006fbccc: lw $a0, 4($s3)
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fbcd0: lw $a1, 4($s4)
    v0 = *(int32_t*)(a0);                                       // 0x006fbcd4: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006fbcd8: lw $v1, 0($a1)
    if (v0 == v1) goto label_0x6fbcec;                          // 0x006fbcdc: beq $v0, $v1, 0x6fbcec
    s2 = v0 + -1;                                               // 0x006fbce0: addiu $s2, $v0, -1
    goto label_0x6fbdc8;                                        // 0x006fbce4: b 0x6fbdc8
    v0 = v0 - v1;                                               // 0x006fbce8: subu $v0, $v0, $v1
label_0x6fbcec:
    if (s2 < 0) { v0 = *(int32_t*)(a0); goto label_0x6fbd70; }  // 0x006fbcec: bltzl $s2, 0x6fbd70
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbcf0: lw $v0, 0($a0)
    goto label_0x6fbd08;                                        // 0x006fbcf4: b 0x6fbd08
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fbcf8: lw $v1, 4($a0)
    /* nop */                                                   // 0x006fbcfc: nop 
label_0x6fbd00:
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fbd00: lw $a1, 4($s4)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fbd04: lw $v1, 4($a0)
label_0x6fbd08:
    v0 = s2 << 2;                                               // 0x006fbd08: sll $v0, $s2, 2
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006fbd0c: lw $a0, 4($a1)
    v1 = v0 + v1;                                               // 0x006fbd10: addu $v1, $v0, $v1
    v0 = v0 + a0;                                               // 0x006fbd14: addu $v0, $v0, $a0
    s0 = *(int32_t*)(v1);                                       // 0x006fbd18: lw $s0, 0($v1)
    s1 = *(int32_t*)(v0);                                       // 0x006fbd1c: lw $s1, 0($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006fbd20: lw $v1, 8($s0)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006fbd24: lw $a1, 8($s1)
    a2 = *(int32_t*)(v1);                                       // 0x006fbd28: lw $a2, 0($v1)
    v0 = *(int32_t*)(a1);                                       // 0x006fbd2c: lw $v0, 0($a1)
    v0 = a2 - v0;                                               // 0x006fbd30: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6fbdcc;                           // 0x006fbd34: bnez $v0, 0x6fbdcc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fbd38: ld $ra, 0x50($sp)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006fbd3c: lw $a0, 8($v1)
    func_00107a20();  // 107a20                                 // 0x006fbd40: jal 0x107a20
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006fbd44: lw $a1, 8($a1)
    if (v0 != 0) goto label_0x6fbdcc;                           // 0x006fbd48: bnez $v0, 0x6fbdcc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fbd4c: ld $ra, 0x50($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006fbd50: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fbd54: lw $v0, 0xc($s1)
    v0 = v1 - v0;                                               // 0x006fbd58: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6fbdcc;                           // 0x006fbd5c: bnez $v0, 0x6fbdcc
    s2 = s2 + -1;                                               // 0x006fbd60: addiu $s2, $s2, -1
    if (s2 >= 0) goto label_0x6fbd00;                           // 0x006fbd64: bgez $s2, 0x6fbd00
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006fbd68: lw $a0, 4($s3)
    v0 = *(int32_t*)(a0);                                       // 0x006fbd6c: lw $v0, 0($a0)
label_0x6fbd70:
    s2 = v0 + -1;                                               // 0x006fbd70: addiu $s2, $v0, -1
    if (s2 < 0) goto label_0x6fbdc8;                            // 0x006fbd74: bltz $s2, 0x6fbdc8
    v0 = 0;                                                     // 0x006fbd78: move $v0, $zero
    goto label_0x6fbd8c;                                        // 0x006fbd7c: b 0x6fbd8c
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fbd80: lw $a1, 4($s4)
    /* nop */                                                   // 0x006fbd84: nop 
label_0x6fbd88:
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fbd88: lw $a1, 4($s4)
label_0x6fbd8c:
    v1 = s2 << 2;                                               // 0x006fbd8c: sll $v1, $s2, 2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fbd90: lw $v0, 4($a0)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006fbd94: lw $a0, 4($a1)
    v0 = v1 + v0;                                               // 0x006fbd98: addu $v0, $v1, $v0
    v1 = v1 + a0;                                               // 0x006fbd9c: addu $v1, $v1, $a0
    s0 = *(int32_t*)(v0);                                       // 0x006fbda0: lw $s0, 0($v0)
    s1 = *(int32_t*)(v1);                                       // 0x006fbda4: lw $s1, 0($v1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fbda8: lw $a0, 4($s0)
    func_006d8278();  // 6d8278                                 // 0x006fbdac: jal 0x6d8278
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006fbdb0: lw $a1, 4($s1)
    if (v0 != 0) goto label_0x6fbdc8;                           // 0x006fbdb4: bnez $v0, 0x6fbdc8
    s2 = s2 + -1;                                               // 0x006fbdb8: addiu $s2, $s2, -1
    if (s2 >= 0) { a0 = *(int32_t*)((s3) + 4); goto label_0x6fbd88; }  // 0x006fbdbc: bgezl $s2, 0x6fbd88
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbdc0: lw $a0, 4($s3)
    v0 = 0;                                                     // 0x006fbdc4: move $v0, $zero
label_0x6fbdc8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fbdc8: ld $ra, 0x50($sp)
label_0x6fbdcc:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fbdcc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fbdd0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fbdd4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbdd8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbddc: ld $s0, 0($sp)
    return;                                                     // 0x006fbde0: jr $ra
    sp = sp + 0x60;                                             // 0x006fbde4: addiu $sp, $sp, 0x60
}