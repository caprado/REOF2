void func_0016c958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016c958: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016c95c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016c960: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0016c964: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0016c968: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x0016c96c: move $s5, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0016c970: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x0016c974: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016c978: sd $s0, 0x10($sp)
    a2 = s5;                                                    // 0x0016c97c: move $a2, $s5
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016c980: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016c984: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0016c988: sd $ra, 0x48($sp)
    *(uint32_t*)(s6) = 0;                                       // 0x0016c98c: sw $zero, 0($s6)
    a1 = *(int32_t*)((s2) + 4);                                 // 0x0016c990: lw $a1, 4($s2)
    func_00158410();  // 158410                                 // 0x0016c994: jal 0x158410
    a0 = *(int32_t*)(s2);                                       // 0x0016c998: lw $a0, 0($s2)
    s1 = v0;                                                    // 0x0016c99c: move $s1, $v0
    if (s1 == 0) { a3 = *(int32_t*)((s2) + 0xc); goto label_0x16c9c8; }  // 0x0016c9a0: beqzl $s1, 0x16c9c8
    /* (delay slot executed only when the branch above is taken) */  // 0x0016c9a4: lw $a3, 0xc($s2)
    goto label_0x16ca74;                                        // 0x0016c9a8: b 0x16ca74
    /* nop */                                                   // 0x0016c9ac: nop 
label_0x16c9b0:
    v0 = *(int32_t*)(s2);                                       // 0x0016c9b0: lw $v0, 0($s2)
    *(uint32_t*)(s6) = a2;                                      // 0x0016c9b4: sw $a2, 0($s6)
    v0 = v0 + v1;                                               // 0x0016c9b8: addu $v0, $v0, $v1
    v0 = v0 - s3;                                               // 0x0016c9bc: subu $v0, $v0, $s3
    goto label_0x16ca84;                                        // 0x0016c9c0: b 0x16ca84
    v0 = v0 + s4;                                               // 0x0016c9c4: addu $v0, $v0, $s4
label_0x16c9c8:
    if (a3 == 0) goto label_0x16ca84;                           // 0x0016c9c8: beqz $a3, 0x16ca84
    v1 = 3;                                                     // 0x0016c9cc: addiu $v1, $zero, 3
    s3 = *(int32_t*)((s2) + 4);                                 // 0x0016c9d0: lw $s3, 4($s2)
    a1 = *(int32_t*)(s2);                                       // 0x0016c9d4: lw $a1, 0($s2)
    s0 = v1;                                                    // 0x0016c9d8: move $s0, $v1
    a2 = s3;                                                    // 0x0016c9dc: move $a2, $s3
    v0 = (s3 < 4) ? 1 : 0;                                      // 0x0016c9e0: slti $v0, $s3, 4
    if (v0 == 0) s3 = v1;                                       // 0x0016c9e4: movz $s3, $v1, $v0
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x0016c9e8: slti $v0, $a3, 4
    a1 = a1 + a2;                                               // 0x0016c9ec: addu $a1, $a1, $a2
    a2 = s3;                                                    // 0x0016c9f0: move $a2, $s3
    if (v0 != 0) s0 = a3;                                       // 0x0016c9f4: movn $s0, $a3, $v0
    a0 = sp;                                                    // 0x0016c9f8: move $a0, $sp
    a1 = a1 - s3;                                               // 0x0016c9fc: subu $a1, $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x0016ca00: jal 0x107ab8
    s4 = 0;                                                     // 0x0016ca04: move $s4, $zero
    a1 = *(int32_t*)((s2) + 8);                                 // 0x0016ca08: lw $a1, 8($s2)
    a2 = s0;                                                    // 0x0016ca0c: move $a2, $s0
    s0 = s3 + s0;                                               // 0x0016ca10: addu $s0, $s3, $s0
    a0 = sp + s3;                                               // 0x0016ca14: addu $a0, $sp, $s3
    func_00107ab8();  // 107ab8                                 // 0x0016ca18: jal 0x107ab8
    s0 = s0 + -3;                                               // 0x0016ca1c: addiu $s0, $s0, -3
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0016ca20: slt $v0, $s1, $s0
    if (v0 == 0) { a1 = *(int32_t*)((s2) + 0xc); goto label_0x16ca5c; }  // 0x0016ca24: beqzl $v0, 0x16ca5c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ca28: lw $a1, 0xc($s2)
    /* nop */                                                   // 0x0016ca2c: nop 
label_0x16ca30:
    func_00158278();  // 158278                                 // 0x0016ca30: jal 0x158278
    a0 = sp + s4;                                               // 0x0016ca34: addu $a0, $sp, $s4
    a2 = v0;                                                    // 0x0016ca38: move $a2, $v0
    v0 = a2 & s5;                                               // 0x0016ca3c: and $v0, $a2, $s5
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x16c9b0; }  // 0x0016ca40: bnezl $v0, 0x16c9b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ca44: lw $v1, 4($s2)
    s4 = s4 + 1;                                                // 0x0016ca48: addiu $s4, $s4, 1
    v0 = (s4 < s0) ? 1 : 0;                                     // 0x0016ca4c: slt $v0, $s4, $s0
    if (v0 != 0) goto label_0x16ca30;                           // 0x0016ca50: bnez $v0, 0x16ca30
    /* nop */                                                   // 0x0016ca54: nop 
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x0016ca58: lw $a1, 0xc($s2)
label_0x16ca5c:
    a2 = s5;                                                    // 0x0016ca5c: move $a2, $s5
    func_00158410();  // 158410                                 // 0x0016ca60: jal 0x158410
    a0 = *(int32_t*)((s2) + 8);                                 // 0x0016ca64: lw $a0, 8($s2)
    s1 = v0;                                                    // 0x0016ca68: move $s1, $v0
    if (s1 == 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x16ca88; }  // 0x0016ca6c: beqzl $s1, 0x16ca88
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ca70: ld $s0, 0x10($sp)
label_0x16ca74:
    func_00158278();  // 158278                                 // 0x0016ca74: jal 0x158278
    a0 = s1;                                                    // 0x0016ca78: move $a0, $s1
    *(uint32_t*)(s6) = v0;                                      // 0x0016ca7c: sw $v0, 0($s6)
    v0 = s1;                                                    // 0x0016ca80: move $v0, $s1
label_0x16ca84:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016ca84: ld $s0, 0x10($sp)
label_0x16ca88:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016ca88: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016ca8c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016ca90: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016ca94: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0016ca98: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0016ca9c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0016caa0: ld $ra, 0x48($sp)
    return;                                                     // 0x0016caa4: jr $ra
    sp = sp + 0x50;                                             // 0x0016caa8: addiu $sp, $sp, 0x50
}