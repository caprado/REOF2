void func_0067f9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067f9c0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067f9c4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067f9c8: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067f9cc: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067f9d0: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067f9d4: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067f9d8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067f9dc: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067f9e0: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067f9e4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f9e8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067f9ec: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067f9f0: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f9f4: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067f9f8: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067f9fc: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067fa00: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67fae0;                          // 0x0067fa04: beq $a2, $v1, 0x67fae0
    s0 = a0;                                                    // 0x0067fa08: move $s0, $a0
    if (a2 == a3) goto label_0x67fa44;                          // 0x0067fa0c: beq $a2, $a3, 0x67fa44
    /* nop */                                                   // 0x0067fa10: nop 
    if (a2 == 0) goto label_0x67fa24;                           // 0x0067fa14: beqz $a2, 0x67fa24
    /* nop */                                                   // 0x0067fa18: nop 
    goto label_0x67fb18;                                        // 0x0067fa1c: b 0x67fb18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067fa20: ld $ra, 0x10($sp)
label_0x67fa24:
    v0 = a2 + 1;                                                // 0x0067fa24: addiu $v0, $a2, 1
    a1 = 0x12;                                                  // 0x0067fa28: addiu $a1, $zero, 0x12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fa2c: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067fa30: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067fa34: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = a3;                             // 0x0067fa38: sb $a3, 0xbbb($s0)
    goto label_0x67fb14;                                        // 0x0067fa3c: b 0x67fb14
    /* nop */                                                   // 0x0067fa40: nop 
label_0x67fa44:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067fa44: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067fa48: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067fa4c: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067fa50: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067fa54: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067fa58: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067fa5c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067fa60: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67facc;                           // 0x0067fa64: beqz $v0, 0x67facc
    v0 = a2 + 1;                                                // 0x0067fa68: addiu $v0, $a2, 1
    a1 = 0x32;                                                  // 0x0067fa6c: addiu $a1, $zero, 0x32
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fa70: sb $v0, 0xa($s0)
    a2 = 0x76 << 16;                                            // 0x0067fa74: lui $a2, 0x76
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067fa78: lbu $t0, 0xbb0($s0)
    a2 = 0x00760671;  // a2 + 0x671                             // 0x0067fa7c: addiu $a2, $a2, 0x671
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067fa80: lbu $v1, -0x5f20($gp)
    v0 = 0xc;                                                   // 0x0067fa84: addiu $v0, $zero, 0xc
    a3 = t0 << 1;                                               // 0x0067fa88: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x0067fa8c: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x0067fa90: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x0067fa94: addu $a2, $a2, $a3
    a2 = *(uint8_t*)(a2);                                       // 0x0067fa98: lbu $a2, 0($a2)
    a3 = (int64_t)a2 << 0x30;                                   // 0x0067fa9c: dsll32 $a3, $a2, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x0067faa0: dsra32 $a3, $a3, 0x10
    a2 = a3 << 4;                                               // 0x0067faa4: sll $a2, $a3, 4
    a2 = a2 - a3;                                               // 0x0067faa8: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0067faac: sll $a2, $a2, 2
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0067fab0: div $zero, $a2, $v1
    /* nop */                                                   // 0x0067fab4: nop 
    /* nop */                                                   // 0x0067fab8: nop 
    v1 = lo;                                                    // 0x0067fabc: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067fac0: sh $v1, 0xe($s0)
    func_0057b350();  // 57b350                                 // 0x0067fac4: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = v0;                             // 0x0067fac8: sb $v0, 0xc48($s0)
label_0x67facc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067facc: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067fad0: jal 0x55eb00
    a0 = s0;                                                    // 0x0067fad4: move $a0, $s0
    goto label_0x67fb14;                                        // 0x0067fad8: b 0x67fb14
    /* nop */                                                   // 0x0067fadc: nop 
label_0x67fae0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067fae0: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067fae4: jal 0x55eb00
    /* nop */                                                   // 0x0067fae8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067faec: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067faf0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067faf4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067faf8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067fafc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67fb14;                            // 0x0067fb00: bgtz $v1, 0x67fb14
    a0 = s0;                                                    // 0x0067fb04: move $a0, $s0
    a1 = 1;                                                     // 0x0067fb08: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067fb0c: jal 0x685980
    a2 = 9;                                                     // 0x0067fb10: addiu $a2, $zero, 9
label_0x67fb14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067fb14: ld $ra, 0x10($sp)
label_0x67fb18:
    s0 = *(vec128_t*)(sp);                                      // 0x0067fb18: lq $s0, 0($sp)
    return;                                                     // 0x0067fb1c: jr $ra
    sp = sp + 0x20;                                             // 0x0067fb20: addiu $sp, $sp, 0x20
}