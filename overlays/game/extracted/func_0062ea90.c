void func_0062ea90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x0062ea90: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062ea94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062ea98: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0062ea9c: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x0062eaa0: lbu $a0, 0xbbb($a0)
    if (a0 != 0) goto label_0x62ead0;                           // 0x0062eaa4: bnez $a0, 0x62ead0
    /* nop */                                                   // 0x0062eaa8: nop 
    func_0018fba0();  // 18fba0                                 // 0x0062eaac: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x0062eab0: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x0062eab4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0062eab8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0062eabc: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0062eac0: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x0062eac4: addiu $a3, $sp, 0xa0
    goto label_0x62eb8c;                                        // 0x0062eac8: b 0x62eb8c
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0062eacc: lbu $v0, 8($s0)
label_0x62ead0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0062ead0: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x0062ead4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62eb08;                          // 0x0062ead8: bne $v1, $v0, 0x62eb08
    v0 = 1;                                                     // 0x0062eadc: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062eae0: lbu $v1, 9($s0)
    v0 = 0xb;                                                   // 0x0062eae4: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x62eb04;                          // 0x0062eae8: bne $v1, $v0, 0x62eb04
    /* nop */                                                   // 0x0062eaec: nop 
    a0 = sp + 0xa0;                                             // 0x0062eaf0: addiu $a0, $sp, 0xa0
    func_001912b0();  // 1912b0                                 // 0x0062eaf4: jal 0x1912b0
    a1 = s0 + 0x50;                                             // 0x0062eaf8: addiu $a1, $s0, 0x50
    goto label_0x62eb88;                                        // 0x0062eafc: b 0x62eb88
    /* nop */                                                   // 0x0062eb00: nop 
label_0x62eb04:
    v0 = 1;                                                     // 0x0062eb04: addiu $v0, $zero, 1
label_0x62eb08:
    if (a0 != v0) goto label_0x62eb4c;                          // 0x0062eb08: bne $a0, $v0, 0x62eb4c
    v0 = 2;                                                     // 0x0062eb0c: addiu $v0, $zero, 2
    func_0018fba0();  // 18fba0                                 // 0x0062eb10: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x0062eb14: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x0062eb18: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0062eb1c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0062eb20: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0062eb24: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x0062eb28: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x0062eb2c: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x0062eb30: jal 0x192000
    a1 = sp + 0x60;                                             // 0x0062eb34: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x0062eb38: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x0062eb3c: jal 0x191190
    a1 = sp + 0x60;                                             // 0x0062eb40: addiu $a1, $sp, 0x60
    goto label_0x62eb88;                                        // 0x0062eb44: b 0x62eb88
    /* nop */                                                   // 0x0062eb48: nop 
label_0x62eb4c:
    if (a0 != v0) goto label_0x62eb88;                          // 0x0062eb4c: bne $a0, $v0, 0x62eb88
    /* nop */                                                   // 0x0062eb50: nop 
    func_0018fba0();  // 18fba0                                 // 0x0062eb54: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x0062eb58: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x0062eb5c: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0062eb60: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0062eb64: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0062eb68: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x0062eb6c: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x0062eb70: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x0062eb74: jal 0x192000
    a1 = sp + 0x60;                                             // 0x0062eb78: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x0062eb7c: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x0062eb80: jal 0x191190
    a1 = sp + 0x60;                                             // 0x0062eb84: addiu $a1, $sp, 0x60
label_0x62eb88:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0062eb88: lbu $v0, 8($s0)
label_0x62eb8c:
    a0 = 2;                                                     // 0x0062eb8c: addiu $a0, $zero, 2
    if (v0 != a0) goto label_0x62ebd8;                          // 0x0062eb90: bne $v0, $a0, 0x62ebd8
    /* nop */                                                   // 0x0062eb94: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062eb98: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x0062eb9c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x62ebb0;                          // 0x0062eba0: beq $v1, $v0, 0x62ebb0
    /* nop */                                                   // 0x0062eba4: nop 
    if (v1 != a0) goto label_0x62ebd8;                          // 0x0062eba8: bne $v1, $a0, 0x62ebd8
    /* nop */                                                   // 0x0062ebac: nop 
label_0x62ebb0:
    FPU_F13 = *(float*)((s0) + 0xc5c);  // Load float           // 0x0062ebb0: lwc1 $f13, 0xc5c($s0)
    a0 = sp + 0x20;                                             // 0x0062ebb4: addiu $a0, $sp, 0x20
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0062ebb8: mtc1 $zero, $f12
    func_0018fc10();  // 18fc10                                 // 0x0062ebbc: jal 0x18fc10
    FPU_F14 = FPU_F12;                                          // 0x0062ebc0: mov.s $f14, $f12
    a0 = sp + 0xa0;                                             // 0x0062ebc4: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x0062ebc8: jal 0x191190
    a1 = sp + 0x20;                                             // 0x0062ebcc: addiu $a1, $sp, 0x20
    goto label_0x62ec18;                                        // 0x0062ebd0: b 0x62ec18
    a0 = s0 + 0xc0;                                             // 0x0062ebd4: addiu $a0, $s0, 0xc0
label_0x62ebd8:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0062ebd8: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x0062ebdc: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x62ec08;                           // 0x0062ebe0: bnez $v0, 0x62ec08
    /* nop */                                                   // 0x0062ebe4: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x0062ebe8: lwc1 $f12, 0xb4($s0)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x0062ebec: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x0062ebf0: lwc1 $f14, 0xbc($s0)
    func_0018fc10();  // 18fc10                                 // 0x0062ebf4: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x0062ebf8: addiu $a0, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x0062ebfc: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x0062ec00: jal 0x191190
    a1 = sp + 0x20;                                             // 0x0062ec04: addiu $a1, $sp, 0x20
label_0x62ec08:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0062ec08: lhu $v0, 0x546($s0)
    v0 = v0 & 0xfff7;                                           // 0x0062ec0c: andi $v0, $v0, 0xfff7
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0062ec10: sh $v0, 0x546($s0)
    a0 = s0 + 0xc0;                                             // 0x0062ec14: addiu $a0, $s0, 0xc0
label_0x62ec18:
    a1 = s0 + 0x4e4;                                            // 0x0062ec18: addiu $a1, $s0, 0x4e4
    func_00191780();  // 191780                                 // 0x0062ec1c: jal 0x191780
    a2 = sp + 0xa0;                                             // 0x0062ec20: addiu $a2, $sp, 0xa0
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x0062ec24: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x0062ec28: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0062ec2c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x0062ec30: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x0062ec34: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x0062ec38: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0062ec3c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x0062ec40: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x0062ec44: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x0062ec48: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0062ec4c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x0062ec50: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x0062ec54: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0062ec58: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062ec5c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062ec60: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062ec64: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x0062ec68: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062ec6c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062ec70: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0062ec74: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x0062ec78: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062ec7c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062ec80: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062ec84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062ec88: lq $s0, 0($sp)
    return;                                                     // 0x0062ec8c: jr $ra
    sp = sp + 0xe0;                                             // 0x0062ec90: addiu $sp, $sp, 0xe0
}