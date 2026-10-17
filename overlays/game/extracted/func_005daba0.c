void func_005daba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005daba0: addiu $sp, $sp, -0x20
    v1 = 0x10;                                                  // 0x005daba4: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005daba8: sd $ra, 0x10($sp)
    v0 = -0x2101;                                               // 0x005dabac: addiu $v0, $zero, -0x2101
    *(vec128_t*)(sp) = s0;                                      // 0x005dabb0: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005dabb4: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005dabb8: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005dabbc: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005dabc0: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005dabc4: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005dabc8: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x005dabcc: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x005dabd0: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x005dabd4: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x005dabd8: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x005dabdc: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x005dabe0: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x005dabe4: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x005dabe8: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005dabec: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005dabf0: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005dabf4: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005dabf8: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005dabfc: sb $zero, 0xc54($a0)
    v1 = *(uint8_t*)((a0) + 0xc43);                             // 0x005dac00: lbu $v1, 0xc43($a0)
    *(uint8_t*)((a0) + 0xc56) = v1;                             // 0x005dac04: sb $v1, 0xc56($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dac08: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x005dac0c: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005dac10: sw $v0, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005dac14: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x005dac18: jal 0x57e430
    s0 = a0;                                                    // 0x005dac1c: move $s0, $a0
    func_00615980();  // 615980                                 // 0x005dac20: jal 0x615980
    a0 = s0;                                                    // 0x005dac24: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005dac28: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5dac68;                           // 0x005dac2c: beqz $v0, 0x5dac68
    a0 = s0;                                                    // 0x005dac30: move $a0, $s0
    func_005de850();  // 5de850                                 // 0x005dac34: jal 0x5de850
    /* nop */                                                   // 0x005dac38: nop 
    v1 = v0 & 0xff;                                             // 0x005dac3c: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5dac68;                           // 0x005dac40: beqz $v1, 0x5dac68
    /* nop */                                                   // 0x005dac44: nop 
    v0 = 1;                                                     // 0x005dac48: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5dac60;                          // 0x005dac4c: bne $v1, $v0, 0x5dac60
    a0 = s0;                                                    // 0x005dac50: move $a0, $s0
    func_005de700();  // 5de700                                 // 0x005dac54: jal 0x5de700
    a0 = s0;                                                    // 0x005dac58: move $a0, $s0
    a0 = s0;                                                    // 0x005dac5c: move $a0, $s0
label_0x5dac60:
    func_0057b350();  // 57b350                                 // 0x005dac60: jal 0x57b350
    a1 = 2;                                                     // 0x005dac64: addiu $a1, $zero, 2
label_0x5dac68:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005dac68: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5dac84;                            // 0x005dac6c: bgtz $v0, 0x5dac84
    /* nop */                                                   // 0x005dac70: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005dac74: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005dac78: ori $v0, $v0, 0x201
    goto label_0x5dac94;                                        // 0x005dac7c: b 0x5dac94
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005dac80: sw $v0, 0xcb0($s0)
label_0x5dac84:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005dac84: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005dac88: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005dac8c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005dac90: sw $v0, 0xcb0($s0)
label_0x5dac94:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005dac94: lbu $v1, 0xbbb($s0)
    v0 = 0x72 << 16;                                            // 0x005dac98: lui $v0, 0x72
    v0 = 0x0071c570;  // v0 + -0x3a90                           // 0x005dac9c: addiu $v0, $v0, -0x3a90
    *(uint8_t*)((s0) + 0xc46) = v1;                             // 0x005daca0: sb $v1, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005daca4: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x005daca8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005dacac: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005dacb0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005dacb4: jalr $v0
    a0 = s0;                                                    // 0x005dacb8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005dacbc: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5dacd8;                           // 0x005dacc0: bnez $v0, 0x5dacd8
    a0 = s0 + 0xc0;                                             // 0x005dacc4: addiu $a0, $s0, 0xc0
    func_005deaf0();  // 5deaf0                                 // 0x005dacc8: jal 0x5deaf0
    a0 = s0;                                                    // 0x005daccc: move $a0, $s0
    goto label_0x5dace8;                                        // 0x005dacd0: b 0x5dace8
    a0 = s0;                                                    // 0x005dacd4: move $a0, $s0
label_0x5dacd8:
    a1 = 0;                                                     // 0x005dacd8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005dacdc: jal 0x107c70
    a2 = 0xc;                                                   // 0x005dace0: addiu $a2, $zero, 0xc
    a0 = s0;                                                    // 0x005dace4: move $a0, $s0
label_0x5dace8:
    func_005def10();  // 5def10                                 // 0x005dace8: jal 0x5def10
    /* nop */                                                   // 0x005dacec: nop 
    func_00611280();  // 611280                                 // 0x005dacf0: jal 0x611280
    a0 = s0;                                                    // 0x005dacf4: move $a0, $s0
    a1 = 0x72 << 16;                                            // 0x005dacf8: lui $a1, 0x72
    a0 = s0;                                                    // 0x005dacfc: move $a0, $s0
    a1 = 0x0071c628;  // a1 + -0x39d8                           // 0x005dad00: addiu $a1, $a1, -0x39d8
    func_0057c370();  // 57c370                                 // 0x005dad04: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x005dad08: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005dad0c: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005dad10: jal 0x57b350
    a0 = s0;                                                    // 0x005dad14: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dad18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dad1c: lq $s0, 0($sp)
    return;                                                     // 0x005dad20: jr $ra
    sp = sp + 0x20;                                             // 0x005dad24: addiu $sp, $sp, 0x20
}