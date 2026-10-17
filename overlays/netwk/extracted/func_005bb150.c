void func_005bb150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bb150: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bb154: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bb158: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb15c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005bb160: move $s1, $a0
    if (a2 == 0) goto label_0x5bb18c;                           // 0x005bb164: beqz $a2, 0x5bb18c
    s0 = a1;                                                    // 0x005bb168: move $s0, $a1
    at = 0x60 << 16;                                            // 0x005bb16c: lui $at, 0x60
    v1 = *(int8_t*)(a2);                                        // 0x005bb170: lb $v1, 0($a2)
    v0 = g_005f9690;  // Global at 0x005f9690                   // 0x005bb174: lb $v0, -0x6970($at)
    if (v1 != v0) goto label_0x5bb190;                          // 0x005bb178: bne $v1, $v0, 0x5bb190
    v0 = -6;                                                    // 0x005bb17c: addiu $v0, $zero, -6
    v0 = 0x48;                                                  // 0x005bb180: addiu $v0, $zero, 0x48
    if (a3 == v0) goto label_0x5bb198;                          // 0x005bb184: beq $a3, $v0, 0x5bb198
    /* nop */                                                   // 0x005bb188: nop 
label_0x5bb18c:
    v0 = -6;                                                    // 0x005bb18c: addiu $v0, $zero, -6
label_0x5bb190:
    goto label_0x5bb2a8;                                        // 0x005bb190: b 0x5bb2a8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bb194: ld $ra, 0x20($sp)
label_0x5bb198:
    if (s1 != 0) goto label_0x5bb1a8;                           // 0x005bb198: bnez $s1, 0x5bb1a8
    v0 = -2;                                                    // 0x005bb19c: addiu $v0, $zero, -2
    goto label_0x5bb2a4;                                        // 0x005bb1a0: b 0x5bb2a4
    /* nop */                                                   // 0x005bb1a4: nop 
label_0x5bb1a8:
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x005bb1a8: sw $zero, 0x20($s1)
    v0 = *(int32_t*)((s1) + 0x28);                              // 0x005bb1ac: lw $v0, 0x28($s1)
    if (v0 != 0) goto label_0x5bb1c4;                           // 0x005bb1b0: bnez $v0, 0x5bb1c4
    v0 = 0x5c << 16;                                            // 0x005bb1b4: lui $v0, 0x5c
    v0 = 0x005bc480;  // v0 + -0x3b80                           // 0x005bb1b8: addiu $v0, $v0, -0x3b80
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x005bb1bc: sw $v0, 0x28($s1)
    *(uint32_t*)((s1) + 0x30) = 0;                              // 0x005bb1c0: sw $zero, 0x30($s1)
label_0x5bb1c4:
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x005bb1c4: lw $v0, 0x2c($s1)
    if (v0 != 0) goto label_0x5bb1d8;                           // 0x005bb1c8: bnez $v0, 0x5bb1d8
    v0 = 0x5c << 16;                                            // 0x005bb1cc: lui $v0, 0x5c
    v0 = 0x005bc490;  // v0 + -0x3b70                           // 0x005bb1d0: addiu $v0, $v0, -0x3b70
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x005bb1d4: sw $v0, 0x2c($s1)
label_0x5bb1d8:
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x005bb1d8: lw $a0, 0x30($s1)
    a1 = 1;                                                     // 0x005bb1dc: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s1) + 0x28);                              // 0x005bb1e0: lw $v0, 0x28($s1)
    /* call function at address in v0 */                        // 0x005bb1e4: jalr $v0
    a2 = 0x28;                                                  // 0x005bb1e8: addiu $a2, $zero, 0x28
    if (v0 != 0) goto label_0x5bb1fc;                           // 0x005bb1ec: bnez $v0, 0x5bb1fc
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005bb1f0: sw $v0, 0x24($s1)
    goto label_0x5bb2a4;                                        // 0x005bb1f4: b 0x5bb2a4
    v0 = -4;                                                    // 0x005bb1f8: addiu $v0, $zero, -4
label_0x5bb1fc:
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x005bb1fc: lw $v0, 0x24($s1)
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x005bb200: sw $zero, 0x20($v0)
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x005bb204: lw $v0, 0x24($s1)
    if (s0 >= 0) goto label_0x5bb220;                           // 0x005bb208: bgez $s0, 0x5bb220
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005bb20c: sw $zero, 0x18($v0)
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x005bb210: lw $v0, 0x24($s1)
    v1 = 1;                                                     // 0x005bb214: addiu $v1, $zero, 1
    s0 = -s0;                                                   // 0x005bb218: negu $s0, $s0
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005bb21c: sw $v1, 0x18($v0)
label_0x5bb220:
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x005bb220: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x5bb238;                           // 0x005bb224: bnez $v0, 0x5bb238
    a0 = s1;                                                    // 0x005bb228: move $a0, $s1
    at = (s0 < 0x10) ? 1 : 0;                                   // 0x005bb22c: slti $at, $s0, 0x10
    if (at != 0) goto label_0x5bb248;                           // 0x005bb230: bnez $at, 0x5bb248
    /* nop */                                                   // 0x005bb234: nop 
label_0x5bb238:
    func_005bb0d0();  // 5bb0d0                                 // 0x005bb238: jal 0x5bb0d0
    /* nop */                                                   // 0x005bb23c: nop 
    goto label_0x5bb2a4;                                        // 0x005bb240: b 0x5bb2a4
    v0 = -2;                                                    // 0x005bb244: addiu $v0, $zero, -2
label_0x5bb248:
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x005bb248: lw $v0, 0x24($s1)
    *(uint32_t*)((v0) + 0x1c) = s0;                             // 0x005bb24c: sw $s0, 0x1c($v0)
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x005bb250: lw $v0, 0x24($s1)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x005bb254: lw $v0, 0x18($v0)
    if (v0 == 0) goto label_0x5bb268;                           // 0x005bb258: beqz $v0, 0x5bb268
    a1 = 0x5c << 16;                                            // 0x005bb25c: lui $a1, 0x5c
    goto label_0x5bb26c;                                        // 0x005bb260: b 0x5bb26c
    a1 = 0;                                                     // 0x005bb264: move $a1, $zero
label_0x5bb268:
    a1 = 0x005bc2f0;  // a1 + -0x3d10                           // 0x005bb268: addiu $a1, $a1, -0x3d10
label_0x5bb26c:
    v0 = 1;                                                     // 0x005bb26c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005bb270: move $a0, $s1
    func_005b9010();  // 5b9010                                 // 0x005bb274: jal 0x5b9010
    a2 = v0 << s0;                                              // 0x005bb278: sllv $a2, $v0, $s0
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005bb27c: lw $v1, 0x24($s1)
    if (v0 != 0) goto label_0x5bb298;                           // 0x005bb280: bnez $v0, 0x5bb298
    *(uint32_t*)((v1) + 0x20) = v0;                             // 0x005bb284: sw $v0, 0x20($v1)
    func_005bb0d0();  // 5bb0d0                                 // 0x005bb288: jal 0x5bb0d0
    a0 = s1;                                                    // 0x005bb28c: move $a0, $s1
    goto label_0x5bb2a4;                                        // 0x005bb290: b 0x5bb2a4
    v0 = -4;                                                    // 0x005bb294: addiu $v0, $zero, -4
label_0x5bb298:
    func_005bb060();  // 5bb060                                 // 0x005bb298: jal 0x5bb060
    a0 = s1;                                                    // 0x005bb29c: move $a0, $s1
    v0 = 0;                                                     // 0x005bb2a0: move $v0, $zero
label_0x5bb2a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bb2a4: ld $ra, 0x20($sp)
label_0x5bb2a8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bb2a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bb2ac: lq $s0, 0($sp)
    return;                                                     // 0x005bb2b0: jr $ra
    sp = sp + 0x30;                                             // 0x005bb2b4: addiu $sp, $sp, 0x30
}