void func_006ddfd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ddfd8: addiu $sp, $sp, -0x70
    t1 = t1 & 2;                                                // 0x006ddfdc: andi $t1, $t1, 2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ddfe0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ddfe4: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006ddfe8: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ddfec: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ddff0: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ddff4: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x006ddff8: move $s3, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006ddffc: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006de000: move $s2, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006de004: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006de008: move $s0, $a0
    if (t1 == 0) goto label_0x6de07c;                           // 0x006de00c: beqz $t1, 0x6de07c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de010: sd $s1, 0x10($sp)
    if (s2 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6de080; }  // 0x006de014: beqzl $s2, 0x6de080
    /* (delay slot executed only when the branch above is taken) */  // 0x006de018: lw $a0, 0xc($s0)
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6de080; }  // 0x006de01c: beqzl $s3, 0x6de080
    /* (delay slot executed only when the branch above is taken) */  // 0x006de020: lw $a0, 0xc($s0)
    func_006def58();  // 6def58                                 // 0x006de024: jal 0x6def58
    a0 = s3;                                                    // 0x006de028: move $a0, $s3
    s1 = v0;                                                    // 0x006de02c: move $s1, $v0
    if (s1 != 0) goto label_0x6de040;                           // 0x006de030: bnez $s1, 0x6de040
    a1 = s2;                                                    // 0x006de034: move $a1, $s2
    goto label_0x6de0c4;                                        // 0x006de038: b 0x6de0c4
    v0 = 1;                                                     // 0x006de03c: addiu $v0, $zero, 1
label_0x6de040:
    a0 = s1;                                                    // 0x006de040: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006de044: jal 0x107ab8
    a2 = s3;                                                    // 0x006de048: move $a2, $s3
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006de04c: lw $a0, 0xc($s0)
    if (a0 == 0) goto label_0x6de070;                           // 0x006de050: beqz $a0, 0x6de070
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de054: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006de058: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6de074;                           // 0x006de05c: beqz $v0, 0x6de074
    v0 = v1 | 2;                                                // 0x006de060: ori $v0, $v1, 2
    func_006defa8();  // 6defa8                                 // 0x006de064: jal 0x6defa8
    /* nop */                                                   // 0x006de068: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de06c: lw $v1, 0x14($s0)
label_0x6de070:
    v0 = v1 | 2;                                                // 0x006de070: ori $v0, $v1, 2
label_0x6de074:
    goto label_0x6de0ac;                                        // 0x006de074: b 0x6de0ac
    *(uint32_t*)((s0) + 0xc) = s1;                              // 0x006de078: sw $s1, 0xc($s0)
label_0x6de07c:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006de07c: lw $a0, 0xc($s0)
label_0x6de080:
    if (a0 == 0) goto label_0x6de0a0;                           // 0x006de080: beqz $a0, 0x6de0a0
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de084: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006de088: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6de0a4;                           // 0x006de08c: beqz $v0, 0x6de0a4
    v0 = -3;                                                    // 0x006de090: addiu $v0, $zero, -3
    func_006defa8();  // 6defa8                                 // 0x006de094: jal 0x6defa8
    /* nop */                                                   // 0x006de098: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de09c: lw $v1, 0x14($s0)
label_0x6de0a0:
    v0 = -3;                                                    // 0x006de0a0: addiu $v0, $zero, -3
label_0x6de0a4:
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006de0a4: sw $s2, 0xc($s0)
    v0 = v1 & v0;                                               // 0x006de0a8: and $v0, $v1, $v0
label_0x6de0ac:
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006de0ac: sw $v0, 0x14($s0)
    *(uint32_t*)(s0) = s4;                                      // 0x006de0b0: sw $s4, 0($s0)
    v0 = 0;                                                     // 0x006de0b4: move $v0, $zero
    *(uint32_t*)((s0) + 4) = s5;                                // 0x006de0b8: sw $s5, 4($s0)
    *(uint32_t*)((s0) + 0x10) = s3;                             // 0x006de0bc: sw $s3, 0x10($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006de0c0: sw $zero, 8($s0)
label_0x6de0c4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006de0c4: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006de0c8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006de0cc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006de0d0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006de0d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de0d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de0dc: ld $s0, 0($sp)
    return;                                                     // 0x006de0e0: jr $ra
    sp = sp + 0x70;                                             // 0x006de0e4: addiu $sp, $sp, 0x70
}