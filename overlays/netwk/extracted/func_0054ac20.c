void func_0054ac20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054ac20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054ac24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ac28: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x0054ac2c: lb $a1, 0xf($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x0054ac30: sltiu $at, $a1, 8
    if (at == 0) goto label_0x54add4;                           // 0x0054ac34: beqz $at, 0x54add4
    s0 = a0;                                                    // 0x0054ac38: move $s0, $a0
    a0 = 0x5f << 16;                                            // 0x0054ac3c: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0054ac40: sll $v1, $a1, 2
    a0 = 0x005f1190;  // a0 + 0x1190                            // 0x0054ac44: addiu $a0, $a0, 0x1190
    v1 = v1 + a0;                                               // 0x0054ac48: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054ac4c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054ac50: jr $v1
    /* nop */                                                   // 0x0054ac54: nop 
    v0 = a1 + 1;                                                // 0x0054ac58: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x0054ac5c: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054ac60: sb $v0, 0xf($s0)
    a0 = 0x55 << 16;                                            // 0x0054ac64: lui $a0, 0x55
    func_005562b0();  // 5562b0                                 // 0x0054ac68: jal 0x5562b0
    a0 = 0x0054d840;  // a0 + -0x27c0                           // 0x0054ac6c: addiu $a0, $a0, -0x27c0
    goto label_0x54add8;                                        // 0x0054ac70: b 0x54add8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ac74: ld $ra, 0x10($sp)
    func_0054de40();  // 54de40                                 // 0x0054ac78: jal 0x54de40
    /* nop */                                                   // 0x0054ac7c: nop 
    goto label_0x54add4;                                        // 0x0054ac80: b 0x54add4
    /* nop */                                                   // 0x0054ac84: nop 
    v0 = a1 + 1;                                                // 0x0054ac88: addiu $v0, $a1, 1
    a0 = s0 + 0x4e38;                                           // 0x0054ac8c: addiu $a0, $s0, 0x4e38
    func_005563b0();  // 5563b0                                 // 0x0054ac90: jal 0x5563b0
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054ac94: sb $v0, 0xf($s0)
    goto label_0x54add4;                                        // 0x0054ac98: b 0x54add4
    /* nop */                                                   // 0x0054ac9c: nop 
    func_0054b140();  // 54b140                                 // 0x0054aca0: jal 0x54b140
    a0 = *(uint8_t*)((s0) + 0x4e38);                            // 0x0054aca4: lbu $a0, 0x4e38($s0)
    if (v0 == 0) goto label_0x54acdc;                           // 0x0054aca8: beqz $v0, 0x54acdc
    v1 = 7;                                                     // 0x0054acac: addiu $v1, $zero, 7
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054acb0: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x0054acb4: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x0054acb8: jal 0x549240
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054acbc: sb $v0, 0xf($s0)
    func_00551b40();  // 551b40                                 // 0x0054acc0: jal 0x551b40
    /* nop */                                                   // 0x0054acc4: nop 
    a0 = 0;                                                     // 0x0054acc8: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x0054accc: jal 0x5460b0
    a1 = 0xa;                                                   // 0x0054acd0: addiu $a1, $zero, 0xa
    goto label_0x54add4;                                        // 0x0054acd4: b 0x54add4
    /* nop */                                                   // 0x0054acd8: nop 
label_0x54acdc:
    goto label_0x54add4;                                        // 0x0054acdc: b 0x54add4
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054ace0: sb $v1, 0xf($s0)
    func_005460d0();  // 5460d0                                 // 0x0054ace4: jal 0x5460d0
    /* nop */                                                   // 0x0054ace8: nop 
    if (v0 == 0) goto label_0x54add4;                           // 0x0054acec: beqz $v0, 0x54add4
    /* nop */                                                   // 0x0054acf0: nop 
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x0054acf4: lb $v1, 0xf($s0)
    v0 = 0x4c;                                                  // 0x0054acf8: addiu $v0, $zero, 0x4c
    a0 = 0x14;                                                  // 0x0054acfc: addiu $a0, $zero, 0x14
    a1 = s0 + 0x4e3c;                                           // 0x0054ad00: addiu $a1, $s0, 0x4e3c
    v1 = v1 + 1;                                                // 0x0054ad04: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054ad08: sb $v1, 0xf($s0)
    func_005504f0();  // 5504f0                                 // 0x0054ad0c: jal 0x5504f0
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x0054ad10: sh $v0, 0x16($s0)
    goto label_0x54add4;                                        // 0x0054ad14: b 0x54add4
    /* nop */                                                   // 0x0054ad18: nop 
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x0054ad1c: lh $v1, 0x16($s0)
    if (v1 == 0) goto label_0x54ad44;                           // 0x0054ad20: beqz $v1, 0x54ad44
    a0 = 0x20;                                                  // 0x0054ad24: addiu $a0, $zero, 0x20
    v1 = v1 + -1;                                               // 0x0054ad28: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054ad2c: sh $v1, 0x16($s0)
    v1 = *(int8_t*)((s0) + 0x16);                               // 0x0054ad30: lb $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x54add4;                           // 0x0054ad34: bgez $v1, 0x54add4
    /* nop */                                                   // 0x0054ad38: nop 
    goto label_0x54add4;                                        // 0x0054ad3c: b 0x54add4
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x0054ad40: sh $zero, 0x16($s0)
label_0x54ad44:
    func_00548290();  // 548290                                 // 0x0054ad44: jal 0x548290
    /* nop */                                                   // 0x0054ad48: nop 
    if (v0 == 0) goto label_0x54ad78;                           // 0x0054ad4c: beqz $v0, 0x54ad78
    a0 = 4;                                                     // 0x0054ad50: addiu $a0, $zero, 4
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054ad54: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x0054ad58: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x0054ad5c: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x0054ad60: jal 0x1b8010
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054ad64: sb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x0054ad68: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x0054ad6c: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054ad70: addiu $a1, $zero, 0xa
    a0 = 4;                                                     // 0x0054ad74: addiu $a0, $zero, 4
label_0x54ad78:
    func_00546080();  // 546080                                 // 0x0054ad78: jal 0x546080
    /* nop */                                                   // 0x0054ad7c: nop 
    func_005460a0();  // 5460a0                                 // 0x0054ad80: jal 0x5460a0
    a0 = 0x14;                                                  // 0x0054ad84: addiu $a0, $zero, 0x14
    a3 = 0x5f << 16;                                            // 0x0054ad88: lui $a3, 0x5f
    a0 = 0xd2;                                                  // 0x0054ad8c: addiu $a0, $zero, 0xd2
    a1 = 0x160;                                                 // 0x0054ad90: addiu $a1, $zero, 0x160
    a2 = 2;                                                     // 0x0054ad94: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054ad98: jal 0x545fa0
    a3 = 0x005f1100;  // a3 + 0x1100                            // 0x0054ad9c: addiu $a3, $a3, 0x1100
    goto label_0x54add4;                                        // 0x0054ada0: b 0x54add4
    /* nop */                                                   // 0x0054ada4: nop 
    func_005460d0();  // 5460d0                                 // 0x0054ada8: jal 0x5460d0
    /* nop */                                                   // 0x0054adac: nop 
    if (v0 == 0) goto label_0x54add4;                           // 0x0054adb0: beqz $v0, 0x54add4
    /* nop */                                                   // 0x0054adb4: nop 
    func_00549240();  // 549240                                 // 0x0054adb8: jal 0x549240
    /* nop */                                                   // 0x0054adbc: nop 
    func_00551b40();  // 551b40                                 // 0x0054adc0: jal 0x551b40
    /* nop */                                                   // 0x0054adc4: nop 
    v1 = 7;                                                     // 0x0054adc8: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x0054adcc: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x0054add0: sb $zero, 0xf($s0)
label_0x54add4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054add4: ld $ra, 0x10($sp)
label_0x54add8:
    s0 = *(vec128_t*)(sp);                                      // 0x0054add8: lq $s0, 0($sp)
    return;                                                     // 0x0054addc: jr $ra
    sp = sp + 0x20;                                             // 0x0054ade0: addiu $sp, $sp, 0x20
}