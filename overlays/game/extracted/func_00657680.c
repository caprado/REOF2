void func_00657680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00657680: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00657684: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00657688: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0065768c: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x6576a0;                            // 0x00657690: bgtz $v0, 0x6576a0
    s0 = a0;                                                    // 0x00657694: move $s0, $a0
    v0 = 0xff;                                                  // 0x00657698: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0065769c: sb $v0, 0x32($s0)
label_0x6576a0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006576a0: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x657774;                           // 0x006576a4: bnez $v0, 0x657774
    a1 = 1;                                                     // 0x006576a8: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x006576ac: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006576b0: sb $a1, 1($s0)
    v0 = 2;                                                     // 0x006576b4: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x006576b8: sb $a1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x006576bc: sb $v1, 0xce7($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006576c0: lbu $v1, 5($s0)
    if (v1 == v0) goto label_0x657724;                          // 0x006576c4: beq $v1, $v0, 0x657724
    /* nop */                                                   // 0x006576c8: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006576cc: lbu $v0, 9($s0)
    at = (v0 < 4) ? 1 : 0;                                      // 0x006576d0: slti $at, $v0, 4
    if (at == 0) goto label_0x657724;                           // 0x006576d4: beqz $at, 0x657724
    /* nop */                                                   // 0x006576d8: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x006576dc: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006576e0: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x006576e4: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006576e8: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x657704;                           // 0x006576ec: bnez $v0, 0x657704
    a0 = s0;                                                    // 0x006576f0: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x006576f4: jal 0x65a670
    a0 = s0;                                                    // 0x006576f8: move $a0, $s0
    goto label_0x657710;                                        // 0x006576fc: b 0x657710
    a0 = s0;                                                    // 0x00657700: move $a0, $s0
label_0x657704:
    func_0065a670();  // 65a670                                 // 0x00657704: jal 0x65a670
    a1 = 0;                                                     // 0x00657708: move $a1, $zero
    a0 = s0;                                                    // 0x0065770c: move $a0, $s0
label_0x657710:
    func_0057d400();  // 57d400                                 // 0x00657710: jal 0x57d400
    /* nop */                                                   // 0x00657714: nop 
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00657718: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x0065771c: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00657720: swc1 $f0, 0xb4($s0)
label_0x657724:
    func_001afb10();  // 1afb10                                 // 0x00657724: jal 0x1afb10
    /* nop */                                                   // 0x00657728: nop 
    v1 = 1;                                                     // 0x0065772c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x657754;                          // 0x00657730: bne $v0, $v1, 0x657754
    /* nop */                                                   // 0x00657734: nop 
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00657738: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x0065773c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x657754;                          // 0x00657740: beq $v1, $v0, 0x657754
    a0 = s0;                                                    // 0x00657744: move $a0, $s0
    func_006cc840();  // 6cc840                                 // 0x00657748: jal 0x6cc840
    /* nop */                                                   // 0x0065774c: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x00657750: sb $v0, 0x199($s0)
label_0x657754:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00657754: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x657774;                           // 0x00657758: bnez $v0, 0x657774
    v1 = v0 << 2;                                               // 0x0065775c: sll $v1, $v0, 2
    v0 = 0x72 << 16;                                            // 0x00657760: lui $v0, 0x72
    v0 = 0x00720940;  // v0 + 0x940                             // 0x00657764: addiu $v0, $v0, 0x940
    v0 = v0 + v1;                                               // 0x00657768: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0065776c: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x00657770: sw $v0, 0x1a8($s0)
label_0x657774:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00657774: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x00657778: lui $v0, 0x72
    v0 = 0x007201b0;  // v0 + 0x1b0                             // 0x0065777c: addiu $v0, $v0, 0x1b0
    v1 = v1 << 2;                                               // 0x00657780: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00657784: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00657788: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0065778c: jalr $v0
    a0 = s0;                                                    // 0x00657790: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657794: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00657798: lq $s0, 0($sp)
    return;                                                     // 0x0065779c: jr $ra
    sp = sp + 0x20;                                             // 0x006577a0: addiu $sp, $sp, 0x20
}