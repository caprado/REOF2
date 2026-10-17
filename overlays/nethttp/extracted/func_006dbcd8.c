void func_006dbcd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dbcd8: addiu $sp, $sp, -0x40
    v0 = 5;                                                     // 0x006dbcdc: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dbce0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dbce4: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x006dbce8: move $s1, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006dbcec: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006dbcf0: move $s0, $a0
    if (a1 == v0) goto label_0x6dbd04;                          // 0x006dbcf4: beq $a1, $v0, 0x6dbd04
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dbcf8: sd $s2, 0x20($sp)
    goto label_0x6dbdc0;                                        // 0x006dbcfc: b 0x6dbdc0
    v0 = 2;                                                     // 0x006dbd00: addiu $v0, $zero, 2
label_0x6dbd04:
    func_006c4388();  // 6c4388                                 // 0x006dbd04: jal 0x6c4388
    /* nop */                                                   // 0x006dbd08: nop 
    s2 = v0;                                                    // 0x006dbd0c: move $s2, $v0
    if (s2 != 0) { s0 = *(int32_t*)((s0) + 8); goto label_0x6dbd20; }  // 0x006dbd10: bnezl $s2, 0x6dbd20
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbd14: lw $s0, 8($s0)
    goto label_0x6dbdc0;                                        // 0x006dbd18: b 0x6dbdc0
    v0 = 1;                                                     // 0x006dbd1c: addiu $v0, $zero, 1
label_0x6dbd20:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006dbd20: lw $v1, 4($s0)
    v0 = v1 & 1;                                                // 0x006dbd24: andi $v0, $v1, 1
    if (v0 != 0) { a1 = *(int32_t*)((s0) + 0x5c); goto label_0x6dbd38; }  // 0x006dbd28: bnezl $v0, 0x6dbd38
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbd2c: lw $a1, 0x5c($s0)
    goto label_0x6dbdac;                                        // 0x006dbd30: b 0x6dbdac
    s1 = 3;                                                     // 0x006dbd34: addiu $s1, $zero, 3
label_0x6dbd38:
    if (a1 != 0) goto label_0x6dbd48;                           // 0x006dbd38: bnez $a1, 0x6dbd48
    v0 = s1 & 1;                                                // 0x006dbd3c: andi $v0, $s1, 1
    goto label_0x6dbdac;                                        // 0x006dbd40: b 0x6dbdac
    s1 = 4;                                                     // 0x006dbd44: addiu $s1, $zero, 4
label_0x6dbd48:
    if (v0 == 0) goto label_0x6dbd58;                           // 0x006dbd48: beqz $v0, 0x6dbd58
    v0 = v1 & 4;                                                // 0x006dbd4c: andi $v0, $v1, 4
    if (v0 != 0) goto label_0x6dbd78;                           // 0x006dbd50: bnez $v0, 0x6dbd78
    s1 = s0 + 0x48;                                             // 0x006dbd54: addiu $s1, $s0, 0x48
label_0x6dbd58:
    s1 = s0 + 0x48;                                             // 0x006dbd58: addiu $s1, $s0, 0x48
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006dbd5c: lw $a2, 8($s0)
    a0 = s1;                                                    // 0x006dbd60: move $a0, $s1
    a3 = 1;                                                     // 0x006dbd64: addiu $a3, $zero, 1
    func_006c8cc0();  // 6c8cc0                                 // 0x006dbd68: jal 0x6c8cc0
    t0 = 0;                                                     // 0x006dbd6c: move $t0, $zero
    goto label_0x6dbd7c;                                        // 0x006dbd70: b 0x6dbd7c
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dbd74: lw $a0, 0x64($s0)
label_0x6dbd78:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006dbd78: lw $a0, 0x64($s0)
label_0x6dbd7c:
    a3 = s1;                                                    // 0x006dbd7c: move $a3, $s1
    a1 = s0 + 0x34;                                             // 0x006dbd80: addiu $a1, $s0, 0x34
    a2 = s0 + 0x20;                                             // 0x006dbd84: addiu $a2, $s0, 0x20
    t0 = 0;                                                     // 0x006dbd88: move $t0, $zero
    func_006c4f68();  // 6c4f68                                 // 0x006dbd8c: jal 0x6c4f68
    t1 = s2;                                                    // 0x006dbd90: move $t1, $s2
    s1 = v0;                                                    // 0x006dbd94: move $s1, $v0
    if (s1 != 0) goto label_0x6dbdac;                           // 0x006dbd98: bnez $s1, 0x6dbdac
    /* nop */                                                   // 0x006dbd9c: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006dbda0: lw $v0, 4($s0)
    v0 = v0 | 6;                                                // 0x006dbda4: ori $v0, $v0, 6
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006dbda8: sw $v0, 4($s0)
label_0x6dbdac:
    if (s2 == 0) goto label_0x6dbdc0;                           // 0x006dbdac: beqz $s2, 0x6dbdc0
    v0 = s1;                                                    // 0x006dbdb0: move $v0, $s1
    func_006c4408();  // 6c4408                                 // 0x006dbdb4: jal 0x6c4408
    a0 = s2;                                                    // 0x006dbdb8: move $a0, $s2
    v0 = s1;                                                    // 0x006dbdbc: move $v0, $s1
label_0x6dbdc0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006dbdc0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dbdc4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dbdc8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dbdcc: ld $s0, 0($sp)
    return;                                                     // 0x006dbdd0: jr $ra
    sp = sp + 0x40;                                             // 0x006dbdd4: addiu $sp, $sp, 0x40
}