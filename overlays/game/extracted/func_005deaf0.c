void func_005deaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005deaf0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005deaf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005deaf8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005deafc: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x005deb00: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x005deb04: addiu $a0, $sp, 0x60
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005deb08: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x005deb0c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5deba0;                          // 0x005deb10: bne $v1, $v0, 0x5deba0
    /* nop */                                                   // 0x005deb14: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005deb18: lbu $v0, 0xa($s0)
    if (v0 == 0) goto label_0x5deba0;                           // 0x005deb1c: beqz $v0, 0x5deba0
    /* nop */                                                   // 0x005deb20: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005deb24: lbu $v0, 9($s0)
    if (v0 == 0) goto label_0x5deb40;                           // 0x005deb28: beqz $v0, 0x5deb40
    /* nop */                                                   // 0x005deb2c: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005deb30: lh $v1, 0x520($s0)
    v0 = 0x26;                                                  // 0x005deb34: addiu $v0, $zero, 0x26
    if (v1 != v0) goto label_0x5deba0;                          // 0x005deb38: bne $v1, $v0, 0x5deba0
    /* nop */                                                   // 0x005deb3c: nop 
label_0x5deb40:
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005deb40: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x005deb44: move $a0, $zero
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005deb48: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005deb4c: jal 0x343310
    a3 = sp + 0x60;                                             // 0x005deb50: addiu $a3, $sp, 0x60
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x005deb54: lh $v0, 0x90($s0)
    if (v0 == 0) goto label_0x5debb4;                           // 0x005deb58: beqz $v0, 0x5debb4
    /* nop */                                                   // 0x005deb5c: nop 
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x005deb60: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x005deb64: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x5debb4;                          // 0x005deb68: beq $v1, $v0, 0x5debb4
    /* nop */                                                   // 0x005deb6c: nop 
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005deb70: lwc1 $f0, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0xc5c);  // Load float            // 0x005deb74: lwc1 $f1, 0xc5c($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005deb78: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5debb4;                          // 0x005deb7c: bc1t 0x5debb4
    /* nop */                                                   // 0x005deb80: nop 
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005deb84: sub.s $f0, $f0, $f1
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005deb88: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005deb8c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005deb90: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005deb94: lwc1 $f0, 0x170($s0)
    goto label_0x5debb4;                                        // 0x005deb98: b 0x5debb4
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005deb9c: swc1 $f0, 0xc5c($s0)
label_0x5deba0:
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005deba0: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005deba4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005deba8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005debac: jal 0x343310
    a3 = sp + 0x60;                                             // 0x005debb0: addiu $a3, $sp, 0x60
label_0x5debb4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005debb4: lbu $v1, 8($s0)
    v0 = 5;                                                     // 0x005debb8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5dec00;                          // 0x005debbc: bne $v1, $v0, 0x5dec00
    /* nop */                                                   // 0x005debc0: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005debc4: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x005debc8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5dec00;                          // 0x005debcc: bne $v1, $v0, 0x5dec00
    /* nop */                                                   // 0x005debd0: nop 
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005debd4: lwc1 $f12, 0xc5c($s0)
    v0 = 0x3f80 << 16;                                          // 0x005debd8: lui $v0, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005debdc: mtc1 $v0, $f13
    a0 = sp + 0x20;                                             // 0x005debe0: addiu $a0, $sp, 0x20
    func_0018fc10();  // 18fc10                                 // 0x005debe4: jal 0x18fc10
    FPU_F14 = FPU_F12;                                          // 0x005debe8: mov.s $f14, $f12
    a0 = sp + 0x60;                                             // 0x005debec: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x005debf0: jal 0x191190
    a1 = sp + 0x20;                                             // 0x005debf4: addiu $a1, $sp, 0x20
    goto label_0x5dec38;                                        // 0x005debf8: b 0x5dec38
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005debfc: lhu $v0, 0x546($s0)
label_0x5dec00:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005dec00: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x005dec04: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5dec34;                           // 0x005dec08: bnez $v0, 0x5dec34
    /* nop */                                                   // 0x005dec0c: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x005dec10: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x005dec14: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x005dec18: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005dec1c: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x005dec20: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x005dec24: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x005dec28: addiu $a0, $sp, 0x60
    func_00191190();  // 191190                                 // 0x005dec2c: jal 0x191190
    a1 = sp + 0x20;                                             // 0x005dec30: addiu $a1, $sp, 0x20
label_0x5dec34:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005dec34: lhu $v0, 0x546($s0)
label_0x5dec38:
    a0 = s0 + 0xc0;                                             // 0x005dec38: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x005dec3c: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x005dec40: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x005dec44: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x005dec48: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005dec4c: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x005dec50: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005dec54: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005dec58: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x005dec5c: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x005dec60: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005dec64: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005dec68: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x005dec6c: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x005dec70: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005dec74: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005dec78: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x005dec7c: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x005dec80: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005dec84: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005dec88: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005dec8c: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005dec90: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x005dec94: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005dec98: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005dec9c: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005deca0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x005deca4: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005deca8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005decac: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005decb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005decb4: lq $s0, 0($sp)
    return;                                                     // 0x005decb8: jr $ra
    sp = sp + 0xa0;                                             // 0x005decbc: addiu $sp, $sp, 0xa0
}