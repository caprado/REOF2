/** @category game/state @status complete @author caprado */
void func_00565f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00565f70: addiu $sp, $sp, -0x60
    v0 = 3;                                                     // 0x00565f74: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00565f78: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00565f7c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00565f80: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00565f84: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00565f88: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565f8c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00565f90: sq $s0, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x00565f94: lw $v1, 0($a0)
    s0 = s4;                                                    // 0x00565f98: move $s0, $s4
    s3 = *(int32_t*)((a0) + 4);                                 // 0x00565f9c: lw $s3, 4($a0)
    s2 = *(int32_t*)((a0) + 8);                                 // 0x00565fa0: lw $s2, 8($a0)
    s1 = *(int32_t*)((a0) + 0xc);                               // 0x00565fa4: lw $s1, 0xc($a0)
    if (v1 != v0) goto label_0x565fb8;                          // 0x00565fa8: bne $v1, $v0, 0x565fb8
    s4 = s4 + 0x10;                                             // 0x00565fac: addiu $s4, $s4, 0x10
    if (s3 != 0) goto label_0x565fc0;                           // 0x00565fb0: bnez $s3, 0x565fc0
    /* nop */                                                   // 0x00565fb4: nop 
label_0x565fb8:
    goto label_0x5660f0;                                        // 0x00565fb8: b 0x5660f0
    v0 = 0;                                                     // 0x00565fbc: move $v0, $zero
label_0x565fc0:
    g_0024b1c0 = s3;  // Global at 0x0024b1c0 (gp-0x5f30)       // 0x00565fc0: sh $s3, -0x5f30($gp)
    v0 = *(int32_t*)(s4);                                       // 0x00565fc4: lw $v0, 0($s4)
    if (v0 == 0) goto label_0x565ff0;                           // 0x00565fc8: beqz $v0, 0x565ff0
    s4 = s4 + 4;                                                // 0x00565fcc: addiu $s4, $s4, 4
    if (s3 <= 0) goto label_0x565ff0;                           // 0x00565fd0: blez $s3, 0x565ff0
    a1 = s0 + v0;                                               // 0x00565fd4: addu $a1, $s0, $v0
    a0 = 0x76 << 16;                                            // 0x00565fd8: lui $a0, 0x76
    v0 = s3 << 1;                                               // 0x00565fdc: sll $v0, $s3, 1
    a0 = 0x0075d100;  // a0 + -0x2f00                           // 0x00565fe0: addiu $a0, $a0, -0x2f00
    v0 = v0 + s3;                                               // 0x00565fe4: addu $v0, $v0, $s3
    func_00107ab8();  // 107ab8                                 // 0x00565fe8: jal 0x107ab8
    a2 = v0 << 3;                                               // 0x00565fec: sll $a2, $v0, 3
label_0x565ff0:
    v0 = *(int32_t*)(s4);                                       // 0x00565ff0: lw $v0, 0($s4)
    if (v0 == 0) goto label_0x566014;                           // 0x00565ff4: beqz $v0, 0x566014
    s4 = s4 + 4;                                                // 0x00565ff8: addiu $s4, $s4, 4
    if (s3 <= 0) goto label_0x566014;                           // 0x00565ffc: blez $s3, 0x566014
    a0 = 0x76 << 16;                                            // 0x00566000: lui $a0, 0x76
    a1 = s0 + v0;                                               // 0x00566004: addu $a1, $s0, $v0
    a2 = s3 << 2;                                               // 0x00566008: sll $a2, $s3, 2
    func_00107ab8();  // 107ab8                                 // 0x0056600c: jal 0x107ab8
    a0 = 0x0075cef0;  // a0 + -0x3110                           // 0x00566010: addiu $a0, $a0, -0x3110
label_0x566014:
    v0 = *(int32_t*)(s4);                                       // 0x00566014: lw $v0, 0($s4)
    if (v0 == 0) goto label_0x566038;                           // 0x00566018: beqz $v0, 0x566038
    s4 = s4 + 4;                                                // 0x0056601c: addiu $s4, $s4, 4
    if (s1 <= 0) goto label_0x566038;                           // 0x00566020: blez $s1, 0x566038
    a0 = 0x76 << 16;                                            // 0x00566024: lui $a0, 0x76
    a1 = s0 + v0;                                               // 0x00566028: addu $a1, $s0, $v0
    a2 = s1 << 2;                                               // 0x0056602c: sll $a2, $s1, 2
    func_00107ab8();  // 107ab8                                 // 0x00566030: jal 0x107ab8
    a0 = 0x0075dd20;  // a0 + -0x22e0                           // 0x00566034: addiu $a0, $a0, -0x22e0
label_0x566038:
    v0 = *(int32_t*)(s4);                                       // 0x00566038: lw $v0, 0($s4)
    if (v0 == 0) goto label_0x566060;                           // 0x0056603c: beqz $v0, 0x566060
    /* nop */                                                   // 0x00566040: nop 
    if (s2 <= 0) goto label_0x566060;                           // 0x00566044: blez $s2, 0x566060
    /* nop */                                                   // 0x00566048: nop 
    a0 = 0x76 << 16;                                            // 0x0056604c: lui $a0, 0x76
    a1 = s0 + v0;                                               // 0x00566050: addu $a1, $s0, $v0
    a2 = s2 << 1;                                               // 0x00566054: sll $a2, $s2, 1
    func_00107ab8();  // 107ab8                                 // 0x00566058: jal 0x107ab8
    a0 = 0x0075dd60;  // a0 + -0x22a0                           // 0x0056605c: addiu $a0, $a0, -0x22a0
label_0x566060:
    a2 = 0x76 << 16;                                            // 0x00566060: lui $a2, 0x76
    v1 = 0x76 << 16;                                            // 0x00566064: lui $v1, 0x76
    a3 = 0;                                                     // 0x00566068: move $a3, $zero
    a2 = 0x0075d100;  // a2 + -0x2f00                           // 0x0056606c: addiu $a2, $a2, -0x2f00
    a0 = 0x64;                                                  // 0x00566070: addiu $a0, $zero, 0x64
    goto label_0x5660e0;                                        // 0x00566074: b 0x5660e0
    v1 = 0x0075cc90;  // v1 + -0x3370                           // 0x00566078: addiu $v1, $v1, -0x3370
label_0x56607c:
    v0 = v0 + a3;                                               // 0x0056607c: addu $v0, $v0, $a3
    v0 = v0 << 3;                                               // 0x00566080: sll $v0, $v0, 3
    v0 = a2 + v0;                                               // 0x00566084: addu $v0, $a2, $v0
    a1 = *(uint16_t*)((v0) + 0x12);                             // 0x00566088: lhu $a1, 0x12($v0)
    v0 = (a1 < 0x2710) ? 1 : 0;                                 // 0x0056608c: slti $v0, $a1, 0x2710
    if (v0 != 0) goto label_0x5660b8;                           // 0x00566090: bnez $v0, 0x5660b8
    v0 = (int64_t)a1 << 0x30;                                   // 0x00566094: dsll32 $v0, $a1, 0x10
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00566098: div $zero, $a1, $a0
    /* nop */                                                   // 0x0056609c: nop 
    /* nop */                                                   // 0x005660a0: nop 
    v0 = hi;                                                    // 0x005660a4: mfhi $v0
    v0 = v0 + 0x1f4;                                            // 0x005660a8: addiu $v0, $v0, 0x1f4
    v0 = (int64_t)v0 << 0x30;                                   // 0x005660ac: dsll32 $v0, $v0, 0x10
    goto label_0x5660bc;                                        // 0x005660b0: b 0x5660bc
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005660b4: dsra32 $v0, $v0, 0x10
label_0x5660b8:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005660b8: dsra32 $v0, $v0, 0x10
label_0x5660bc:
    v0 = (int64_t)v0 << 0x30;                                   // 0x005660bc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005660c0: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5660dc;                            // 0x005660c4: bltz $v0, 0x5660dc
    at = (v0 < 0x258) ? 1 : 0;                                  // 0x005660c8: slti $at, $v0, 0x258
    if (at == 0) goto label_0x5660dc;                           // 0x005660cc: beqz $at, 0x5660dc
    /* nop */                                                   // 0x005660d0: nop 
    v0 = v1 + v0;                                               // 0x005660d4: addu $v0, $v1, $v0
    *(uint8_t*)(v0) = a3;                                       // 0x005660d8: sb $a3, 0($v0)
label_0x5660dc:
    a3 = a3 + 1;                                                // 0x005660dc: addiu $a3, $a3, 1
label_0x5660e0:
    v0 = (a3 < s3) ? 1 : 0;                                     // 0x005660e0: slt $v0, $a3, $s3
    if (v0 != 0) goto label_0x56607c;                           // 0x005660e4: bnez $v0, 0x56607c
    v0 = a3 << 1;                                               // 0x005660e8: sll $v0, $a3, 1
    v0 = 1;                                                     // 0x005660ec: addiu $v0, $zero, 1
label_0x5660f0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005660f0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005660f4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005660f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005660fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566100: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566104: lq $s0, 0($sp)
    return;                                                     // 0x00566108: jr $ra
    sp = sp + 0x60;                                             // 0x0056610c: addiu $sp, $sp, 0x60
}