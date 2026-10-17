void func_0058b640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058b640: addiu $sp, $sp, -0x20
    v1 = 0x10;                                                  // 0x0058b644: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058b648: sd $ra, 0x10($sp)
    v0 = -0x2101;                                               // 0x0058b64c: addiu $v0, $zero, -0x2101
    *(vec128_t*)(sp) = s0;                                      // 0x0058b650: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0058b654: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0058b658: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0058b65c: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x0058b660: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0058b664: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x0058b668: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x0058b66c: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x0058b670: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x0058b674: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x0058b678: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x0058b67c: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x0058b680: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x0058b684: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x0058b688: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0058b68c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x0058b690: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x0058b694: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x0058b698: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x0058b69c: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0058b6a0: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x0058b6a4: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0058b6a8: sw $v0, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x0058b6ac: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x0058b6b0: jal 0x57e430
    s0 = a0;                                                    // 0x0058b6b4: move $s0, $a0
    func_00615980();  // 615980                                 // 0x0058b6b8: jal 0x615980
    a0 = s0;                                                    // 0x0058b6bc: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0058b6c0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x58b700;                           // 0x0058b6c4: beqz $v0, 0x58b700
    a0 = s0;                                                    // 0x0058b6c8: move $a0, $s0
    func_0058d7b0();  // 58d7b0                                 // 0x0058b6cc: jal 0x58d7b0
    /* nop */                                                   // 0x0058b6d0: nop 
    v1 = v0 & 0xff;                                             // 0x0058b6d4: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x58b700;                           // 0x0058b6d8: beqz $v1, 0x58b700
    /* nop */                                                   // 0x0058b6dc: nop 
    v0 = 1;                                                     // 0x0058b6e0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x58b6f8;                          // 0x0058b6e4: bne $v1, $v0, 0x58b6f8
    a0 = s0;                                                    // 0x0058b6e8: move $a0, $s0
    func_0058d640();  // 58d640                                 // 0x0058b6ec: jal 0x58d640
    a0 = s0;                                                    // 0x0058b6f0: move $a0, $s0
    a0 = s0;                                                    // 0x0058b6f4: move $a0, $s0
label_0x58b6f8:
    func_0057b350();  // 57b350                                 // 0x0058b6f8: jal 0x57b350
    a1 = 2;                                                     // 0x0058b6fc: addiu $a1, $zero, 2
label_0x58b700:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0058b700: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x58b71c;                            // 0x0058b704: bgtz $v0, 0x58b71c
    /* nop */                                                   // 0x0058b708: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058b70c: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x0058b710: ori $v0, $v0, 0x201
    goto label_0x58b72c;                                        // 0x0058b714: b 0x58b72c
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0058b718: sw $v0, 0xcb0($s0)
label_0x58b71c:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058b71c: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x0058b720: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x0058b724: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0058b728: sw $v0, 0xcb0($s0)
label_0x58b72c:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058b72c: lbu $v0, 0xbbb($s0)
    a0 = s0;                                                    // 0x0058b730: move $a0, $s0
    func_0058dac0();  // 58dac0                                 // 0x0058b734: jal 0x58dac0
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x0058b738: sb $v0, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0058b73c: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x0058b740: lui $v0, 0x72
    v0 = 0x007186c0;  // v0 + -0x7940                           // 0x0058b744: addiu $v0, $v0, -0x7940
    v1 = v1 << 2;                                               // 0x0058b748: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058b74c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058b750: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0058b754: jalr $v0
    a0 = s0;                                                    // 0x0058b758: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x0058b75c: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x58b774;                           // 0x0058b760: bnez $v0, 0x58b774
    a0 = s0;                                                    // 0x0058b764: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x0058b768: jal 0x6318e0
    a0 = s0;                                                    // 0x0058b76c: move $a0, $s0
    a0 = s0;                                                    // 0x0058b770: move $a0, $s0
label_0x58b774:
    func_00611280();  // 611280                                 // 0x0058b774: jal 0x611280
    /* nop */                                                   // 0x0058b778: nop 
    a1 = 0x72 << 16;                                            // 0x0058b77c: lui $a1, 0x72
    a0 = s0;                                                    // 0x0058b780: move $a0, $s0
    a1 = 0x00718718;  // a1 + -0x78e8                           // 0x0058b784: addiu $a1, $a1, -0x78e8
    func_0057c370();  // 57c370                                 // 0x0058b788: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x0058b78c: addiu $a2, $s0, 0xcf0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058b790: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x58b7bc;                           // 0x0058b794: beqz $v0, 0x58b7bc
    /* nop */                                                   // 0x0058b798: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0058b79c: lhu $v1, 0x546($s0)
    v0 = 0xff;                                                  // 0x0058b7a0: addiu $v0, $zero, 0xff
    v1 = v1 | 4;                                                // 0x0058b7a4: ori $v1, $v1, 4
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x0058b7a8: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0058b7ac: sb $v0, 0x32($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058b7b0: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x0058b7b4: ori $v0, $v0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0058b7b8: sw $v0, 0xcb0($s0)
label_0x58b7bc:
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x0058b7bc: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x0058b7c0: jal 0x57b350
    a0 = s0;                                                    // 0x0058b7c4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058b7c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b7cc: lq $s0, 0($sp)
    return;                                                     // 0x0058b7d0: jr $ra
    sp = sp + 0x20;                                             // 0x0058b7d4: addiu $sp, $sp, 0x20
}