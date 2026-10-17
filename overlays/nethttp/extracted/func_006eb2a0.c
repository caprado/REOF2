void func_006eb2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eb2a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb2a4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb2a8: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006eb2ac: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006eb2b0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006eb2b4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eb2b8: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006eb2bc: jal 0x104ef8
    s0 = a0;                                                    // 0x006eb2c0: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006eb2c4: sw $zero, 0($v0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb2c8: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x114);                             // 0x006eb2cc: lw $v0, 0x114($a0)
    if (v0 == 0) { v0 = *(int64_t*)(a0); goto label_0x6eb2e8; } // 0x006eb2d0: beqzl $v0, 0x6eb2e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb2d4: ld $v0, 0($a0)
    func_006eb5f8();  // 6eb5f8                                 // 0x006eb2d8: jal 0x6eb5f8
    a0 = s0;                                                    // 0x006eb2dc: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb2e0: lw $a0, 0x54($s0)
    v0 = *(int64_t*)(a0);                                       // 0x006eb2e4: ld $v0, 0($a0)
label_0x6eb2e8:
    v0 = v0 & 4;                                                // 0x006eb2e8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6eb394;                           // 0x006eb2ec: beqz $v0, 0x6eb394
    a2 = s1;                                                    // 0x006eb2f0: move $a2, $s1
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006eb2f4: lw $v1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006eb2f8: lw $v0, 0x14($s0)
    if (v1 != v0) goto label_0x6eb398;                          // 0x006eb2fc: bne $v1, $v0, 0x6eb398
    a3 = s2;                                                    // 0x006eb300: move $a3, $s2
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006eb304: lw $v0, 8($a0)
    if (v0 != 0) goto label_0x6eb33c;                           // 0x006eb308: bnez $v0, 0x6eb33c
    v0 = 2;                                                     // 0x006eb30c: addiu $v0, $zero, 2
    a2 = s1;                                                    // 0x006eb310: move $a2, $s1
    a3 = s2;                                                    // 0x006eb314: move $a3, $s2
    a0 = s0;                                                    // 0x006eb318: move $a0, $s0
    func_006f1fe8();  // 6f1fe8                                 // 0x006eb31c: jal 0x6f1fe8
    a1 = 0x17;                                                  // 0x006eb320: addiu $a1, $zero, 0x17
    a1 = v0;                                                    // 0x006eb324: move $a1, $v0
    if (a1 <= 0) goto label_0x6eb3e4;                           // 0x006eb328: blez $a1, 0x6eb3e4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eb32c: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb330: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 8) = a1;                                // 0x006eb334: sw $a1, 8($v0)
label_0x6eb338:
    v0 = 2;                                                     // 0x006eb338: addiu $v0, $zero, 2
label_0x6eb33c:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006eb33c: lw $a0, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006eb340: sw $v0, 0x18($s0)
    a1 = 0xb;                                                   // 0x006eb344: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006eb348: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006eb34c: jal 0x6c2e70
    a3 = 0;                                                     // 0x006eb350: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006eb354: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eb358: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6eb3e0;                           // 0x006eb35c: blez $v0, 0x6eb3e0
    a0 = s0;                                                    // 0x006eb360: move $a0, $s0
    v0 = 1;                                                     // 0x006eb364: addiu $v0, $zero, 1
    func_006ed6c8();  // 6ed6c8                                 // 0x006eb368: jal 0x6ed6c8
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006eb36c: sw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb370: lw $a0, 0x54($s0)
    v1 = -5;                                                    // 0x006eb374: addiu $v1, $zero, -5
    v0 = *(int64_t*)(a0);                                       // 0x006eb378: ld $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006eb37c: and $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006eb380: sd $v0, 0($a0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb384: lw $v1, 0x54($s0)
    a1 = *(int32_t*)((v1) + 8);                                 // 0x006eb388: lw $a1, 8($v1)
    goto label_0x6eb3dc;                                        // 0x006eb38c: b 0x6eb3dc
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006eb390: sw $zero, 8($v1)
label_0x6eb394:
    a3 = s2;                                                    // 0x006eb394: move $a3, $s2
label_0x6eb398:
    a0 = s0;                                                    // 0x006eb398: move $a0, $s0
    func_006f1fe8();  // 6f1fe8                                 // 0x006eb39c: jal 0x6f1fe8
    a1 = 0x17;                                                  // 0x006eb3a0: addiu $a1, $zero, 0x17
    a1 = v0;                                                    // 0x006eb3a4: move $a1, $v0
    if (a1 <= 0) { ra = *(int64_t*)((sp) + 0x30); goto label_0x6eb3e4; }  // 0x006eb3a8: blezl $a1, 0x6eb3e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb3ac: ld $ra, 0x30($sp)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb3b0: lw $a0, 0x54($s0)
    v0 = *(int64_t*)(a0);                                       // 0x006eb3b4: ld $v0, 0($a0)
    v0 = v0 & 4;                                                // 0x006eb3b8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6eb3e0;                           // 0x006eb3bc: beqz $v0, 0x6eb3e0
    v0 = a1;                                                    // 0x006eb3c0: move $v0, $a1
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006eb3c4: lw $v1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006eb3c8: lw $v0, 0x14($s0)
    if (v1 != v0) goto label_0x6eb3e0;                          // 0x006eb3cc: bne $v1, $v0, 0x6eb3e0
    v0 = a1;                                                    // 0x006eb3d0: move $v0, $a1
    goto label_0x6eb338;                                        // 0x006eb3d4: b 0x6eb338
    *(uint32_t*)((a0) + 8) = a1;                                // 0x006eb3d8: sw $a1, 8($a0)
label_0x6eb3dc:
    v0 = a1;                                                    // 0x006eb3dc: move $v0, $a1
label_0x6eb3e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eb3e0: ld $ra, 0x30($sp)
label_0x6eb3e4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb3e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb3e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb3ec: ld $s0, 0($sp)
    return;                                                     // 0x006eb3f0: jr $ra
    sp = sp + 0x40;                                             // 0x006eb3f4: addiu $sp, $sp, 0x40
}