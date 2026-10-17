void func_006cc278() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006cc278: addiu $sp, $sp, -0xb0
    v0 = 0x7c << 16;                                            // 0x006cc27c: lui $v0, 0x7c
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006cc280: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006cc284: sd $s4, 0x80($sp)
    s5 = t2;                                                    // 0x006cc288: move $s5, $t2
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006cc28c: sd $s3, 0x70($sp)
    s4 = t1;                                                    // 0x006cc290: move $s4, $t1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006cc294: sd $s2, 0x60($sp)
    s3 = t0;                                                    // 0x006cc298: move $s3, $t0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006cc29c: sd $s1, 0x50($sp)
    s2 = a3;                                                    // 0x006cc2a0: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006cc2a4: sd $s0, 0x40($sp)
    s1 = a2;                                                    // 0x006cc2a8: move $s1, $a2
    v0 = *(int32_t*)((v0) + 0xba4);                             // 0x006cc2ac: lw $v0, 0xba4($v0)
    s0 = a1;                                                    // 0x006cc2b0: move $s0, $a1
    if (v0 != 0) goto label_0x6cc2dc;                           // 0x006cc2b4: bnez $v0, 0x6cc2dc
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006cc2b8: sd $ra, 0xa0($sp)
    a0 = 0x1a;                                                  // 0x006cc2bc: addiu $a0, $zero, 0x1a
    a1 = 0x7b;                                                  // 0x006cc2c0: addiu $a1, $zero, 0x7b
    a2 = 0xe;                                                   // 0x006cc2c4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc2c8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc2cc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc2d0: move $t0, $zero
    goto label_0x6cc344;                                        // 0x006cc2d4: b 0x6cc344
    v0 = 0;                                                     // 0x006cc2d8: move $v0, $zero
label_0x6cc2dc:
    a1 = sp;                                                    // 0x006cc2dc: move $a1, $sp
    /* call function at address in v0 */                        // 0x006cc2e0: jalr $v0
    a2 = sp + 0x20;                                             // 0x006cc2e4: addiu $a2, $sp, 0x20
    v1 = v0;                                                    // 0x006cc2e8: move $v1, $v0
    v0 = 1;                                                     // 0x006cc2ec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cc344;                          // 0x006cc2f0: bne $v1, $v0, 0x6cc344
    v0 = v1;                                                    // 0x006cc2f4: move $v0, $v1
    if (s0 == 0) goto label_0x6cc304;                           // 0x006cc2f8: beqz $s0, 0x6cc304
    v0 = *(int32_t*)(sp);                                       // 0x006cc2fc: lw $v0, 0($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc300: sw $v0, 0($s0)
label_0x6cc304:
    if (s1 == 0) goto label_0x6cc310;                           // 0x006cc304: beqz $s1, 0x6cc310
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc308: lw $v0, 0x10($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x006cc30c: sw $v0, 0($s1)
label_0x6cc310:
    if (s2 == 0) goto label_0x6cc31c;                           // 0x006cc310: beqz $s2, 0x6cc31c
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006cc314: ld $v0, 8($sp)
    *(uint64_t*)(s2) = v0;                                      // 0x006cc318: sd $v0, 0($s2)
label_0x6cc31c:
    if (s3 == 0) goto label_0x6cc328;                           // 0x006cc31c: beqz $s3, 0x6cc328
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006cc320: lw $v0, 0x20($sp)
    *(uint32_t*)(s3) = v0;                                      // 0x006cc324: sw $v0, 0($s3)
label_0x6cc328:
    if (s4 == 0) goto label_0x6cc334;                           // 0x006cc328: beqz $s4, 0x6cc334
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006cc32c: lw $v0, 0x30($sp)
    *(uint32_t*)(s4) = v0;                                      // 0x006cc330: sw $v0, 0($s4)
label_0x6cc334:
    if (s5 == 0) goto label_0x6cc340;                           // 0x006cc334: beqz $s5, 0x6cc340
    v0 = *(int64_t*)((sp) + 0x28);                              // 0x006cc338: ld $v0, 0x28($sp)
    *(uint64_t*)(s5) = v0;                                      // 0x006cc33c: sd $v0, 0($s5)
label_0x6cc340:
    v0 = v1;                                                    // 0x006cc340: move $v0, $v1
label_0x6cc344:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006cc344: ld $ra, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006cc348: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006cc34c: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cc350: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cc354: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cc358: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cc35c: ld $s0, 0x40($sp)
    return;                                                     // 0x006cc360: jr $ra
    sp = sp + 0xb0;                                             // 0x006cc364: addiu $sp, $sp, 0xb0
}