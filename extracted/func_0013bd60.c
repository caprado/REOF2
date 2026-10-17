void func_0013bd60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0013bd60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0013bd64: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x0013bd68: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0013bd6c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x0013bd70: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0013bd74: sd $s4, 0x30($sp)
    s4 = 0;                                                     // 0x0013bd78: move $s4, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0013bd7c: sd $s5, 0x38($sp)
    s5 = a2;                                                    // 0x0013bd80: move $s5, $a2
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0013bd84: sd $fp, 0x50($sp)
    fp = a3;                                                    // 0x0013bd88: move $fp, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0013bd8c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0013bd90: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0013bd94: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0013bd98: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0013bd9c: sd $ra, 0x58($sp)
    *(uint32_t*)(sp) = a0;                                      // 0x0013bda0: sw $a0, 0($sp)
    v0 = *(int8_t*)(s3);                                        // 0x0013bda4: lb $v0, 0($s3)
    if (v0 == 0) goto label_0x13bea0;                           // 0x0013bda8: beqz $v0, 0x13bea0
    a1 = 0;                                                     // 0x0013bdac: move $a1, $zero
    v0 = s5 << 3;                                               // 0x0013bdb0: sll $v0, $s5, 3
    a0 = s3;                                                    // 0x0013bdb4: move $a0, $s3
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0013bdb8: sw $v0, 4($sp)
    s7 = 0xa;                                                   // 0x0013bdbc: addiu $s7, $zero, 0xa
    s6 = 0xd;                                                   // 0x0013bdc0: addiu $s6, $zero, 0xd
    v0 = *(int8_t*)(a0);                                        // 0x0013bdc4: lb $v0, 0($a0)
label_0x13bdc8:
    a2 = 0x5c;                                                  // 0x0013bdc8: addiu $a2, $zero, 0x5c
    if (v0 != a2) goto label_0x13bde0;                          // 0x0013bdcc: bne $v0, $a2, 0x13bde0
    v1 = *(uint8_t*)(a0);                                       // 0x0013bdd0: lbu $v1, 0($a0)
    v0 = 0x2f;                                                  // 0x0013bdd4: addiu $v0, $zero, 0x2f
    v1 = 0x2f;                                                  // 0x0013bdd8: addiu $v1, $zero, 0x2f
    *(uint8_t*)(a0) = v0;                                       // 0x0013bddc: sb $v0, 0($a0)
label_0x13bde0:
    v0 = v1 << 0x18;                                            // 0x0013bde0: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x0013bde4: sra $v0, $v0, 0x18
    if (v0 == s7) { v0 = *(int8_t*)((a0) + 1); goto label_0x13be04; }  // 0x0013bde8: beql $v0, $s7, 0x13be04
    /* (delay slot executed only when the branch above is taken) */  // 0x0013bdec: lb $v0, 1($a0)
    if (v0 == s6) { v0 = *(int8_t*)((a0) + 1); goto label_0x13be04; }  // 0x0013bdf0: beql $v0, $s6, 0x13be04
    /* (delay slot executed only when the branch above is taken) */  // 0x0013bdf4: lb $v0, 1($a0)
    if (v0 != 0) goto label_0x13be88;                           // 0x0013bdf8: bnez $v0, 0x13be88
    v1 = s2 + 1;                                                // 0x0013bdfc: addiu $v1, $s2, 1
    v0 = *(int8_t*)((a0) + 1);                                  // 0x0013be00: lb $v0, 1($a0)
label_0x13be04:
    if (v0 == s7) { s2 = s2 + 1; goto label_0x13be20; }         // 0x0013be04: beql $v0, $s7, 0x13be20
    /* (delay slot executed only when the branch above is taken) */  // 0x0013be08: addiu $s2, $s2, 1
    if (v0 == s6) { s2 = s2 + 1; goto label_0x13be20; }         // 0x0013be0c: beql $v0, $s6, 0x13be20
    /* (delay slot executed only when the branch above is taken) */  // 0x0013be10: addiu $s2, $s2, 1
    if (v0 != 0) goto label_0x13be28;                           // 0x0013be14: bnez $v0, 0x13be28
    v0 = a0 + -1;                                               // 0x0013be18: addiu $v0, $a0, -1
    s2 = s2 + 1;                                                // 0x0013be1c: addiu $s2, $s2, 1
label_0x13be20:
    a0 = s3 + s2;                                               // 0x0013be20: addu $a0, $s3, $s2
    v0 = a0 + -1;                                               // 0x0013be24: addiu $v0, $a0, -1
label_0x13be28:
    v1 = *(int8_t*)(v0);                                        // 0x0013be28: lb $v1, 0($v0)
    if (v1 == s7) goto label_0x13be3c;                          // 0x0013be2c: beq $v1, $s7, 0x13be3c
    s1 = s2 - a1;                                               // 0x0013be30: subu $s1, $s2, $a1
    if (v1 != s6) { v0 = lo = (uint64_t)fp * s4; hi = high32; goto label_0x13be44; }  // 0x0013be34: bnel $v1, $s6, 0x13be44
    /* (delay slot executed only when the branch above is taken) */  // 0x0013be38: mult $v0, $fp, $s4
label_0x13be3c:
    *(uint8_t*)(v0) = 0;                                        // 0x0013be3c: sb $zero, 0($v0)
    v0 = lo = (uint64_t)fp * s4; hi = high32;                   // 0x0013be40: mult $v0, $fp, $s4
label_0x13be44:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0013be44: lw $v1, 4($sp)
    a2 = s1;                                                    // 0x0013be48: move $a2, $s1
    a1 = s3 + a1;                                               // 0x0013be4c: addu $a1, $s3, $a1
    s0 = v0 + s4;                                               // 0x0013be50: addu $s0, $v0, $s4
    v0 = *(int32_t*)(sp);                                       // 0x0013be54: lw $v0, 0($sp)
    s0 = v1 + s0;                                               // 0x0013be58: addu $s0, $v1, $s0
    s0 = v0 + s0;                                               // 0x0013be5c: addu $s0, $v0, $s0
    func_00107ab8();  // 107ab8                                 // 0x0013be60: jal 0x107ab8
    a0 = s0;                                                    // 0x0013be64: move $a0, $s0
    a2 = s0 + s1;                                               // 0x0013be68: addu $a2, $s0, $s1
    v0 = *(int8_t*)((a2) + -1);                                 // 0x0013be6c: lb $v0, -1($a2)
    if (v0 != 0) { *(uint8_t*)(a2) = 0; goto label_0x13be78; }  // 0x0013be70: bnezl $v0, 0x13be78
    /* (delay slot executed only when the branch above is taken) */  // 0x0013be74: sb $zero, 0($a2)
label_0x13be78:
    v1 = s2 + 1;                                                // 0x0013be78: addiu $v1, $s2, 1
    s4 = s4 + 1;                                                // 0x0013be7c: addiu $s4, $s4, 1
    if (s4 == s5) goto label_0x13bea0;                          // 0x0013be80: beq $s4, $s5, 0x13bea0
    a1 = v1;                                                    // 0x0013be84: move $a1, $v1
label_0x13be88:
    s2 = v1;                                                    // 0x0013be88: move $s2, $v1
    v0 = s3 + s2;                                               // 0x0013be8c: addu $v0, $s3, $s2
    a0 = v0;                                                    // 0x0013be90: move $a0, $v0
    v1 = *(int8_t*)(a0);                                        // 0x0013be94: lb $v1, 0($a0)
    if (v1 != 0) { v0 = *(int8_t*)(a0); goto label_0x13bdc8; }  // 0x0013be98: bnezl $v1, 0x13bdc8
    /* (delay slot executed only when the branch above is taken) */  // 0x0013be9c: lb $v0, 0($a0)
label_0x13bea0:
    v0 = 0x20 << 16;                                            // 0x0013bea0: lui $v0, 0x20
    v0 = 0x00204490;  // v0 + 0x4490                            // 0x0013bea4: addiu $v0, $v0, 0x4490
    v1 = g_00204490;  // Global at 0x00204490                   // 0x0013bea8: lw $v1, 0($v0)
    if (v1 != 0) { v0 = s4; goto label_0x13becc; }              // 0x0013beac: bnezl $v1, 0x13becc
    /* (delay slot executed only when the branch above is taken) */  // 0x0013beb0: move $v0, $s4
    *(uint32_t*)((v0) + 0xc) = fp;                              // 0x0013beb4: sw $fp, 0xc($v0)
    v1 = *(int32_t*)(sp);                                       // 0x0013beb8: lw $v1, 0($sp)
    *(uint32_t*)((v0) + 8) = s5;                                // 0x0013bebc: sw $s5, 8($v0)
    *(uint32_t*)(v0) = v1;                                      // 0x0013bec0: sw $v1, 0($v0)
    *(uint32_t*)((v0) + 4) = s4;                                // 0x0013bec4: sw $s4, 4($v0)
    v0 = s4;                                                    // 0x0013bec8: move $v0, $s4
label_0x13becc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0013becc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0013bed0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0013bed4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0013bed8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0013bedc: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0013bee0: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0013bee4: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0013bee8: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0013beec: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0013bef0: ld $ra, 0x58($sp)
    return;                                                     // 0x0013bef4: jr $ra
    sp = sp + 0x60;                                             // 0x0013bef8: addiu $sp, $sp, 0x60
}