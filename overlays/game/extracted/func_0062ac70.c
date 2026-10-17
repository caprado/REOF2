void func_0062ac70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062ac70: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062ac74: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062ac78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062ac7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062ac80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62ae0c;                          // 0x0062ac84: beq $a1, $v1, 0x62ae0c
    s0 = a0;                                                    // 0x0062ac88: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062ac8c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62ae0c;                          // 0x0062ac90: beq $a1, $v1, 0x62ae0c
    v1 = 1;                                                     // 0x0062ac94: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62ad14;                          // 0x0062ac98: beq $a1, $v1, 0x62ad14
    /* nop */                                                   // 0x0062ac9c: nop 
    if (a1 == 0) goto label_0x62acb0;                           // 0x0062aca0: beqz $a1, 0x62acb0
    /* nop */                                                   // 0x0062aca4: nop 
    goto label_0x62ae18;                                        // 0x0062aca8: b 0x62ae18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062acac: ld $ra, 0x10($sp)
label_0x62acb0:
    v0 = a1 + 1;                                                // 0x0062acb0: addiu $v0, $a1, 1
    a1 = 9;                                                     // 0x0062acb4: addiu $a1, $zero, 9
    func_00630a40();  // 630a40                                 // 0x0062acb8: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062acbc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062acc0: jal 0x55efb0
    a0 = s0;                                                    // 0x0062acc4: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0062acc8: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x62ae14;                           // 0x0062accc: blez $v1, 0x62ae14
    /* nop */                                                   // 0x0062acd0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062acd4: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0062acd8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x62acf4;                          // 0x0062acdc: bne $v0, $a1, 0x62acf4
    a0 = s0;                                                    // 0x0062ace0: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0062ace4: lbu $v1, 0xbfd($s0)
    v0 = 7;                                                     // 0x0062ace8: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x62ad04;                          // 0x0062acec: beq $v1, $v0, 0x62ad04
    /* nop */                                                   // 0x0062acf0: nop 
label_0x62acf4:
    func_006154c0();  // 6154c0                                 // 0x0062acf4: jal 0x6154c0
    a1 = 0;                                                     // 0x0062acf8: move $a1, $zero
    goto label_0x62ae14;                                        // 0x0062acfc: b 0x62ae14
    /* nop */                                                   // 0x0062ad00: nop 
label_0x62ad04:
    func_006154c0();  // 6154c0                                 // 0x0062ad04: jal 0x6154c0
    a0 = s0;                                                    // 0x0062ad08: move $a0, $s0
    goto label_0x62ae14;                                        // 0x0062ad0c: b 0x62ae14
    /* nop */                                                   // 0x0062ad10: nop 
label_0x62ad14:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062ad14: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062ad18: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062ad1c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062ad20: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062ad24: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62ad40;                           // 0x0062ad28: bgez $v0, 0x62ad40
    /* nop */                                                   // 0x0062ad2c: nop 
    func_0062dbe0();  // 62dbe0                                 // 0x0062ad30: jal 0x62dbe0
    /* nop */                                                   // 0x0062ad34: nop 
    goto label_0x62ade0;                                        // 0x0062ad38: b 0x62ade0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062ad3c: lbu $a1, 0xbb9($s0)
label_0x62ad40:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0062ad40: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd4);  // Load float            // 0x0062ad44: lwc1 $f0, 0xbd4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062ad48: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62ad64;                         // 0x0062ad4c: bc1f 0x62ad64
    /* nop */                                                   // 0x0062ad50: nop 
    func_0062dbe0();  // 62dbe0                                 // 0x0062ad54: jal 0x62dbe0
    /* nop */                                                   // 0x0062ad58: nop 
    goto label_0x62addc;                                        // 0x0062ad5c: b 0x62addc
    /* nop */                                                   // 0x0062ad60: nop 
label_0x62ad64:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0062ad64: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x62adb8;                           // 0x0062ad68: blez $v0, 0x62adb8
    a0 = s0 + 0x38;                                             // 0x0062ad6c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0062ad70: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0062ad74: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062ad78: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0062ad7c: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062ad80: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062ad84: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0062ad88: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062ad8c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0062ad90: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062ad94: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062ad98: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0062ad9c: move $a0, $s0
    a1 = 1;                                                     // 0x0062ada0: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x0062ada4: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x0062ada8: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062adac: sh $v0, 0x92($s0)
    goto label_0x62add4;                                        // 0x0062adb0: b 0x62add4
    a0 = s0;                                                    // 0x0062adb4: move $a0, $s0
label_0x62adb8:
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0062adb8: lh $a1, 0xbf8($s0)
    func_006115b0();  // 6115b0                                 // 0x0062adbc: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062adc0: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062adc4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0062adc8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062adcc: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x0062add0: move $a0, $s0
label_0x62add4:
    func_0062fa30();  // 62fa30                                 // 0x0062add4: jal 0x62fa30
    /* nop */                                                   // 0x0062add8: nop 
label_0x62addc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062addc: lbu $a1, 0xbb9($s0)
label_0x62ade0:
    v0 = 0x73 << 16;                                            // 0x0062ade0: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0062ade4: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x0062ade8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062adec: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0062adf0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062adf4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0062adf8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0062adfc: jal 0x55eb00
    a0 = s0;                                                    // 0x0062ae00: move $a0, $s0
    goto label_0x62ae14;                                        // 0x0062ae04: b 0x62ae14
    /* nop */                                                   // 0x0062ae08: nop 
label_0x62ae0c:
    func_00630cf0();  // 630cf0                                 // 0x0062ae0c: jal 0x630cf0
    a0 = s0;                                                    // 0x0062ae10: move $a0, $s0
label_0x62ae14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062ae14: ld $ra, 0x10($sp)
label_0x62ae18:
    s0 = *(vec128_t*)(sp);                                      // 0x0062ae18: lq $s0, 0($sp)
    return;                                                     // 0x0062ae1c: jr $ra
    sp = sp + 0x20;                                             // 0x0062ae20: addiu $sp, $sp, 0x20
}