void func_0057e750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057e750: addiu $sp, $sp, -0x30
    v1 = 0x10;                                                  // 0x0057e754: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057e758: sd $ra, 0x20($sp)
    v0 = -0x2101;                                               // 0x0057e75c: addiu $v0, $zero, -0x2101
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057e760: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057e764: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x48);  // Load float             // 0x0057e768: lwc1 $f0, 0x48($a0)
    *(float*)((a0) + 0xd18) = FPU_F0;  // Store float           // 0x0057e76c: swc1 $f0, 0xd18($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0057e770: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0057e774: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0057e778: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x0057e77c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0057e780: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x0057e784: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x0057e788: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x0057e78c: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x0057e790: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x0057e794: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x0057e798: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x0057e79c: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x0057e7a0: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x0057e7a4: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0057e7a8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x0057e7ac: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x0057e7b0: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x0057e7b4: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x0057e7b8: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057e7bc: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x0057e7c0: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0057e7c4: sw $v0, 0xcb0($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x0057e7c8: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x57e7f0;                           // 0x0057e7cc: beqz $s1, 0x57e7f0
    s0 = a0;                                                    // 0x0057e7d0: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x0057e7d4: jal 0x57e4c0
    a1 = s1;                                                    // 0x0057e7d8: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x0057e7dc: swc1 $f0, 0xbec($s0)
    a1 = s1;                                                    // 0x0057e7e0: move $a1, $s1
    func_0057e520();  // 57e520                                 // 0x0057e7e4: jal 0x57e520
    a0 = s0;                                                    // 0x0057e7e8: move $a0, $s0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x0057e7ec: sh $v0, 0xbf4($s0)
label_0x57e7f0:
    func_00615980();  // 615980                                 // 0x0057e7f0: jal 0x615980
    a0 = s0;                                                    // 0x0057e7f4: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0057e7f8: lh $v0, 0xc($s0)
    if (v0 <= 0) goto label_0x57e80c;                           // 0x0057e7fc: blez $v0, 0x57e80c
    /* nop */                                                   // 0x0057e800: nop 
    v0 = v0 + -1;                                               // 0x0057e804: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0057e808: sh $v0, 0xc($s0)
label_0x57e80c:
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0057e80c: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x57e84c;                           // 0x0057e810: beqz $v0, 0x57e84c
    a0 = s0;                                                    // 0x0057e814: move $a0, $s0
    func_005825d0();  // 5825d0                                 // 0x0057e818: jal 0x5825d0
    /* nop */                                                   // 0x0057e81c: nop 
    v1 = v0 & 0xff;                                             // 0x0057e820: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x57e84c;                           // 0x0057e824: beqz $v1, 0x57e84c
    /* nop */                                                   // 0x0057e828: nop 
    v0 = 1;                                                     // 0x0057e82c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x57e844;                          // 0x0057e830: bne $v1, $v0, 0x57e844
    a0 = s0;                                                    // 0x0057e834: move $a0, $s0
    func_00582430();  // 582430                                 // 0x0057e838: jal 0x582430
    a0 = s0;                                                    // 0x0057e83c: move $a0, $s0
    a0 = s0;                                                    // 0x0057e840: move $a0, $s0
label_0x57e844:
    func_0057b350();  // 57b350                                 // 0x0057e844: jal 0x57b350
    a1 = 2;                                                     // 0x0057e848: addiu $a1, $zero, 2
label_0x57e84c:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0057e84c: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x57e868;                            // 0x0057e850: bgtz $v0, 0x57e868
    /* nop */                                                   // 0x0057e854: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0057e858: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x0057e85c: ori $v0, $v0, 0x201
    goto label_0x57e878;                                        // 0x0057e860: b 0x57e878
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0057e864: sw $v0, 0xcb0($s0)
label_0x57e868:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0057e868: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x0057e86c: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x0057e870: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0057e874: sw $v0, 0xcb0($s0)
label_0x57e878:
    func_00582f70();  // 582f70                                 // 0x0057e878: jal 0x582f70
    a0 = s0;                                                    // 0x0057e87c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0057e880: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x0057e884: lui $v0, 0x72
    v0 = 0x00718440;  // v0 + -0x7bc0                           // 0x0057e888: addiu $v0, $v0, -0x7bc0
    v1 = v1 << 2;                                               // 0x0057e88c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0057e890: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057e894: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0057e898: jalr $v0
    a0 = s0;                                                    // 0x0057e89c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x0057e8a0: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x57e8bc;                           // 0x0057e8a4: bnez $v0, 0x57e8bc
    a0 = s0 + 0xc0;                                             // 0x0057e8a8: addiu $a0, $s0, 0xc0
    func_00582a40();  // 582a40                                 // 0x0057e8ac: jal 0x582a40
    a0 = s0;                                                    // 0x0057e8b0: move $a0, $s0
    goto label_0x57e8cc;                                        // 0x0057e8b4: b 0x57e8cc
    a0 = s0;                                                    // 0x0057e8b8: move $a0, $s0
label_0x57e8bc:
    a1 = 0;                                                     // 0x0057e8bc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0057e8c0: jal 0x107c70
    a2 = 0xc;                                                   // 0x0057e8c4: addiu $a2, $zero, 0xc
    a0 = s0;                                                    // 0x0057e8c8: move $a0, $s0
label_0x57e8cc:
    func_00611280();  // 611280                                 // 0x0057e8cc: jal 0x611280
    /* nop */                                                   // 0x0057e8d0: nop 
    a1 = 0x72 << 16;                                            // 0x0057e8d4: lui $a1, 0x72
    a0 = s0;                                                    // 0x0057e8d8: move $a0, $s0
    a1 = 0x007184d8;  // a1 + -0x7b28                           // 0x0057e8dc: addiu $a1, $a1, -0x7b28
    func_0057c370();  // 57c370                                 // 0x0057e8e0: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x0057e8e4: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x0057e8e8: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x0057e8ec: jal 0x57b350
    a0 = s0;                                                    // 0x0057e8f0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057e8f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057e8f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057e8fc: lq $s0, 0($sp)
    return;                                                     // 0x0057e900: jr $ra
    sp = sp + 0x30;                                             // 0x0057e904: addiu $sp, $sp, 0x30
}