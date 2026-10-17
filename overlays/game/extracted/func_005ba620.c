void func_005ba620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ba620: addiu $sp, $sp, -0x30
    v1 = 0x14;                                                  // 0x005ba624: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ba628: sd $ra, 0x20($sp)
    v0 = -0x101;                                                // 0x005ba62c: addiu $v0, $zero, -0x101
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ba630: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba634: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005ba638: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005ba63c: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005ba640: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005ba644: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005ba648: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005ba64c: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x005ba650: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x005ba654: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x005ba658: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x005ba65c: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x005ba660: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x005ba664: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x005ba668: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x005ba66c: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005ba670: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ba674: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005ba678: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005ba67c: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005ba680: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ba684: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x005ba688: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005ba68c: sw $v0, 0xcb0($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ba690: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005ba694: ori $v0, $v0, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005ba698: sw $v0, 0xcb0($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005ba69c: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x5ba6c4;                           // 0x005ba6a0: beqz $s1, 0x5ba6c4
    s0 = a0;                                                    // 0x005ba6a4: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x005ba6a8: jal 0x57e4c0
    a1 = s1;                                                    // 0x005ba6ac: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x005ba6b0: swc1 $f0, 0xbec($s0)
    a1 = s1;                                                    // 0x005ba6b4: move $a1, $s1
    func_0057e520();  // 57e520                                 // 0x005ba6b8: jal 0x57e520
    a0 = s0;                                                    // 0x005ba6bc: move $a0, $s0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x005ba6c0: sh $v0, 0xbf4($s0)
label_0x5ba6c4:
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005ba6c4: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5ba704;                           // 0x005ba6c8: beqz $v0, 0x5ba704
    a0 = s0;                                                    // 0x005ba6cc: move $a0, $s0
    func_005bc990();  // 5bc990                                 // 0x005ba6d0: jal 0x5bc990
    /* nop */                                                   // 0x005ba6d4: nop 
    v1 = v0 & 0xff;                                             // 0x005ba6d8: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5ba704;                           // 0x005ba6dc: beqz $v1, 0x5ba704
    /* nop */                                                   // 0x005ba6e0: nop 
    v0 = 1;                                                     // 0x005ba6e4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5ba6fc;                          // 0x005ba6e8: bne $v1, $v0, 0x5ba6fc
    a0 = s0;                                                    // 0x005ba6ec: move $a0, $s0
    func_005bc7b0();  // 5bc7b0                                 // 0x005ba6f0: jal 0x5bc7b0
    a0 = s0;                                                    // 0x005ba6f4: move $a0, $s0
    a0 = s0;                                                    // 0x005ba6f8: move $a0, $s0
label_0x5ba6fc:
    func_0057b350();  // 57b350                                 // 0x005ba6fc: jal 0x57b350
    a1 = 2;                                                     // 0x005ba700: addiu $a1, $zero, 2
label_0x5ba704:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005ba704: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x005ba708: lui $v0, 0x72
    v0 = 0x0071a2c0;  // v0 + -0x5d40                           // 0x005ba70c: addiu $v0, $v0, -0x5d40
    v1 = v1 << 2;                                               // 0x005ba710: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ba714: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ba718: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005ba71c: jalr $v0
    a0 = s0;                                                    // 0x005ba720: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005ba724: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5ba740;                           // 0x005ba728: bnez $v0, 0x5ba740
    a0 = s0 + 0xc0;                                             // 0x005ba72c: addiu $a0, $s0, 0xc0
    func_005bcaf0();  // 5bcaf0                                 // 0x005ba730: jal 0x5bcaf0
    a0 = s0;                                                    // 0x005ba734: move $a0, $s0
    goto label_0x5ba750;                                        // 0x005ba738: b 0x5ba750
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005ba73c: lb $a1, 0xc54($s0)
label_0x5ba740:
    a1 = 0;                                                     // 0x005ba740: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ba744: jal 0x107c70
    a2 = 0xc;                                                   // 0x005ba748: addiu $a2, $zero, 0xc
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005ba74c: lb $a1, 0xc54($s0)
label_0x5ba750:
    func_0057b350();  // 57b350                                 // 0x005ba750: jal 0x57b350
    a0 = s0;                                                    // 0x005ba754: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ba758: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ba75c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba760: lq $s0, 0($sp)
    return;                                                     // 0x005ba764: jr $ra
    sp = sp + 0x30;                                             // 0x005ba768: addiu $sp, $sp, 0x30
}