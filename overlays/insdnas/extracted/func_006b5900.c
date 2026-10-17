void func_006b5900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b5900: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5904: sd $s0, 0x10($sp)
    s0 = t1;                                                    // 0x006b5908: move $s0, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b590c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b5910: move $s1, $a1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b5914: sd $s5, 0x38($sp)
    s5 = t2;                                                    // 0x006b5918: move $s5, $t2
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b591c: sd $s6, 0x40($sp)
    s6 = t0;                                                    // 0x006b5920: move $s6, $t0
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006b5924: sd $s7, 0x48($sp)
    s7 = a3;                                                    // 0x006b5928: move $s7, $a3
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006b592c: sd $fp, 0x50($sp)
    fp = a2;                                                    // 0x006b5930: move $fp, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5934: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b5938: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b593c: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b5940: sd $ra, 0x58($sp)
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006b5944: sw $a0, 4($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006b5948: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6b5a18;                           // 0x006b594c: beqz $a0, 0x6b5a18
    a1 = 0x221;                                                 // 0x006b5950: addiu $a1, $zero, 0x221
    s4 = 0x206;                                                 // 0x006b5954: addiu $s4, $zero, 0x206
    s3 = 0x20b;                                                 // 0x006b5958: addiu $s3, $zero, 0x20b
    s2 = 0x207;                                                 // 0x006b595c: addiu $s2, $zero, 0x207
label_0x6b5960:
    v1 = *(int32_t*)(a0);                                       // 0x006b5960: lw $v1, 0($a0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006b5964: lw $v0, 4($s1)
    if (v1 != v0) { s0 = s0 + 4; goto label_0x6b5a0c; }         // 0x006b5968: bnel $v1, $v0, 0x6b5a0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b596c: addiu $s0, $s0, 4
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006b5970: lw $v0, 4($a0)
    if (v0 != fp) { s0 = s0 + 4; goto label_0x6b5a0c; }         // 0x006b5974: bnel $v0, $fp, 0x6b5a0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5978: addiu $s0, $s0, 4
    a2 = *(int32_t*)((a0) + 8);                                 // 0x006b597c: lw $a2, 8($a0)
    if (a2 == 0) { *(uint32_t*)(sp) = 0; goto label_0x6b59a8; } // 0x006b5980: beqzl $a2, 0x6b59a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5984: sw $zero, 0($sp)
    a0 = s7;                                                    // 0x006b5988: move $a0, $s7
    func_006bca88();  // 6bca88                                 // 0x006b598c: jal 0x6bca88
    a1 = sp;                                                    // 0x006b5990: move $a1, $sp
    v1 = v0;                                                    // 0x006b5994: move $v1, $v0
    if (v1 == 0) { a0 = *(int32_t*)(s0); goto label_0x6b59a8; } // 0x006b5998: beqzl $v1, 0x6b59a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b599c: lw $a0, 0($s0)
    goto label_0x6b59d8;                                        // 0x006b59a0: b 0x6b59d8
    /* nop */                                                   // 0x006b59a4: nop 
label_0x6b59a8:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b59a8: lw $v1, 4($sp)
    a3 = a0;                                                    // 0x006b59ac: move $a3, $a0
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b59b0: lw $v0, 0xc($s1)
    a2 = s6;                                                    // 0x006b59b4: move $a2, $s6
    t0 = *(int32_t*)((v1) + 4);                                 // 0x006b59b8: lw $t0, 4($v1)
    a0 = s1;                                                    // 0x006b59bc: move $a0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x006b59c0: lw $a1, 0($sp)
    /* call function at address in v0 */                        // 0x006b59c4: jalr $v0
    t1 = s5;                                                    // 0x006b59c8: move $t1, $s5
    v1 = v0;                                                    // 0x006b59cc: move $v1, $v0
    if (v1 == 0) { v1 = *(int32_t*)(s0); goto label_0x6b59f8; } // 0x006b59d0: beqzl $v1, 0x6b59f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b59d4: lw $v1, 0($s0)
label_0x6b59d8:
    if (v1 == s4) goto label_0x6b5a1c;                          // 0x006b59d8: beq $v1, $s4, 0x6b5a1c
    v0 = v1;                                                    // 0x006b59dc: move $v0, $v1
    if (v1 == s3) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b5a20; }  // 0x006b59e0: beql $v1, $s3, 0x6b5a20
    /* (delay slot executed only when the branch above is taken) */  // 0x006b59e4: ld $s0, 0x10($sp)
    if (v1 != s2) goto label_0x6b5a08;                          // 0x006b59e8: bne $v1, $s2, 0x6b5a08
    a1 = v1;                                                    // 0x006b59ec: move $a1, $v1
    goto label_0x6b5a20;                                        // 0x006b59f0: b 0x6b5a20
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b59f4: ld $s0, 0x10($sp)
label_0x6b59f8:
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006b59f8: lw $a0, 0xc($v1)
    goto label_0x6b5a1c;                                        // 0x006b59fc: b 0x6b5a1c
    *(uint32_t*)(s1) = a0;                                      // 0x006b5a00: sw $a0, 0($s1)
    /* nop */                                                   // 0x006b5a04: nop 
label_0x6b5a08:
    s0 = s0 + 4;                                                // 0x006b5a08: addiu $s0, $s0, 4
label_0x6b5a0c:
    v0 = *(int32_t*)(s0);                                       // 0x006b5a0c: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6b5960;                           // 0x006b5a10: bnez $v0, 0x6b5960
    a0 = v0;                                                    // 0x006b5a14: move $a0, $v0
label_0x6b5a18:
    v0 = a1;                                                    // 0x006b5a18: move $v0, $a1
label_0x6b5a1c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5a1c: ld $s0, 0x10($sp)
label_0x6b5a20:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5a20: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5a24: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b5a28: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b5a2c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b5a30: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b5a34: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006b5a38: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b5a3c: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b5a40: ld $ra, 0x58($sp)
    return;                                                     // 0x006b5a44: jr $ra
    sp = sp + 0x60;                                             // 0x006b5a48: addiu $sp, $sp, 0x60
}