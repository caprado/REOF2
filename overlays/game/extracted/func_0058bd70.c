void func_0058bd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058bd70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0058bd74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058bd78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058bd7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058bd80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x58be04;                          // 0x0058bd84: beq $a1, $v1, 0x58be04
    s0 = a0;                                                    // 0x0058bd88: move $s0, $a0
    if (a1 == 0) goto label_0x58bd9c;                           // 0x0058bd8c: beqz $a1, 0x58bd9c
    /* nop */                                                   // 0x0058bd90: nop 
    goto label_0x58bf4c;                                        // 0x0058bd94: b 0x58bf4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bd98: ld $ra, 0x10($sp)
label_0x58bd9c:
    v0 = a1 + 1;                                                // 0x0058bd9c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058bda0: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x0058bda4: addiu $a1, $zero, 2
    func_0058d9d0();  // 58d9d0                                 // 0x0058bda8: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058bdac: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058bdb0: jal 0x55efb0
    a0 = s0;                                                    // 0x0058bdb4: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0058bdb8: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x58bf48;                           // 0x0058bdbc: blez $v1, 0x58bf48
    /* nop */                                                   // 0x0058bdc0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0058bdc4: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0058bdc8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x58bde4;                          // 0x0058bdcc: bne $v0, $a1, 0x58bde4
    a0 = s0;                                                    // 0x0058bdd0: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0058bdd4: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x0058bdd8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x58bdf4;                          // 0x0058bddc: beq $v1, $v0, 0x58bdf4
    /* nop */                                                   // 0x0058bde0: nop 
label_0x58bde4:
    func_006154c0();  // 6154c0                                 // 0x0058bde4: jal 0x6154c0
    a1 = 0;                                                     // 0x0058bde8: move $a1, $zero
    goto label_0x58bf48;                                        // 0x0058bdec: b 0x58bf48
    /* nop */                                                   // 0x0058bdf0: nop 
label_0x58bdf4:
    func_006154c0();  // 6154c0                                 // 0x0058bdf4: jal 0x6154c0
    a0 = s0;                                                    // 0x0058bdf8: move $a0, $s0
    goto label_0x58bf48;                                        // 0x0058bdfc: b 0x58bf48
    /* nop */                                                   // 0x0058be00: nop 
label_0x58be04:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0058be04: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058be08: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058be0c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058be10: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058be14: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x58be3c;                            // 0x0058be18: bltz $v0, 0x58be3c
    a0 = s0;                                                    // 0x0058be1c: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058be20: lwc1 $f1, 0xbec($s0)
    v0 = 0x437a << 16;                                          // 0x0058be24: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058be28: mtc1 $v0, $f0
    /* nop */                                                   // 0x0058be2c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0058be30: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x58be4c;                         // 0x0058be34: bc1f 0x58be4c
    /* nop */                                                   // 0x0058be38: nop 
label_0x58be3c:
    func_0058d2d0();  // 58d2d0                                 // 0x0058be3c: jal 0x58d2d0
    /* nop */                                                   // 0x0058be40: nop 
    goto label_0x58bf24;                                        // 0x0058be44: b 0x58bf24
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058be48: lbu $a1, 0xbb9($s0)
label_0x58be4c:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0058be4c: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x58bea0;                           // 0x0058be50: blez $v0, 0x58bea0
    a0 = s0 + 0x38;                                             // 0x0058be54: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0058be58: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0058be5c: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0058be60: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0058be64: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058be68: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058be6c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0058be70: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0058be74: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0058be78: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058be7c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0058be80: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0058be84: move $a0, $s0
    a1 = 1;                                                     // 0x0058be88: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x0058be8c: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x0058be90: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058be94: sh $v0, 0x92($s0)
    goto label_0x58bebc;                                        // 0x0058be98: b 0x58bebc
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058be9c: lbu $v0, 0xbbb($s0)
label_0x58bea0:
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0058bea0: lh $a1, 0xbf8($s0)
    func_006115b0();  // 6115b0                                 // 0x0058bea4: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0058bea8: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0058beac: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0058beb0: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058beb4: sh $v0, 0x92($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058beb8: lbu $v0, 0xbbb($s0)
label_0x58bebc:
    if (v0 == 0) goto label_0x58bf20;                           // 0x0058bebc: beqz $v0, 0x58bf20
    /* nop */                                                   // 0x0058bec0: nop 
    FPU_F2 = *(float*)((s0) + 0xc58);  // Load float            // 0x0058bec4: lwc1 $f2, 0xc58($s0)
    v0 = 0x43c8 << 16;                                          // 0x0058bec8: lui $v0, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058becc: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058bed0: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0058bed4: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x58bef0;                          // 0x0058bed8: bc1t 0x58bef0
    v0 = 0x4396 << 16;                                          // 0x0058bedc: lui $v0, 0x4396
    FPU_F0 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058bee0: lwc1 $f0, 0xbec($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0058bee4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x58bf18;                          // 0x0058bee8: bc1t 0x58bf18
    a0 = s0;                                                    // 0x0058beec: move $a0, $s0
label_0x58bef0:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058bef0: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058bef4: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0058bef8: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x58bf20;                          // 0x0058befc: bc1t 0x58bf20
    /* nop */                                                   // 0x0058bf00: nop 
    FPU_F0 = *(float*)((s0) + 0xbec);  // Load float            // 0x0058bf04: lwc1 $f0, 0xbec($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0058bf08: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x58bf20;                         // 0x0058bf0c: bc1f 0x58bf20
    /* nop */                                                   // 0x0058bf10: nop 
    a0 = s0;                                                    // 0x0058bf14: move $a0, $s0
label_0x58bf18:
    func_0058dbf0();  // 58dbf0                                 // 0x0058bf18: jal 0x58dbf0
    /* nop */                                                   // 0x0058bf1c: nop 
label_0x58bf20:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0058bf20: lbu $a1, 0xbb9($s0)
label_0x58bf24:
    v0 = 0x73 << 16;                                            // 0x0058bf24: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0058bf28: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x0058bf2c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0058bf30: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0058bf34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058bf38: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0058bf3c: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0058bf40: jal 0x55eb00
    a0 = s0;                                                    // 0x0058bf44: move $a0, $s0
label_0x58bf48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bf48: ld $ra, 0x10($sp)
label_0x58bf4c:
    s0 = *(vec128_t*)(sp);                                      // 0x0058bf4c: lq $s0, 0($sp)
    return;                                                     // 0x0058bf50: jr $ra
    sp = sp + 0x20;                                             // 0x0058bf54: addiu $sp, $sp, 0x20
}