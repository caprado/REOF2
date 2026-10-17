void func_006de910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x006de910: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de914: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006de918: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006de91c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006de920: move $s1, $a0
    goto label_0x6deaa8;                                        // 0x006de924: b 0x6deaa8
    s0 = 0;                                                     // 0x006de928: move $s0, $zero
    a0 = v1 << 2;                                               // 0x006de92c: sll $a0, $v1, 2
label_0x6de930:
    a2 = 3;                                                     // 0x006de930: addiu $a2, $zero, 3
    a0 = a0 + v1;                                               // 0x006de934: addu $a0, $a0, $v1
    a0 = a0 << 2;                                               // 0x006de938: sll $a0, $a0, 2
    a1 = s1 + a0;                                               // 0x006de93c: addu $a1, $s1, $a0
    a3 = *(uint8_t*)((a1) + 0xd00);                             // 0x006de940: lbu $a3, 0xd00($a1)
    if (a3 == a2) goto label_0x6dea34;                          // 0x006de944: beq $a3, $a2, 0x6dea34
    a0 = a1 + 0xd00;                                            // 0x006de948: addiu $a0, $a1, 0xd00
    a2 = 2;                                                     // 0x006de94c: addiu $a2, $zero, 2
    if (a3 == a2) goto label_0x6de99c;                          // 0x006de950: beq $a3, $a2, 0x6de99c
    /* nop */                                                   // 0x006de954: nop 
    a2 = 1;                                                     // 0x006de958: addiu $a2, $zero, 1
    if (a3 == a2) goto label_0x6de974;                          // 0x006de95c: beq $a3, $a2, 0x6de974
    /* nop */                                                   // 0x006de960: nop 
    if (a3 == 0) goto label_0x6deabc;                           // 0x006de964: beqz $a3, 0x6deabc
    /* nop */                                                   // 0x006de968: nop 
    goto label_0x6dea80;                                        // 0x006de96c: b 0x6dea80
    v0 = v1 << 2;                                               // 0x006de970: sll $v0, $v1, 2
label_0x6de974:
    v0 = *(uint8_t*)((a1) + 0xd02);                             // 0x006de974: lbu $v0, 0xd02($a1)
    v0 = v0 + -1;                                               // 0x006de978: addiu $v0, $v0, -1
    *(uint8_t*)((a1) + 0xd02) = v0;                             // 0x006de97c: sb $v0, 0xd02($a1)
    v0 = v0 & 0xff;                                             // 0x006de980: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6dea7c;                           // 0x006de984: bnez $v0, 0x6dea7c
    /* nop */                                                   // 0x006de988: nop 
    v0 = *(uint8_t*)(a0);                                       // 0x006de98c: lbu $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x006de990: addiu $v0, $v0, 1
    goto label_0x6dea7c;                                        // 0x006de994: b 0x6dea7c
    *(uint8_t*)(a0) = v0;                                       // 0x006de998: sb $v0, 0($a0)
label_0x6de99c:
    v0 = a3 + 1;                                                // 0x006de99c: addiu $v0, $a3, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006de9a0: sb $v0, 0($a0)
    v0 = g_0024a378;  // Global at 0x0024a378 (gp-0x6d78)       // 0x006de9a4: lh $v0, -0x6d78($gp)
    *(uint16_t*)((a1) + 0xcf0) = v0;                            // 0x006de9a8: sh $v0, 0xcf0($a1)
    v0 = g_0024a37a;  // Global at 0x0024a37a (gp-0x6d76)       // 0x006de9ac: lh $v0, -0x6d76($gp)
    *(uint16_t*)((a1) + 0xcf2) = v0;                            // 0x006de9b0: sh $v0, 0xcf2($a1)
    a0 = *(int16_t*)((a1) + 0xcf0);                             // 0x006de9b4: lh $a0, 0xcf0($a1)
    v0 = g_0024a37c;  // Global at 0x0024a37c (gp-0x6d74)       // 0x006de9b8: lh $v0, -0x6d74($gp)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006de9bc: div $zero, $a0, $v0
    /* nop */                                                   // 0x006de9c0: nop 
    /* nop */                                                   // 0x006de9c4: nop 
    v0 = lo;                                                    // 0x006de9c8: mflo $v0
    v0 = -v0;                                                   // 0x006de9cc: negu $v0, $v0
    *(uint16_t*)((a1) + 0xcf8) = v0;                            // 0x006de9d0: sh $v0, 0xcf8($a1)
    a0 = *(int16_t*)((a1) + 0xcf2);                             // 0x006de9d4: lh $a0, 0xcf2($a1)
    v0 = g_0024a37c;  // Global at 0x0024a37c (gp-0x6d74)       // 0x006de9d8: lh $v0, -0x6d74($gp)
    lo1 = a0 / v0; hi1 = a0 % v0;                               // 0x006de9dc: div1 $zero, $a0, $v0
    /* nop */                                                   // 0x006de9e0: nop 
    /* nop */                                                   // 0x006de9e4: nop 
    v0 = lo1;                                                   // 0x006de9e8: mflo1 $v0
    v0 = -v0;                                                   // 0x006de9ec: negu $v0, $v0
    *(uint16_t*)((a1) + 0xcfa) = v0;                            // 0x006de9f0: sh $v0, 0xcfa($a1)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de9f4: lbu $a0, -0x5f20($gp)
    v0 = *(int16_t*)((a1) + 0xcf8);                             // 0x006de9f8: lh $v0, 0xcf8($a1)
    a2 = (int64_t)a0 << 0x30;                                   // 0x006de9fc: dsll32 $a2, $a0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006dea00: dsra32 $a2, $a2, 0x10
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x006dea04: mult $v0, $v0, $a2
    *(uint16_t*)((a1) + 0xcf8) = v0;                            // 0x006dea08: sh $v0, 0xcf8($a1)
    v0 = *(int16_t*)((a1) + 0xcfa);                             // 0x006dea0c: lh $v0, 0xcfa($a1)
    v0 = lo1 = (uint64_t)v0 * a2; hi1 = high32;                 // 0x006dea10: mult1 $v0, $v0, $a2
    *(uint16_t*)((a1) + 0xcfa) = v0;                            // 0x006dea14: sh $v0, 0xcfa($a1)
    v0 = g_0024a37c;  // Global at 0x0024a37c (gp-0x6d74)       // 0x006dea18: lh $v0, -0x6d74($gp)
    lo = v0 / a0; hi = v0 % a0;                                 // 0x006dea1c: div $zero, $v0, $a0
    /* nop */                                                   // 0x006dea20: nop 
    /* nop */                                                   // 0x006dea24: nop 
    v0 = lo;                                                    // 0x006dea28: mflo $v0
    goto label_0x6dea7c;                                        // 0x006dea2c: b 0x6dea7c
    *(uint8_t*)((a1) + 0xd02) = v0;                             // 0x006dea30: sb $v0, 0xd02($a1)
label_0x6dea34:
    a2 = *(int16_t*)((a1) + 0xcf0);                             // 0x006dea34: lh $a2, 0xcf0($a1)
    t0 = a1 + 0xcf0;                                            // 0x006dea38: addiu $t0, $a1, 0xcf0
    v0 = *(int16_t*)((a1) + 0xcf8);                             // 0x006dea3c: lh $v0, 0xcf8($a1)
    v0 = a2 + v0;                                               // 0x006dea40: addu $v0, $a2, $v0
    *(uint16_t*)((a1) + 0xcf0) = v0;                            // 0x006dea44: sh $v0, 0xcf0($a1)
    a2 = *(int16_t*)((a1) + 0xcf2);                             // 0x006dea48: lh $a2, 0xcf2($a1)
    v0 = *(int16_t*)((a1) + 0xcfa);                             // 0x006dea4c: lh $v0, 0xcfa($a1)
    v0 = a2 + v0;                                               // 0x006dea50: addu $v0, $a2, $v0
    *(uint16_t*)((a1) + 0xcf2) = v0;                            // 0x006dea54: sh $v0, 0xcf2($a1)
    v0 = *(uint8_t*)((a1) + 0xd02);                             // 0x006dea58: lbu $v0, 0xd02($a1)
    v0 = v0 + -1;                                               // 0x006dea5c: addiu $v0, $v0, -1
    *(uint8_t*)((a1) + 0xd02) = v0;                             // 0x006dea60: sb $v0, 0xd02($a1)
    v0 = v0 & 0xff;                                             // 0x006dea64: andi $v0, $v0, 0xff
    if (v0 > 0) goto label_0x6dea7c;                            // 0x006dea68: bgtz $v0, 0x6dea7c
    a3 = a1 + 0xcf2;                                            // 0x006dea6c: addiu $a3, $a1, 0xcf2
    *(uint8_t*)(a0) = 0;                                        // 0x006dea70: sb $zero, 0($a0)
    *(uint16_t*)(t0) = 0;                                       // 0x006dea74: sh $zero, 0($t0)
    *(uint16_t*)(a3) = 0;                                       // 0x006dea78: sh $zero, 0($a3)
label_0x6dea7c:
    v0 = v1 << 2;                                               // 0x006dea7c: sll $v0, $v1, 2
label_0x6dea80:
    a0 = s1;                                                    // 0x006dea80: move $a0, $s1
    v0 = v0 + v1;                                               // 0x006dea84: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006dea88: sll $v0, $v0, 2
    v0 = s1 + v0;                                               // 0x006dea8c: addu $v0, $s1, $v0
    a1 = *(uint8_t*)((v0) + 0xd01);                             // 0x006dea90: lbu $a1, 0xd01($v0)
    func_0055ef50();  // 55ef50                                 // 0x006dea94: jal 0x55ef50
    a2 = v0 + 0xcf0;                                            // 0x006dea98: addiu $a2, $v0, 0xcf0
    v1 = s0 + 1;                                                // 0x006dea9c: addiu $v1, $s0, 1
    s0 = (int64_t)v1 << 0x38;                                   // 0x006deaa0: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006deaa4: dsra32 $s0, $s0, 0x18
label_0x6deaa8:
    v1 = (int64_t)s0 << 0x38;                                   // 0x006deaa8: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006deaac: dsra32 $v1, $v1, 0x18
    a0 = (v1 < 2) ? 1 : 0;                                      // 0x006deab0: slti $a0, $v1, 2
    if (a0 != 0) goto label_0x6de930;                           // 0x006deab4: bnez $a0, 0x6de930
    a0 = v1 << 2;                                               // 0x006deab8: sll $a0, $v1, 2
label_0x6deabc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006deabc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006deac0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006deac4: lq $s0, 0($sp)
    return;                                                     // 0x006deac8: jr $ra
    sp = sp + 0x30;                                             // 0x006deacc: addiu $sp, $sp, 0x30
}