void func_00150900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00150900: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00150904: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x00150908: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0015090c: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x00150910: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00150914: sd $s3, 0x38($sp)
    s3 = sp + 0x10;                                             // 0x00150918: addiu $s3, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0015091c: sd $s0, 0x20($sp)
    goto label_0x150a8c;                                        // 0x00150920: b 0x150a8c
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00150924: sd $ra, 0x40($sp)
label_0x150928:
    a2 = 0x7fff << 16;                                          // 0x00150928: lui $a2, 0x7fff
    a0 = s1;                                                    // 0x0015092c: move $a0, $s1
    a1 = 1;                                                     // 0x00150930: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00150934: lw $v0, 0x18($v1)
    a2 = 0x7fffffff;  // a2 | 0xffff                            // 0x00150938: ori $a2, $a2, 0xffff
    /* call function at address in v0 */                        // 0x0015093c: jalr $v0
    a3 = sp;                                                    // 0x00150940: move $a3, $sp
    v0 = 0x10;                                                  // 0x00150944: addiu $v0, $zero, 0x10
    if (s0 == v0) goto label_0x1509e8;                          // 0x00150948: beq $s0, $v0, 0x1509e8
    v1 = 0;                                                     // 0x0015094c: move $v1, $zero
    v0 = ((unsigned)s0 < (unsigned)0x11) ? 1 : 0;               // 0x00150950: sltiu $v0, $s0, 0x11
    if (v0 == 0) goto label_0x150978;                           // 0x00150954: beqz $v0, 0x150978
    v0 = 0x40;                                                  // 0x00150958: addiu $v0, $zero, 0x40
    v0 = 4;                                                     // 0x0015095c: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x150a10;                          // 0x00150960: beq $s0, $v0, 0x150a10
    v0 = 8;                                                     // 0x00150964: addiu $v0, $zero, 8
    if (s0 == v0) goto label_0x150a00;                          // 0x00150968: beq $s0, $v0, 0x150a00
    a1 = *(int32_t*)(sp);                                       // 0x0015096c: lw $a1, 0($sp)
    goto label_0x150a20;                                        // 0x00150970: b 0x150a20
    /* nop */                                                   // 0x00150974: nop 
label_0x150978:
    if (s0 == v0) goto label_0x1509b0;                          // 0x00150978: beq $s0, $v0, 0x1509b0
    v0 = ((unsigned)s0 < (unsigned)0x41) ? 1 : 0;               // 0x0015097c: sltiu $v0, $s0, 0x41
    if (v0 == 0) goto label_0x1509a0;                           // 0x00150980: beqz $v0, 0x1509a0
    v0 = 0x80;                                                  // 0x00150984: addiu $v0, $zero, 0x80
    v0 = 0x20;                                                  // 0x00150988: addiu $v0, $zero, 0x20
    if (s0 == v0) goto label_0x1509d8;                          // 0x0015098c: beq $s0, $v0, 0x1509d8
    a1 = *(int32_t*)(sp);                                       // 0x00150990: lw $a1, 0($sp)
    goto label_0x150a20;                                        // 0x00150994: b 0x150a20
    /* nop */                                                   // 0x00150998: nop 
    /* nop */                                                   // 0x0015099c: nop 
label_0x1509a0:
    if (s0 == v0) goto label_0x1509c8;                          // 0x001509a0: beq $s0, $v0, 0x1509c8
    a1 = *(int32_t*)(sp);                                       // 0x001509a4: lw $a1, 0($sp)
    goto label_0x150a20;                                        // 0x001509a8: b 0x150a20
    /* nop */                                                   // 0x001509ac: nop 
label_0x1509b0:
    a1 = *(int32_t*)(sp);                                       // 0x001509b0: lw $a1, 0($sp)
    func_00150df8();  // 150df8                                 // 0x001509b4: jal 0x150df8
    a0 = s2;                                                    // 0x001509b8: move $a0, $s2
    goto label_0x150a20;                                        // 0x001509bc: b 0x150a20
    v1 = v0;                                                    // 0x001509c0: move $v1, $v0
    /* nop */                                                   // 0x001509c4: nop 
label_0x1509c8:
    func_00151538();  // 151538                                 // 0x001509c8: jal 0x151538
    a0 = s2;                                                    // 0x001509cc: move $a0, $s2
    goto label_0x150a20;                                        // 0x001509d0: b 0x150a20
    v1 = v0;                                                    // 0x001509d4: move $v1, $v0
label_0x1509d8:
    func_00151630();  // 151630                                 // 0x001509d8: jal 0x151630
    a0 = s2;                                                    // 0x001509dc: move $a0, $s2
    goto label_0x150a20;                                        // 0x001509e0: b 0x150a20
    v1 = v0;                                                    // 0x001509e4: move $v1, $v0
label_0x1509e8:
    a1 = *(int32_t*)(sp);                                       // 0x001509e8: lw $a1, 0($sp)
    func_00151980();  // 151980                                 // 0x001509ec: jal 0x151980
    a0 = s2;                                                    // 0x001509f0: move $a0, $s2
    goto label_0x150a20;                                        // 0x001509f4: b 0x150a20
    v1 = v0;                                                    // 0x001509f8: move $v1, $v0
    /* nop */                                                   // 0x001509fc: nop 
label_0x150a00:
    func_00154938();  // 154938                                 // 0x00150a00: jal 0x154938
    a0 = s2;                                                    // 0x00150a04: move $a0, $s2
    goto label_0x150a20;                                        // 0x00150a08: b 0x150a20
    v1 = v0;                                                    // 0x00150a0c: move $v1, $v0
label_0x150a10:
    a1 = *(int32_t*)(sp);                                       // 0x00150a10: lw $a1, 0($sp)
    func_00154e68();  // 154e68                                 // 0x00150a14: jal 0x154e68
    a0 = s2;                                                    // 0x00150a18: move $a0, $s2
    v1 = v0;                                                    // 0x00150a1c: move $v1, $v0
label_0x150a20:
    if (v1 != 0) goto label_0x150a48;                           // 0x00150a20: bnez $v1, 0x150a48
    a1 = *(int32_t*)(sp);                                       // 0x00150a24: lw $a1, 0($sp)
    v1 = *(int32_t*)(s1);                                       // 0x00150a28: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00150a2c: move $a0, $s1
    a1 = 1;                                                     // 0x00150a30: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00150a34: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00150a38: jalr $v0
    a2 = sp;                                                    // 0x00150a3c: move $a2, $sp
    goto label_0x150aa4;                                        // 0x00150a40: b 0x150aa4
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00150a44: ld $s0, 0x20($sp)
label_0x150a48:
    a0 = sp;                                                    // 0x00150a48: move $a0, $sp
    a2 = sp;                                                    // 0x00150a4c: move $a2, $sp
    a3 = s3;                                                    // 0x00150a50: move $a3, $s3
    func_001404a0();  // 1404a0                                 // 0x00150a54: jal 0x1404a0
    a1 = v1 - a1;                                               // 0x00150a58: subu $a1, $v1, $a1
    v1 = *(int32_t*)(s1);                                       // 0x00150a5c: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00150a60: move $a0, $s1
    a1 = 0;                                                     // 0x00150a64: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00150a68: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00150a6c: jalr $v0
    a2 = sp;                                                    // 0x00150a70: move $a2, $sp
    v1 = *(int32_t*)(s1);                                       // 0x00150a74: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00150a78: move $a0, $s1
    a1 = 1;                                                     // 0x00150a7c: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00150a80: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00150a84: jalr $v0
    a2 = s3;                                                    // 0x00150a88: move $a2, $s3
label_0x150a8c:
    func_0015aaa8();  // 15aaa8                                 // 0x00150a8c: jal 0x15aaa8
    a0 = s1;                                                    // 0x00150a90: move $a0, $s1
    s0 = v0;                                                    // 0x00150a94: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s1); goto label_0x150928; } // 0x00150a98: bnezl $s0, 0x150928
    /* (delay slot executed only when the branch above is taken) */  // 0x00150a9c: lw $v1, 0($s1)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00150aa0: ld $s0, 0x20($sp)
label_0x150aa4:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00150aa4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00150aa8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00150aac: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00150ab0: ld $ra, 0x40($sp)
    return;                                                     // 0x00150ab4: jr $ra
    sp = sp + 0x50;                                             // 0x00150ab8: addiu $sp, $sp, 0x50
}