void func_006ed968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ed968: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ed96c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ed970: sd $s5, 0x50($sp)
    s6 = a0;                                                    // 0x006ed974: move $s6, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ed978: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006ed97c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ed980: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ed984: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed988: sd $s1, 0x10($sp)
    s3 = a3;                                                    // 0x006ed98c: move $s3, $a3
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ed990: sd $ra, 0x70($sp)
    a0 = 0;                                                     // 0x006ed994: move $a0, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed998: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ed99c: sd $s0, 0($sp)
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006ed9a0: lw $v1, 8($s6)
    v0 = *(int32_t*)((v1) + 0x3c);                              // 0x006ed9a4: lw $v0, 0x3c($v1)
    /* call function at address in v0 */                        // 0x006ed9a8: jalr $v0
    a1 = 0;                                                     // 0x006ed9ac: move $a1, $zero
    s1 = v0;                                                    // 0x006ed9b0: move $s1, $v0
    lo = s5 / s1; hi = s5 % s1;                                 // 0x006ed9b4: div $zero, $s5, $s1
    if (s1 == 0) { /* break (trap) */ goto label_0x6ed9c0; }    // 0x006ed9b8: beqzl $s1, 0x6ed9c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed9bc: break 0, 7
label_0x6ed9c0:
    v0 = hi;                                                    // 0x006ed9c0: mfhi $v0
    if (v0 == 0) goto label_0x6ed9e8;                           // 0x006ed9c4: beqz $v0, 0x6ed9e8
    a0 = 0x14;                                                  // 0x006ed9c8: addiu $a0, $zero, 0x14
    a1 = 0xa2;                                                  // 0x006ed9cc: addiu $a1, $zero, 0xa2
    a2 = 0x97;                                                  // 0x006ed9d0: addiu $a2, $zero, 0x97
    a3 = 0;                                                     // 0x006ed9d4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ed9d8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ed9dc: move $t0, $zero
    goto label_0x6edaa8;                                        // 0x006ed9e0: b 0x6edaa8
    v0 = 0;                                                     // 0x006ed9e4: move $v0, $zero
label_0x6ed9e8:
    if (s3 == 0) goto label_0x6ed9fc;                           // 0x006ed9e8: beqz $s3, 0x6ed9fc
    /* nop */                                                   // 0x006ed9ec: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006ed9f0: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6eda0c;                           // 0x006ed9f4: bnez $v0, 0x6eda0c
    s2 = v0;                                                    // 0x006ed9f8: move $s2, $v0
label_0x6ed9fc:
    func_006f8dc0();  // 6f8dc0                                 // 0x006ed9fc: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006eda00: move $a0, $zero
    goto label_0x6eda14;                                        // 0x006eda04: b 0x6eda14
    s2 = v0;                                                    // 0x006eda08: move $s2, $v0
label_0x6eda0c:
    func_006f9290();  // 6f9290                                 // 0x006eda0c: jal 0x6f9290
    a0 = s2;                                                    // 0x006eda10: move $a0, $s2
label_0x6eda14:
    if (s5 <= 0) goto label_0x6eda8c;                           // 0x006eda14: blez $s5, 0x6eda8c
    s0 = 0;                                                     // 0x006eda18: move $s0, $zero
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006eda1c: lw $v1, 8($s6)
label_0x6eda20:
    a0 = s4;                                                    // 0x006eda20: move $a0, $s4
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006eda24: lw $v0, 0x38($v1)
    /* call function at address in v0 */                        // 0x006eda28: jalr $v0
    s4 = s4 + s1;                                               // 0x006eda2c: addu $s4, $s4, $s1
    if (v0 == 0) goto label_0x6eda7c;                           // 0x006eda30: beqz $v0, 0x6eda7c
    a1 = v0;                                                    // 0x006eda34: move $a1, $v0
    func_006f91e8();  // 6f91e8                                 // 0x006eda38: jal 0x6f91e8
    a0 = s2;                                                    // 0x006eda3c: move $a0, $s2
    if (v0 != 0) { s0 = s0 + s1; goto label_0x6eda80; }         // 0x006eda40: bnezl $v0, 0x6eda80
    /* (delay slot executed only when the branch above is taken) */  // 0x006eda44: addu $s0, $s0, $s1
    a0 = 0x14;                                                  // 0x006eda48: addiu $a0, $zero, 0x14
    a1 = 0xa2;                                                  // 0x006eda4c: addiu $a1, $zero, 0xa2
    a2 = 0x21;                                                  // 0x006eda50: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006eda54: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eda58: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eda5c: move $t0, $zero
    if (s3 == 0) goto label_0x6eda9c;                           // 0x006eda60: beqz $s3, 0x6eda9c
    /* nop */                                                   // 0x006eda64: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006eda68: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6edaa8;                           // 0x006eda6c: bnez $v0, 0x6edaa8
    v0 = 0;                                                     // 0x006eda70: move $v0, $zero
    goto label_0x6eda9c;                                        // 0x006eda74: b 0x6eda9c
    /* nop */                                                   // 0x006eda78: nop 
label_0x6eda7c:
    s0 = s0 + s1;                                               // 0x006eda7c: addu $s0, $s0, $s1
label_0x6eda80:
    v0 = (s0 < s5) ? 1 : 0;                                     // 0x006eda80: slt $v0, $s0, $s5
    if (v0 != 0) { v1 = *(int32_t*)((s6) + 8); goto label_0x6eda20; }  // 0x006eda84: bnezl $v0, 0x6eda20
    /* (delay slot executed only when the branch above is taken) */  // 0x006eda88: lw $v1, 8($s6)
label_0x6eda8c:
    if (s3 != 0) { *(uint32_t*)(s3) = s2; goto label_0x6eda94; }  // 0x006eda8c: bnezl $s3, 0x6eda94
    /* (delay slot executed only when the branch above is taken) */  // 0x006eda90: sw $s2, 0($s3)
label_0x6eda94:
    goto label_0x6edaa8;                                        // 0x006eda94: b 0x6edaa8
    v0 = s2;                                                    // 0x006eda98: move $v0, $s2
label_0x6eda9c:
    func_006f9388();  // 6f9388                                 // 0x006eda9c: jal 0x6f9388
    a0 = s2;                                                    // 0x006edaa0: move $a0, $s2
    v0 = 0;                                                     // 0x006edaa4: move $v0, $zero
label_0x6edaa8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006edaa8: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006edaac: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006edab0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006edab4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006edab8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006edabc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edac0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edac4: ld $s0, 0($sp)
    return;                                                     // 0x006edac8: jr $ra
    sp = sp + 0x80;                                             // 0x006edacc: addiu $sp, $sp, 0x80
}