void func_005ee9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ee9a0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005ee9a4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ee9a8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005ee9ac: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005ee9b0: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x005ee9b4: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005ee9b8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005ee9bc: sb $a1, 0xbbd($a0)
    v1 = 3;                                                     // 0x005ee9c0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005ee9c4: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ee9c8: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x209;                                            // 0x005ee9cc: ori $a2, $a2, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005ee9d0: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ee9d4: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5eeb00;                          // 0x005ee9d8: beq $a2, $v1, 0x5eeb00
    s0 = a0;                                                    // 0x005ee9dc: move $s0, $a0
    v1 = 2;                                                     // 0x005ee9e0: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5eeac0;                          // 0x005ee9e4: beq $a2, $v1, 0x5eeac0
    /* nop */                                                   // 0x005ee9e8: nop 
    if (a2 == a1) goto label_0x5eea24;                          // 0x005ee9ec: beq $a2, $a1, 0x5eea24
    /* nop */                                                   // 0x005ee9f0: nop 
    if (a2 == 0) goto label_0x5eea04;                           // 0x005ee9f4: beqz $a2, 0x5eea04
    /* nop */                                                   // 0x005ee9f8: nop 
    goto label_0x5eeb38;                                        // 0x005ee9fc: b 0x5eeb38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eea00: ld $ra, 0x10($sp)
label_0x5eea04:
    v0 = a2 + 1;                                                // 0x005eea04: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eea08: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005eea0c: sb $a1, 1($s0)
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005eea10: sb $a1, 0xc9e($s0)
    func_005f0c30();  // 5f0c30                                 // 0x005eea14: jal 0x5f0c30
    a1 = 0x20;                                                  // 0x005eea18: addiu $a1, $zero, 0x20
    goto label_0x5eeb34;                                        // 0x005eea1c: b 0x5eeb34
    /* nop */                                                   // 0x005eea20: nop 
label_0x5eea24:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005eea24: sb $a1, 0xc9e($s0)
    v0 = 0x76 << 16;                                            // 0x005eea28: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005eea2c: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x005eea30: addiu $v0, $v0, 0x65e
    v1 = a2 << 1;                                               // 0x005eea34: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005eea38: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005eea3c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005eea40: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005eea44: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5eeaac;                           // 0x005eea48: beqz $v0, 0x5eeaac
    /* nop */                                                   // 0x005eea4c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eea50: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x005eea54: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x005eea58: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x005eea5c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eea60: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005eea64: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005eea68: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x005eea6c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005eea70: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005eea74: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005eea78: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005eea7c: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x005eea80: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005eea84: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x005eea88: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x005eea8c: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005eea90: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005eea94: div $zero, $v1, $v0
    /* nop */                                                   // 0x005eea98: nop 
    /* nop */                                                   // 0x005eea9c: nop 
    v0 = lo;                                                    // 0x005eeaa0: mflo $v0
    func_005f1950();  // 5f1950                                 // 0x005eeaa4: jal 0x5f1950
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005eeaa8: sh $v0, 0xe($s0)
label_0x5eeaac:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005eeaac: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eeab0: jal 0x55eb00
    a0 = s0;                                                    // 0x005eeab4: move $a0, $s0
    goto label_0x5eeb34;                                        // 0x005eeab8: b 0x5eeb34
    /* nop */                                                   // 0x005eeabc: nop 
label_0x5eeac0:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005eeac0: sb $a1, 0xc9e($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005eeac4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005eeac8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005eeacc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eead0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eead4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5eeaec;                            // 0x005eead8: bgtz $v0, 0x5eeaec
    /* nop */                                                   // 0x005eeadc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eeae0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005eeae4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eeae8: sb $v0, 0xa($s0)
label_0x5eeaec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005eeaec: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eeaf0: jal 0x55eb00
    a0 = s0;                                                    // 0x005eeaf4: move $a0, $s0
    goto label_0x5eeb34;                                        // 0x005eeaf8: b 0x5eeb34
    /* nop */                                                   // 0x005eeafc: nop 
label_0x5eeb00:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005eeb00: lw $a1, 0xcb0($s0)
    v0 = 0x3f80 << 16;                                          // 0x005eeb04: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eeb08: mtc1 $v0, $f12
    v1 = -9;                                                    // 0x005eeb0c: addiu $v1, $zero, -9
    v0 = a1 & v1;                                               // 0x005eeb10: and $v0, $a1, $v1
    func_0055eb00();  // 55eb00                                 // 0x005eeb14: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005eeb18: sw $v0, 0xcb0($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005eeb1c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005eeb20: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5eeb34;                           // 0x005eeb24: blez $v1, 0x5eeb34
    a0 = s0;                                                    // 0x005eeb28: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005eeb2c: jal 0x5f05b0
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005eeb30: sb $zero, 0xbbd($s0)
label_0x5eeb34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eeb34: ld $ra, 0x10($sp)
label_0x5eeb38:
    s0 = *(vec128_t*)(sp);                                      // 0x005eeb38: lq $s0, 0($sp)
    return;                                                     // 0x005eeb3c: jr $ra
    sp = sp + 0x20;                                             // 0x005eeb40: addiu $sp, $sp, 0x20
}