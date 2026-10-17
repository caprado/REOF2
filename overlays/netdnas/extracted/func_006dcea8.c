void func_006dcea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dcea8: addiu $sp, $sp, -0x40
    v0 = 5;                                                     // 0x006dceac: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dceb0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dceb4: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x006dceb8: move $s1, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006dcebc: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006dcec0: move $s0, $a0
    if (a1 == v0) goto label_0x6dced4;                          // 0x006dcec4: beq $a1, $v0, 0x6dced4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dcec8: sd $s2, 0x20($sp)
    goto label_0x6dcf90;                                        // 0x006dcecc: b 0x6dcf90
    v0 = 2;                                                     // 0x006dced0: addiu $v0, $zero, 2
label_0x6dced4:
    func_006c45a8();  // 6c45a8                                 // 0x006dced4: jal 0x6c45a8
    /* nop */                                                   // 0x006dced8: nop 
    s2 = v0;                                                    // 0x006dcedc: move $s2, $v0
    if (s2 != 0) { s0 = *(int32_t*)((s0) + 8); goto label_0x6dcef0; }  // 0x006dcee0: bnezl $s2, 0x6dcef0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dcee4: lw $s0, 8($s0)
    goto label_0x6dcf90;                                        // 0x006dcee8: b 0x6dcf90
    v0 = 1;                                                     // 0x006dceec: addiu $v0, $zero, 1
label_0x6dcef0:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dcef0: lw $v1, 4($s0)
    v0 = v1 & 1;                                                // 0x006dcef4: andi $v0, $v1, 1
    if (v0 != 0) { a1 = *(int32_t*)((s0) + 0x5c); goto label_0x6dcf08; }  // 0x006dcef8: bnezl $v0, 0x6dcf08
    /* (delay slot executed only when the branch above is taken) */  // 0x006dcefc: lw $a1, 0x5c($s0)
    goto label_0x6dcf7c;                                        // 0x006dcf00: b 0x6dcf7c
    s1 = 3;                                                     // 0x006dcf04: addiu $s1, $zero, 3
label_0x6dcf08:
    if (a1 != 0) goto label_0x6dcf18;                           // 0x006dcf08: bnez $a1, 0x6dcf18
    v0 = s1 & 1;                                                // 0x006dcf0c: andi $v0, $s1, 1
    goto label_0x6dcf7c;                                        // 0x006dcf10: b 0x6dcf7c
    s1 = 4;                                                     // 0x006dcf14: addiu $s1, $zero, 4
label_0x6dcf18:
    if (v0 == 0) goto label_0x6dcf28;                           // 0x006dcf18: beqz $v0, 0x6dcf28
    v0 = v1 & 4;                                                // 0x006dcf1c: andi $v0, $v1, 4
    if (v0 != 0) goto label_0x6dcf48;                           // 0x006dcf20: bnez $v0, 0x6dcf48
    s1 = s0 + 0x48;                                             // 0x006dcf24: addiu $s1, $s0, 0x48
label_0x6dcf28:
    s1 = s0 + 0x48;                                             // 0x006dcf28: addiu $s1, $s0, 0x48
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006dcf2c: lw $a2, 8($s0)
    a0 = s1;                                                    // 0x006dcf30: move $a0, $s1
    a3 = 1;                                                     // 0x006dcf34: addiu $a3, $zero, 1
    func_006c8ee0();  // 6c8ee0                                 // 0x006dcf38: jal 0x6c8ee0
    t0 = 0;                                                     // 0x006dcf3c: move $t0, $zero
    goto label_0x6dcf4c;                                        // 0x006dcf40: b 0x6dcf4c
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dcf44: lw $a0, 0x64($s0)
label_0x6dcf48:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dcf48: lw $a0, 0x64($s0)
label_0x6dcf4c:
    a3 = s1;                                                    // 0x006dcf4c: move $a3, $s1
    a1 = s0 + 0x34;                                             // 0x006dcf50: addiu $a1, $s0, 0x34
    a2 = s0 + 0x20;                                             // 0x006dcf54: addiu $a2, $s0, 0x20
    t0 = 0;                                                     // 0x006dcf58: move $t0, $zero
    func_006c5188();  // 6c5188                                 // 0x006dcf5c: jal 0x6c5188
    t1 = s2;                                                    // 0x006dcf60: move $t1, $s2
    s1 = v0;                                                    // 0x006dcf64: move $s1, $v0
    if (s1 != 0) goto label_0x6dcf7c;                           // 0x006dcf68: bnez $s1, 0x6dcf7c
    /* nop */                                                   // 0x006dcf6c: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006dcf70: lw $v0, 4($s0)
    v0 = v0 | 6;                                                // 0x006dcf74: ori $v0, $v0, 6
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006dcf78: sw $v0, 4($s0)
label_0x6dcf7c:
    if (s2 == 0) goto label_0x6dcf90;                           // 0x006dcf7c: beqz $s2, 0x6dcf90
    v0 = s1;                                                    // 0x006dcf80: move $v0, $s1
    func_006c4628();  // 6c4628                                 // 0x006dcf84: jal 0x6c4628
    a0 = s2;                                                    // 0x006dcf88: move $a0, $s2
    v0 = s1;                                                    // 0x006dcf8c: move $v0, $s1
label_0x6dcf90:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006dcf90: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dcf94: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dcf98: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dcf9c: ld $s0, 0($sp)
    return;                                                     // 0x006dcfa0: jr $ra
    sp = sp + 0x40;                                             // 0x006dcfa4: addiu $sp, $sp, 0x40
}