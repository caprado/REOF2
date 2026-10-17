void func_005bc140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005bc140: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005bc144: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bc148: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bc14c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005bc150: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bc154: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005bc158: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bc15c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bc160: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc164: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x005bc168: lw $s1, 0x34($a0)
    v0 = *(int32_t*)((a0) + 0x38);                              // 0x005bc16c: lw $v0, 0x38($a0)
    s2 = *(int32_t*)((a1) + 0x10);                              // 0x005bc170: lw $s2, 0x10($a1)
    at = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x005bc174: sltu $at, $v0, $s1
    if (at != 0) goto label_0x5bc188;                           // 0x005bc178: bnez $at, 0x5bc188
    s3 = a2;                                                    // 0x005bc17c: move $s3, $a2
    goto label_0x5bc190;                                        // 0x005bc180: b 0x5bc190
    s0 = v0 - s1;                                               // 0x005bc184: subu $s0, $v0, $s1
label_0x5bc188:
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005bc188: lw $v0, 0x30($s5)
    s0 = v0 - s1;                                               // 0x005bc18c: subu $s0, $v0, $s1
label_0x5bc190:
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x005bc190: lw $v0, 0x14($s4)
    at = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x005bc194: sltu $at, $v0, $s0
    if (at == 0) goto label_0x5bc1a4;                           // 0x005bc198: beqz $at, 0x5bc1a4
    /* nop */                                                   // 0x005bc19c: nop 
    s0 = v0;                                                    // 0x005bc1a0: move $s0, $v0
label_0x5bc1a4:
    if (s0 == 0) goto label_0x5bc1b8;                           // 0x005bc1a4: beqz $s0, 0x5bc1b8
    v0 = -5;                                                    // 0x005bc1a8: addiu $v0, $zero, -5
    if (s3 != v0) goto label_0x5bc1b8;                          // 0x005bc1ac: bne $s3, $v0, 0x5bc1b8
    /* nop */                                                   // 0x005bc1b0: nop 
    s3 = 0;                                                     // 0x005bc1b4: move $s3, $zero
label_0x5bc1b8:
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x005bc1b8: lw $v0, 0x14($s4)
    v1 = (int64_t)s0 << 0x20;                                   // 0x005bc1bc: dsll32 $v1, $s0, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x005bc1c0: dsrl32 $v1, $v1, 0
    v0 = v0 - s0;                                               // 0x005bc1c4: subu $v0, $v0, $s0
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x005bc1c8: sw $v0, 0x14($s4)
    v0 = *(int64_t*)((s4) + 0x18);                              // 0x005bc1cc: ld $v0, 0x18($s4)
    v0 = v0 + v1;  // 64-bit                                    // 0x005bc1d0: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 0x18) = v0;                             // 0x005bc1d4: sd $v0, 0x18($s4)
    v0 = *(int32_t*)((s5) + 0x3c);                              // 0x005bc1d8: lw $v0, 0x3c($s5)
    if (v0 == 0) goto label_0x5bc200;                           // 0x005bc1dc: beqz $v0, 0x5bc200
    a0 = s2;                                                    // 0x005bc1e0: move $a0, $s2
    a0 = *(int64_t*)((s5) + 0x40);                              // 0x005bc1e4: ld $a0, 0x40($s5)
    a1 = s1;                                                    // 0x005bc1e8: move $a1, $s1
    /* call function at address in v0 */                        // 0x005bc1ec: jalr $v0
    a2 = s0;                                                    // 0x005bc1f0: move $a2, $s0
    *(uint64_t*)((s5) + 0x40) = v0;                             // 0x005bc1f4: sd $v0, 0x40($s5)
    *(uint64_t*)((s4) + 0x38) = v0;                             // 0x005bc1f8: sd $v0, 0x38($s4)
    a0 = s2;                                                    // 0x005bc1fc: move $a0, $s2
label_0x5bc200:
    a1 = s1;                                                    // 0x005bc200: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x005bc204: jal 0x107ab8
    a2 = s0;                                                    // 0x005bc208: move $a2, $s0
    v1 = *(int32_t*)((s5) + 0x30);                              // 0x005bc20c: lw $v1, 0x30($s5)
    s1 = s1 + s0;                                               // 0x005bc210: addu $s1, $s1, $s0
    if (s1 != v1) goto label_0x5bc2b8;                          // 0x005bc214: bne $s1, $v1, 0x5bc2b8
    s2 = s2 + s0;                                               // 0x005bc218: addu $s2, $s2, $s0
    v0 = *(int32_t*)((s5) + 0x38);                              // 0x005bc21c: lw $v0, 0x38($s5)
    if (v0 != v1) goto label_0x5bc22c;                          // 0x005bc220: bne $v0, $v1, 0x5bc22c
    s1 = *(int32_t*)((s5) + 0x2c);                              // 0x005bc224: lw $s1, 0x2c($s5)
    *(uint32_t*)((s5) + 0x38) = s1;                             // 0x005bc228: sw $s1, 0x38($s5)
label_0x5bc22c:
    v0 = *(int32_t*)((s5) + 0x38);                              // 0x005bc22c: lw $v0, 0x38($s5)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x005bc230: lw $v1, 0x14($s4)
    s0 = v0 - s1;                                               // 0x005bc234: subu $s0, $v0, $s1
    at = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x005bc238: sltu $at, $v1, $s0
    if (at == 0) goto label_0x5bc248;                           // 0x005bc23c: beqz $at, 0x5bc248
    /* nop */                                                   // 0x005bc240: nop 
    s0 = v1;                                                    // 0x005bc244: move $s0, $v1
label_0x5bc248:
    if (s0 == 0) goto label_0x5bc25c;                           // 0x005bc248: beqz $s0, 0x5bc25c
    v0 = -5;                                                    // 0x005bc24c: addiu $v0, $zero, -5
    if (s3 != v0) goto label_0x5bc25c;                          // 0x005bc250: bne $s3, $v0, 0x5bc25c
    /* nop */                                                   // 0x005bc254: nop 
    s3 = 0;                                                     // 0x005bc258: move $s3, $zero
label_0x5bc25c:
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x005bc25c: lw $v0, 0x14($s4)
    v1 = (int64_t)s0 << 0x20;                                   // 0x005bc260: dsll32 $v1, $s0, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x005bc264: dsrl32 $v1, $v1, 0
    v0 = v0 - s0;                                               // 0x005bc268: subu $v0, $v0, $s0
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x005bc26c: sw $v0, 0x14($s4)
    v0 = *(int64_t*)((s4) + 0x18);                              // 0x005bc270: ld $v0, 0x18($s4)
    v0 = v0 + v1;  // 64-bit                                    // 0x005bc274: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 0x18) = v0;                             // 0x005bc278: sd $v0, 0x18($s4)
    v0 = *(int32_t*)((s5) + 0x3c);                              // 0x005bc27c: lw $v0, 0x3c($s5)
    if (v0 == 0) goto label_0x5bc2a4;                           // 0x005bc280: beqz $v0, 0x5bc2a4
    a0 = s2;                                                    // 0x005bc284: move $a0, $s2
    a0 = *(int64_t*)((s5) + 0x40);                              // 0x005bc288: ld $a0, 0x40($s5)
    a1 = s1;                                                    // 0x005bc28c: move $a1, $s1
    /* call function at address in v0 */                        // 0x005bc290: jalr $v0
    a2 = s0;                                                    // 0x005bc294: move $a2, $s0
    *(uint64_t*)((s5) + 0x40) = v0;                             // 0x005bc298: sd $v0, 0x40($s5)
    *(uint64_t*)((s4) + 0x38) = v0;                             // 0x005bc29c: sd $v0, 0x38($s4)
    a0 = s2;                                                    // 0x005bc2a0: move $a0, $s2
label_0x5bc2a4:
    a1 = s1;                                                    // 0x005bc2a4: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x005bc2a8: jal 0x107ab8
    a2 = s0;                                                    // 0x005bc2ac: move $a2, $s0
    s2 = s2 + s0;                                               // 0x005bc2b0: addu $s2, $s2, $s0
    s1 = s1 + s0;                                               // 0x005bc2b4: addu $s1, $s1, $s0
label_0x5bc2b8:
    *(uint32_t*)((s4) + 0x10) = s2;                             // 0x005bc2b8: sw $s2, 0x10($s4)
    v0 = s3;                                                    // 0x005bc2bc: move $v0, $s3
    *(uint32_t*)((s5) + 0x34) = s1;                             // 0x005bc2c0: sw $s1, 0x34($s5)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bc2c4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005bc2c8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bc2cc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bc2d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bc2d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bc2d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc2dc: lq $s0, 0($sp)
    return;                                                     // 0x005bc2e0: jr $ra
    sp = sp + 0x70;                                             // 0x005bc2e4: addiu $sp, $sp, 0x70
}