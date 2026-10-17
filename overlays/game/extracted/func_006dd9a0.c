void func_006dd9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dd9a0: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x006dd9a4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dd9a8: sd $ra, 0x10($sp)
    v1 = 0xe;                                                   // 0x006dd9ac: addiu $v1, $zero, 0xe
    *(vec128_t*)(sp) = s0;                                      // 0x006dd9b0: sq $s0, 0($sp)
    v0 = 2;                                                     // 0x006dd9b4: addiu $v0, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006dd9b8: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006dd9bc: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x006dd9c0: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006dd9c4: sb $a1, 0x115($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006dd9c8: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006dd9cc: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006dd9d0: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006dd9d4: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x006dd9d8: lw $v1, 0x11c($a0)
    g_0024b294 = v1;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006dd9dc: sw $v1, -0x5e5c($gp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006dd9e0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6ddb5c;                          // 0x006dd9e4: beq $v1, $v0, 0x6ddb5c
    s0 = a0;                                                    // 0x006dd9e8: move $s0, $a0
    v0 = 1;                                                     // 0x006dd9ec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6ddafc;                          // 0x006dd9f0: beq $v1, $v0, 0x6ddafc
    v0 = 0x3f80 << 16;                                          // 0x006dd9f4: lui $v0, 0x3f80
    if (v1 == a2) goto label_0x6dda20;                          // 0x006dd9f8: beq $v1, $a2, 0x6dda20
    /* nop */                                                   // 0x006dd9fc: nop 
    if (v1 == 0) goto label_0x6dda10;                           // 0x006dda00: beqz $v1, 0x6dda10
    /* nop */                                                   // 0x006dda04: nop 
    goto label_0x6ddbb0;                                        // 0x006dda08: b 0x6ddbb0
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006dda0c: lhu $v1, 0x546($s0)
label_0x6dda10:
    func_00615060();  // 615060                                 // 0x006dda10: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006dda14: lbu $a1, 3($s0)
    func_0063aa50();  // 63aa50                                 // 0x006dda18: jal 0x63aa50
    a0 = g_0024b294;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006dda1c: lw $a0, -0x5e5c($gp)
label_0x6dda20:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dda20: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x006dda24: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6dda3c;                          // 0x006dda28: bne $v1, $v0, 0x6dda3c
    v0 = 1;                                                     // 0x006dda2c: addiu $v0, $zero, 1
    v0 = 0x46;                                                  // 0x006dda30: addiu $v0, $zero, 0x46
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dda34: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006dda38: addiu $v0, $zero, 1
label_0x6dda3c:
    v1 = 0x76 << 16;                                            // 0x006dda3c: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dda40: sb $v0, 0xa($s0)
    v1 = 0x0076064c;  // v1 + 0x64c                             // 0x006dda44: addiu $v1, $v1, 0x64c
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006dda48: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006dda4c: lui $v0, 0x76
    a2 = -1;                                                    // 0x006dda50: addiu $a2, $zero, -1
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006dda54: addiu $v0, $v0, 0x675
    at = 0x75 << 16;                                            // 0x006dda58: lui $at, 0x75
    a0 = a1 << 1;                                               // 0x006dda5c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006dda60: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006dda64: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006dda68: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x006dda6c: sh $a2, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006dda70: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x006dda74: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006dda78: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006dda7c: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x006dda80: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006dda84: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x006dda88: ori $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006dda8c: sb $v0, 0($v1)
    v1 = g_0074dda0;  // Global at 0x0074dda0                   // 0x006dda90: lh $v1, -0x2260($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dda94: lhu $v0, 0x1f2($s0)
    if (v1 != v0) goto label_0x6ddadc;                          // 0x006dda98: bne $v1, $v0, 0x6ddadc
    v0 = 0x4120 << 16;                                          // 0x006dda9c: lui $v0, 0x4120
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006ddaa0: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x006ddaa4: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ddaa8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ddaac: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ddab0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ddad8;                          // 0x006ddab4: bc1t 0x6ddad8
    /* nop */                                                   // 0x006ddab8: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006ddabc: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006ddac0: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ddac4: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006ddac8: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006ddacc: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006ddad0: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006ddad4: addiu $a0, $v0, 0x40
label_0x6ddad8:
    v0 = 0x4120 << 16;                                          // 0x006ddad8: lui $v0, 0x4120
label_0x6ddadc:
    a0 = s0;                                                    // 0x006ddadc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ddae0: mtc1 $v0, $f13
    a1 = 0x16;                                                  // 0x006ddae4: addiu $a1, $zero, 0x16
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ddae8: mtc1 $zero, $f12
    func_006ddbe0();  // 6ddbe0                                 // 0x006ddaec: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006ddaf0: move $a2, $zero
    goto label_0x6ddbc8;                                        // 0x006ddaf4: b 0x6ddbc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ddaf8: ld $ra, 0x10($sp)
label_0x6ddafc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ddafc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ddb00: jal 0x55eb00
    /* nop */                                                   // 0x006ddb04: nop 
    if (v0 == 0) goto label_0x6ddbc4;                           // 0x006ddb08: beqz $v0, 0x6ddbc4
    /* nop */                                                   // 0x006ddb0c: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006ddb10: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006ddb14: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ddb18: mtc1 $v0, $f13
    v1 = 0x5a;                                                  // 0x006ddb1c: addiu $v1, $zero, 0x5a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ddb20: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006ddb24: move $a0, $s0
    a1 = 0x1c;                                                  // 0x006ddb28: addiu $a1, $zero, 0x1c
    a2 = 0;                                                     // 0x006ddb2c: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006ddb30: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ddb34: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ddb38: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006ddb3c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006ddb40: nop 
    /* nop */                                                   // 0x006ddb44: nop 
    v0 = lo;                                                    // 0x006ddb48: mflo $v0
    func_006ddbe0();  // 6ddbe0                                 // 0x006ddb4c: jal 0x6ddbe0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006ddb50: sh $v0, 0xc($s0)
    goto label_0x6ddbc4;                                        // 0x006ddb54: b 0x6ddbc4
    /* nop */                                                   // 0x006ddb58: nop 
label_0x6ddb5c:
    v0 = 0x3f80 << 16;                                          // 0x006ddb5c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ddb60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ddb64: jal 0x55eb00
    /* nop */                                                   // 0x006ddb68: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006ddb6c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006ddb70: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006ddb74: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006ddb78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ddb7c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6ddbc4;                            // 0x006ddb80: bgtz $v1, 0x6ddbc4
    /* nop */                                                   // 0x006ddb84: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ddb88: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006ddb8c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ddb90: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006ddb94: lbu $v1, 4($s0)
    if (v1 != 0) goto label_0x6ddbc4;                           // 0x006ddb98: bnez $v1, 0x6ddbc4
    a0 = 0x99;                                                  // 0x006ddb9c: addiu $a0, $zero, 0x99
    func_005433f0();  // 5433f0                                 // 0x006ddba0: jal 0x5433f0
    a1 = 1;                                                     // 0x006ddba4: addiu $a1, $zero, 1
    goto label_0x6ddbc4;                                        // 0x006ddba8: b 0x6ddbc4
    /* nop */                                                   // 0x006ddbac: nop 
label_0x6ddbb0:
    v0 = 0x3f80 << 16;                                          // 0x006ddbb0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ddbb4: mtc1 $v0, $f12
    v0 = v1 | 1;                                                // 0x006ddbb8: ori $v0, $v1, 1
    func_0055eb00();  // 55eb00                                 // 0x006ddbbc: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006ddbc0: sh $v0, 0x546($s0)
label_0x6ddbc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ddbc4: ld $ra, 0x10($sp)
label_0x6ddbc8:
    s0 = *(vec128_t*)(sp);                                      // 0x006ddbc8: lq $s0, 0($sp)
    return;                                                     // 0x006ddbcc: jr $ra
    sp = sp + 0x20;                                             // 0x006ddbd0: addiu $sp, $sp, 0x20
}