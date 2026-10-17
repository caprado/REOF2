void func_005bda10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bda10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bda14: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005bda18: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bda1c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005bda20: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005bda24: swc1 $f20, 0($sp)
    if (s1 == 0) goto label_0x5bdbdc;                           // 0x005bda28: beqz $s1, 0x5bdbdc
    s0 = a1;                                                    // 0x005bda2c: move $s0, $a1
    v1 = *(int8_t*)(s1);                                        // 0x005bda30: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x5bdbdc;                           // 0x005bda34: beqz $v1, 0x5bdbdc
    /* nop */                                                   // 0x005bda38: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005bda3c: lb $v1, 1($s1)
    if (v1 != 0) goto label_0x5bda54;                           // 0x005bda40: bnez $v1, 0x5bda54
    v1 = 0x12;                                                  // 0x005bda44: addiu $v1, $zero, 0x12
    goto label_0x5bdbe0;                                        // 0x005bda48: b 0x5bdbe0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bda4c: ld $ra, 0x30($sp)
    v1 = 0x12;                                                  // 0x005bda50: addiu $v1, $zero, 0x12
label_0x5bda54:
    if (s0 == v1) goto label_0x5bdb78;                          // 0x005bda54: beq $s0, $v1, 0x5bdb78
    /* nop */                                                   // 0x005bda58: nop 
    v1 = 1;                                                     // 0x005bda5c: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x5bda70;                          // 0x005bda60: beq $s0, $v1, 0x5bda70
    /* nop */                                                   // 0x005bda64: nop 
    goto label_0x5bdbdc;                                        // 0x005bda68: b 0x5bdbdc
    /* nop */                                                   // 0x005bda6c: nop 
label_0x5bda70:
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005bda70: lwc1 $f0, 0x38($s1)
    a0 = sp + 0x40;                                             // 0x005bda74: addiu $a0, $sp, 0x40
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bda78: mtc1 $zero, $f12
    a1 = s1;                                                    // 0x005bda7c: move $a1, $s1
    a2 = 0xff;                                                  // 0x005bda80: addiu $a2, $zero, 0xff
    FPU_F13 = FPU_F12;                                          // 0x005bda84: mov.s $f13, $f12
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x005bda88: swc1 $f0, 0x40($sp)
    FPU_F20 = *(float*)((s1) + 0x184);  // Load float           // 0x005bda8c: lwc1 $f20, 0x184($s1)
    *(float*)((sp) + 0x44) = FPU_F20;  // Store float           // 0x005bda90: swc1 $f20, 0x44($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005bda94: lwc1 $f0, 0x40($s1)
    func_005bded0();  // 5bded0                                 // 0x005bda98: jal 0x5bded0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x005bda9c: swc1 $f0, 0x48($sp)
    a0 = sp + 0x40;                                             // 0x005bdaa0: addiu $a0, $sp, 0x40
    func_001b8170();  // 1b8170                                 // 0x005bdaa4: jal 0x1b8170
    a1 = 0x23;                                                  // 0x005bdaa8: addiu $a1, $zero, 0x23
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x005bdaac: lbu $a1, 3($s1)
    v0 = 0x3f80 << 16;                                          // 0x005bdab0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bdab4: mtc1 $v0, $f0
    a0 = 0x75 << 16;                                            // 0x005bdab8: lui $a0, 0x75
    v1 = 0x42c8 << 16;                                          // 0x005bdabc: lui $v1, 0x42c8
    a0 = 0x00755b30;  // a0 + 0x5b30                            // 0x005bdac0: addiu $a0, $a0, 0x5b30
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005bdac4: mtc1 $v1, $f1
    v0 = a1 << 2;                                               // 0x005bdac8: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x005bdacc: addu $v0, $a0, $v0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005bdad0: lwc1 $f2, 0($v0)
    FPU_F2 = FPU_F2 - FPU_F20;                                  // 0x005bdad4: sub.s $f2, $f2, $f20
    FPU_F20 = FPU_F2 / FPU_F1;                                  // 0x005bdad8: div.s $f20, $f2, $f1
    /* nop */                                                   // 0x005bdadc: nop 
    /* nop */                                                   // 0x005bdae0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005bdae4: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5bdafc;                         // 0x005bdae8: bc1f 0x5bdafc
    v0 = 0x4000 << 16;                                          // 0x005bdaec: lui $v0, 0x4000
    goto label_0x5bdb14;                                        // 0x005bdaf0: b 0x5bdb14
    FPU_F20 = FPU_F0;                                           // 0x005bdaf4: mov.s $f20, $f0
    v0 = 0x4000 << 16;                                          // 0x005bdaf8: lui $v0, 0x4000
label_0x5bdafc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bdafc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005bdb00: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005bdb04: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5bdb18;                          // 0x005bdb08: bc1t 0x5bdb18
    a1 = s0;                                                    // 0x005bdb0c: move $a1, $s0
    FPU_F20 = FPU_F0;                                           // 0x005bdb10: mov.s $f20, $f0
label_0x5bdb14:
    a1 = s0;                                                    // 0x005bdb14: move $a1, $s0
label_0x5bdb18:
    a0 = s1;                                                    // 0x005bdb18: move $a0, $s1
    func_005bde10();  // 5bde10                                 // 0x005bdb1c: jal 0x5bde10
    a2 = sp + 0x40;                                             // 0x005bdb20: addiu $a2, $sp, 0x40
    if (v0 == 0) goto label_0x5bdb48;                           // 0x005bdb24: beqz $v0, 0x5bdb48
    a0 = s1;                                                    // 0x005bdb28: move $a0, $s1
    v1 = *(int16_t*)((v0) + 0x23e);                             // 0x005bdb2c: lh $v1, 0x23e($v0)
    v1 = v1 | 4;                                                // 0x005bdb30: ori $v1, $v1, 4
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005bdb34: sh $v1, 0x23e($v0)
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005bdb38: swc1 $f20, 0xbc($v0)
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005bdb3c: swc1 $f20, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005bdb40: swc1 $f20, 0xb4($v0)
    a0 = s1;                                                    // 0x005bdb44: move $a0, $s1
label_0x5bdb48:
    a1 = 4;                                                     // 0x005bdb48: addiu $a1, $zero, 4
    func_005bde10();  // 5bde10                                 // 0x005bdb4c: jal 0x5bde10
    a2 = sp + 0x40;                                             // 0x005bdb50: addiu $a2, $sp, 0x40
    if (v0 == 0) goto label_0x5bdbdc;                           // 0x005bdb54: beqz $v0, 0x5bdbdc
    /* nop */                                                   // 0x005bdb58: nop 
    v1 = *(int16_t*)((v0) + 0x23e);                             // 0x005bdb5c: lh $v1, 0x23e($v0)
    v1 = v1 | 4;                                                // 0x005bdb60: ori $v1, $v1, 4
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005bdb64: sh $v1, 0x23e($v0)
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005bdb68: swc1 $f20, 0xbc($v0)
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005bdb6c: swc1 $f20, 0xb8($v0)
    goto label_0x5bdbdc;                                        // 0x005bdb70: b 0x5bdbdc
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005bdb74: swc1 $f20, 0xb4($v0)
label_0x5bdb78:
    a0 = *(uint8_t*)((s1) + 0x188);                             // 0x005bdb78: lbu $a0, 0x188($s1)
    v1 = 1;                                                     // 0x005bdb7c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5bdbdc;                          // 0x005bdb80: bne $a0, $v1, 0x5bdbdc
    /* nop */                                                   // 0x005bdb84: nop 
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005bdb88: lwc1 $f0, 0x38($s1)
    v0 = 0x42dc << 16;                                          // 0x005bdb8c: lui $v0, 0x42dc
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bdb90: mtc1 $zero, $f12
    a0 = sp + 0x40;                                             // 0x005bdb94: addiu $a0, $sp, 0x40
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005bdb98: mtc1 $v0, $f13
    a1 = s1;                                                    // 0x005bdb9c: move $a1, $s1
    a2 = 0xff;                                                  // 0x005bdba0: addiu $a2, $zero, 0xff
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x005bdba4: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)((s1) + 0x184);  // Load float            // 0x005bdba8: lwc1 $f0, 0x184($s1)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x005bdbac: swc1 $f0, 0x44($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005bdbb0: lwc1 $f0, 0x40($s1)
    func_005bded0();  // 5bded0                                 // 0x005bdbb4: jal 0x5bded0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x005bdbb8: swc1 $f0, 0x48($sp)
    a0 = s1;                                                    // 0x005bdbbc: move $a0, $s1
    a1 = 3;                                                     // 0x005bdbc0: addiu $a1, $zero, 3
    func_005bde10();  // 5bde10                                 // 0x005bdbc4: jal 0x5bde10
    a2 = sp + 0x40;                                             // 0x005bdbc8: addiu $a2, $sp, 0x40
    a0 = s1;                                                    // 0x005bdbcc: move $a0, $s1
    a1 = 1;                                                     // 0x005bdbd0: addiu $a1, $zero, 1
    func_005bde10();  // 5bde10                                 // 0x005bdbd4: jal 0x5bde10
    a2 = sp + 0x40;                                             // 0x005bdbd8: addiu $a2, $sp, 0x40
label_0x5bdbdc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bdbdc: ld $ra, 0x30($sp)
label_0x5bdbe0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005bdbe0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005bdbe4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005bdbe8: lq $s0, 0x10($sp)
    return;                                                     // 0x005bdbec: jr $ra
    sp = sp + 0x50;                                             // 0x005bdbf0: addiu $sp, $sp, 0x50
}