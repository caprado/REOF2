void func_0070b2d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b2d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070b2dc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b2e0: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0070b2e4: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070b2e8: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x0070b2ec: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x70b348;                           // 0x0070b2f0: beqz $v0, 0x70b348
    s0 = a1;                                                    // 0x0070b2f4: move $s0, $a1
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x0070b2f8: lw $v1, 0x2c($s1)
    v0 = v1 & 2;                                                // 0x0070b2fc: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x70b314;                           // 0x0070b300: beqz $v0, 0x70b314
    v0 = 0x74 << 16;                                            // 0x0070b304: lui $v0, 0x74
    v0 = 0x007450f0;  // v0 + 0x50f0                            // 0x0070b308: addiu $v0, $v0, 0x50f0
    if (s0 == v0) { v1 = *(int32_t*)(s0); goto label_0x70b34c; }  // 0x0070b30c: beql $s0, $v0, 0x70b34c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b310: lw $v1, 0($s0)
label_0x70b314:
    v0 = v1 & 4;                                                // 0x0070b314: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x70b32c;                           // 0x0070b318: beqz $v0, 0x70b32c
    v0 = 0x74 << 16;                                            // 0x0070b31c: lui $v0, 0x74
    v0 = 0x00745328;  // v0 + 0x5328                            // 0x0070b320: addiu $v0, $v0, 0x5328
    if (s0 == v0) { v1 = *(int32_t*)(s0); goto label_0x70b34c; }  // 0x0070b324: beql $s0, $v0, 0x70b34c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b328: lw $v1, 0($s0)
label_0x70b32c:
    v0 = v1 & 8;                                                // 0x0070b32c: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x70b390;                           // 0x0070b330: beqz $v0, 0x70b390
    v0 = 0x200;                                                 // 0x0070b334: addiu $v0, $zero, 0x200
    v0 = 0x74 << 16;                                            // 0x0070b338: lui $v0, 0x74
    v0 = 0x00745498;  // v0 + 0x5498                            // 0x0070b33c: addiu $v0, $v0, 0x5498
    if (s0 != v0) goto label_0x70b390;                          // 0x0070b340: bne $s0, $v0, 0x70b390
    v0 = 0x200;                                                 // 0x0070b344: addiu $v0, $zero, 0x200
label_0x70b348:
    v1 = *(int32_t*)(s0);                                       // 0x0070b348: lw $v1, 0($s0)
label_0x70b34c:
    a0 = s0;                                                    // 0x0070b34c: move $a0, $s0
    v0 = *(int32_t*)(v1);                                       // 0x0070b350: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x0070b354: jalr $v0
    a1 = s1;                                                    // 0x0070b358: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70b394; } // 0x0070b35c: bnezl $v0, 0x70b394
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b360: ld $s0, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x0070b364: lw $v0, 0($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0070b368: lw $v0, 4($v0)
    if (v0 == 0) goto label_0x70b38c;                           // 0x0070b36c: beqz $v0, 0x70b38c
    a0 = s0;                                                    // 0x0070b370: move $a0, $s0
    /* call function at address in v0 */                        // 0x0070b374: jalr $v0
    a1 = s1;                                                    // 0x0070b378: move $a1, $s1
    v1 = v0;                                                    // 0x0070b37c: move $v1, $v0
    v0 = 0x206;                                                 // 0x0070b380: addiu $v0, $zero, 0x206
    if (v1 == 0) goto label_0x70b390;                           // 0x0070b384: beqz $v1, 0x70b390
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x0070b388: sw $v1, 0x28($s1)
label_0x70b38c:
    v0 = 0;                                                     // 0x0070b38c: move $v0, $zero
label_0x70b390:
    s0 = *(int64_t*)(sp);                                       // 0x0070b390: ld $s0, 0($sp)
label_0x70b394:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b394: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070b398: ld $ra, 0x10($sp)
    return;                                                     // 0x0070b39c: jr $ra
    sp = sp + 0x20;                                             // 0x0070b3a0: addiu $sp, $sp, 0x20
}