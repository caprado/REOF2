void func_007dc490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007dc490: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007dc494: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007dc498: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007dc49c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007dc4a0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007dc4a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007dc4a8: sq $s1, 0x10($sp)
    s2 = 0x39 << 16;                                            // 0x007dc4ac: lui $s2, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x007dc4b0: sq $s0, 0($sp)
    s2 = 0x00397b40;  // s2 + 0x7b40                            // 0x007dc4b4: addiu $s2, $s2, 0x7b40
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007dc4b8: lhu $a1, 0x1e2($a0)
    a2 = *(int8_t*)((a0) + 0x1028);                             // 0x007dc4bc: lb $a2, 0x1028($a0)
    func_007d7050();  // 7d7050                                 // 0x007dc4c0: jal 0x7d7050
    a0 = sp + 0x80;                                             // 0x007dc4c4: addiu $a0, $sp, 0x80
    a1 = sp + 0x80;                                             // 0x007dc4c8: addiu $a1, $sp, 0x80
    a0 = sp + 0x70;                                             // 0x007dc4cc: addiu $a0, $sp, 0x70
    v1 = *(int64_t*)(a1);                                       // 0x007dc4d0: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x007dc4d4: lwc1 $f0, 8($a1)
    s3 = 0;                                                     // 0x007dc4d8: move $s3, $zero
    s1 = sp + 0x64;                                             // 0x007dc4dc: addiu $s1, $sp, 0x64
    s0 = sp + 0x84;                                             // 0x007dc4e0: addiu $s0, $sp, 0x84
    *(uint64_t*)(a0) = v1;                                      // 0x007dc4e4: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007dc4e8: swc1 $f0, 8($a0)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x007dc4ec: sw $zero, 0x74($sp)
    goto label_0x7dc5d8;                                        // 0x007dc4f0: b 0x7dc5d8
    *(uint8_t*)((s4) + 0x10af) = 0;                             // 0x007dc4f4: sb $zero, 0x10af($s4)
label_0x7dc4f8:
    v1 = *(int8_t*)(s2);                                        // 0x007dc4f8: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x7dc5d0;                           // 0x007dc4fc: beqz $v1, 0x7dc5d0
    /* nop */                                                   // 0x007dc500: nop 
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x007dc504: lbu $a0, 1($s2)
    v1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x007dc508: lhu $v1, 0x1e2($s4)
    if (a0 != v1) goto label_0x7dc5d0;                          // 0x007dc50c: bne $a0, $v1, 0x7dc5d0
    /* nop */                                                   // 0x007dc510: nop 
    v1 = *(int32_t*)((s2) + 0x18);                              // 0x007dc514: lw $v1, 0x18($s2)
    v1 = v1 & 1;                                                // 0x007dc518: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x7dc5d0;                           // 0x007dc51c: beqz $v1, 0x7dc5d0
    /* nop */                                                   // 0x007dc520: nop 
    v1 = *(uint16_t*)((s2) + 0x28);                             // 0x007dc524: lhu $v1, 0x28($s2)
    if (v1 != 0) goto label_0x7dc5d0;                           // 0x007dc528: bnez $v1, 0x7dc5d0
    /* nop */                                                   // 0x007dc52c: nop 
    FPU_F2 = *(float*)((s2) + 8);  // Load float                // 0x007dc530: lwc1 $f2, 8($s2)
    a1 = sp + 0x60;                                             // 0x007dc534: addiu $a1, $sp, 0x60
    FPU_F1 = *(float*)((s2) + 0xc);  // Load float              // 0x007dc538: lwc1 $f1, 0xc($s2)
    a0 = sp + 0x70;                                             // 0x007dc53c: addiu $a0, $sp, 0x70
    FPU_F0 = *(float*)((s2) + 0x10);  // Load float             // 0x007dc540: lwc1 $f0, 0x10($s2)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007dc544: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007dc548: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007dc54c: swc1 $f0, 8($a1)
    func_00191ac0();  // 191ac0                                 // 0x007dc550: jal 0x191ac0
    *(uint32_t*)(s1) = 0;                                       // 0x007dc554: sw $zero, 0($s1)
    v1 = 0x4248 << 16;                                          // 0x007dc558: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007dc55c: mtc1 $v1, $f1
    /* nop */                                                   // 0x007dc560: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x007dc564: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x7dc5d0;                         // 0x007dc568: bc1f 0x7dc5d0
    /* nop */                                                   // 0x007dc56c: nop 
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x007dc570: lwc1 $f3, 0($s0)
    v1 = 0x41a0 << 16;                                          // 0x007dc574: lui $v1, 0x41a0
    FPU_F2 = *(float*)((s2) + 0xc);  // Load float              // 0x007dc578: lwc1 $f2, 0xc($s2)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007dc57c: mtc1 $v1, $f1
    v1 = 0x4348 << 16;                                          // 0x007dc580: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007dc584: mtc1 $v1, $f0
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x007dc588: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x007dc58c: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007dc590: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7dc5d0;                         // 0x007dc594: bc1f 0x7dc5d0
    /* nop */                                                   // 0x007dc598: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x007dc59c: mtc1 $zero, $f0
    /* nop */                                                   // 0x007dc5a0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007dc5a4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x7dc5d0;                          // 0x007dc5a8: bc1t 0x7dc5d0
    /* nop */                                                   // 0x007dc5ac: nop 
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x007dc5b0: lbu $v0, 2($s2)
    a0 = s4;                                                    // 0x007dc5b4: move $a0, $s4
    *(uint8_t*)((s4) + 0x10ad) = v0;                            // 0x007dc5b8: sb $v0, 0x10ad($s4)
    a1 = *(uint8_t*)((s4) + 0x10ad);                            // 0x007dc5bc: lbu $a1, 0x10ad($s4)
    func_007e3c60();  // 7e3c60                                 // 0x007dc5c0: jal 0x7e3c60
    a2 = s4 + 0x10ae;                                           // 0x007dc5c4: addiu $a2, $s4, 0x10ae
    goto label_0x7dc5e4;                                        // 0x007dc5c8: b 0x7dc5e4
    *(uint8_t*)((s4) + 0x10af) = v0;                            // 0x007dc5cc: sb $v0, 0x10af($s4)
label_0x7dc5d0:
    s3 = s3 + 1;                                                // 0x007dc5d0: addiu $s3, $s3, 1
    s2 = s2 + 0x3c;                                             // 0x007dc5d4: addiu $s2, $s2, 0x3c
label_0x7dc5d8:
    v1 = (s3 < 0x100) ? 1 : 0;                                  // 0x007dc5d8: slti $v1, $s3, 0x100
    if (v1 != 0) goto label_0x7dc4f8;                           // 0x007dc5dc: bnez $v1, 0x7dc4f8
    /* nop */                                                   // 0x007dc5e0: nop 
label_0x7dc5e4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007dc5e4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007dc5e8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007dc5ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007dc5f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dc5f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dc5f8: lq $s0, 0($sp)
    return;                                                     // 0x007dc5fc: jr $ra
    sp = sp + 0x90;                                             // 0x007dc600: addiu $sp, $sp, 0x90
}