void func_00708718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00708718: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070871c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00708720: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00708724: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x00708728: move $s4, $a1
    a2 = 0x1a;                                                  // 0x0070872c: addiu $a2, $zero, 0x1a
    a1 = 0;                                                     // 0x00708730: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00708734: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00708738: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070873c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00708740: sd $ra, 0x28($sp)
    func_00714288();  // 714288                                 // 0x00708744: jal 0x714288
    s0 = a0;                                                    // 0x00708748: move $s0, $a0
    func_00708f90();  // 708f90                                 // 0x0070874c: jal 0x708f90
    a0 = s1;                                                    // 0x00708750: move $a0, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x708a0c; } // 0x00708754: bnezl $v0, 0x708a0c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708758: ld $s0, 0($sp)
    v0 = *(uint16_t*)(s1);                                      // 0x0070875c: lhu $v0, 0($s1)
    t9 = 0x3e8;                                                 // 0x00708760: addiu $t9, $zero, 0x3e8
    s2 = 0x64;                                                  // 0x00708764: addiu $s2, $zero, 0x64
    v1 = 0x3e8;                                                 // 0x00708768: addiu $v1, $zero, 0x3e8
    lo = (unsigned)v0 / (unsigned)t9; hi = (unsigned)v0 % (unsigned)t9;  // 0x0070876c: divu $zero, $v0, $t9
    if (t9 == 0) { /* break (trap) */ goto label_0x708778; }    // 0x00708770: beqzl $t9, 0x708778
    /* (delay slot executed only when the branch above is taken) */  // 0x00708774: break 0, 7
label_0x708778:
    t8 = 0xa;                                                   // 0x00708778: addiu $t8, $zero, 0xa
    a0 = 0x64;                                                  // 0x0070877c: addiu $a0, $zero, 0x64
    a1 = 0xa;                                                   // 0x00708780: addiu $a1, $zero, 0xa
    a2 = 0xa;                                                   // 0x00708784: addiu $a2, $zero, 0xa
    a3 = 0xa;                                                   // 0x00708788: addiu $a3, $zero, 0xa
    t0 = 0xa;                                                   // 0x0070878c: addiu $t0, $zero, 0xa
    t1 = 0xa;                                                   // 0x00708790: addiu $t1, $zero, 0xa
    t2 = 0xa;                                                   // 0x00708794: addiu $t2, $zero, 0xa
    t3 = 0xa;                                                   // 0x00708798: addiu $t3, $zero, 0xa
    t4 = 0xa;                                                   // 0x0070879c: addiu $t4, $zero, 0xa
    t5 = 0xa;                                                   // 0x007087a0: addiu $t5, $zero, 0xa
    t6 = 0xa;                                                   // 0x007087a4: addiu $t6, $zero, 0xa
    t7 = 0xa;                                                   // 0x007087a8: addiu $t7, $zero, 0xa
    s3 = 0xe;                                                   // 0x007087ac: addiu $s3, $zero, 0xe
    v0 = lo;                                                    // 0x007087b0: mflo $v0
    v0 = v0 + 0x30;                                             // 0x007087b4: addiu $v0, $v0, 0x30
    *(uint8_t*)(s0) = v0;                                       // 0x007087b8: sb $v0, 0($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x007087bc: lhu $v1, 0($s1)
    lo = (unsigned)v1 / (unsigned)t9; hi = (unsigned)v1 % (unsigned)t9;  // 0x007087c0: divu $zero, $v1, $t9
    v0 = hi;                                                    // 0x007087c4: mfhi $v0
    lo = (unsigned)v0 / (unsigned)s2; hi = (unsigned)v0 % (unsigned)s2;  // 0x007087c8: divu $zero, $v0, $s2
    v0 = lo;                                                    // 0x007087cc: mflo $v0
    v0 = v0 + 0x30;                                             // 0x007087d0: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x007087d4: sb $v0, 1($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x007087d8: lhu $v1, 0($s1)
    lo = (unsigned)v1 / (unsigned)s2; hi = (unsigned)v1 % (unsigned)s2;  // 0x007087dc: divu $zero, $v1, $s2
    v0 = hi;                                                    // 0x007087e0: mfhi $v0
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x007087e4: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x007087e8: mflo $v0
    v0 = v0 + 0x30;                                             // 0x007087ec: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x007087f0: sb $v0, 2($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x007087f4: lhu $v1, 0($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x007087f8: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x007087fc: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x00708800: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x00708804: sb $v0, 3($s0)
    v0 = *(uint16_t*)((s1) + 2);                                // 0x00708808: lhu $v0, 2($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x0070880c: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x00708810: mflo $v0
    v0 = v0 + 0x30;                                             // 0x00708814: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00708818: sb $v0, 4($s0)
    v1 = *(uint16_t*)((s1) + 2);                                // 0x0070881c: lhu $v1, 2($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x00708820: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x00708824: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x00708828: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 5) = v0;                                 // 0x0070882c: sb $v0, 5($s0)
    v0 = *(uint16_t*)((s1) + 4);                                // 0x00708830: lhu $v0, 4($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x00708834: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x00708838: mflo $v0
    v0 = v0 + 0x30;                                             // 0x0070883c: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00708840: sb $v0, 6($s0)
    v1 = *(uint16_t*)((s1) + 4);                                // 0x00708844: lhu $v1, 4($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x00708848: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x0070884c: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x00708850: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x00708854: sb $v0, 7($s0)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x00708858: lhu $v0, 6($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x0070885c: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x00708860: mflo $v0
    v0 = v0 + 0x30;                                             // 0x00708864: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00708868: sb $v0, 8($s0)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x0070886c: lhu $v1, 6($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x00708870: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x00708874: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x00708878: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0070887c: sb $v0, 9($s0)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x00708880: lhu $v0, 8($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x00708884: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x00708888: mflo $v0
    v0 = v0 + 0x30;                                             // 0x0070888c: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00708890: sb $v0, 0xa($s0)
    v1 = *(uint16_t*)((s1) + 8);                                // 0x00708894: lhu $v1, 8($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x00708898: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x0070889c: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x007088a0: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x007088a4: sb $v0, 0xb($s0)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x007088a8: lhu $v0, 0xa($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x007088ac: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x007088b0: mflo $v0
    v0 = v0 + 0x30;                                             // 0x007088b4: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x007088b8: sb $v0, 0xc($s0)
    v1 = *(uint16_t*)((s1) + 0xa);                              // 0x007088bc: lhu $v1, 0xa($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x007088c0: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x007088c4: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x007088c8: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xd) = v0;                               // 0x007088cc: sb $v0, 0xd($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x007088d0: lw $v1, 0xc($s1)
    if (v1 == 0) goto label_0x7089e8;                           // 0x007088d4: beqz $v1, 0x7089e8
    a0 = 1 << 16;                                               // 0x007088d8: lui $a0, 1
    v0 = 0x2e;                                                  // 0x007088dc: addiu $v0, $zero, 0x2e
    a0 = 0x000186a0;  // a0 | 0x86a0                            // 0x007088e0: ori $a0, $a0, 0x86a0
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x007088e4: sb $v0, 0xe($s0)
    if (a0 == 0) { /* break (trap) */ goto label_0x7088f0; }    // 0x007088e8: beqzl $a0, 0x7088f0
    /* (delay slot executed only when the branch above is taken) */  // 0x007088ec: break 0, 7
label_0x7088f0:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x007088f0: lw $v0, 0xc($s1)
    a1 = 0x2710;                                                // 0x007088f4: addiu $a1, $zero, 0x2710
    v1 = a0;                                                    // 0x007088f8: move $v1, $a0
    lo = (unsigned)v0 / (unsigned)a0; hi = (unsigned)v0 % (unsigned)a0;  // 0x007088fc: divu $zero, $v0, $a0
    a3 = 0x2710;                                                // 0x00708900: addiu $a3, $zero, 0x2710
    a2 = 0x3e8;                                                 // 0x00708904: addiu $a2, $zero, 0x3e8
    t0 = 0x3e8;                                                 // 0x00708908: addiu $t0, $zero, 0x3e8
    t1 = 0x64;                                                  // 0x0070890c: addiu $t1, $zero, 0x64
    t2 = 0x64;                                                  // 0x00708910: addiu $t2, $zero, 0x64
    t5 = 0x30;                                                  // 0x00708914: addiu $t5, $zero, 0x30
    s3 = 0x15;                                                  // 0x00708918: addiu $s3, $zero, 0x15
    v0 = lo;                                                    // 0x0070891c: mflo $v0
    v0 = v0 + 0x30;                                             // 0x00708920: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00708924: sb $v0, 0xf($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00708928: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)a0; hi = (unsigned)v1 % (unsigned)a0;  // 0x0070892c: divu $zero, $v1, $a0
    v0 = hi;                                                    // 0x00708930: mfhi $v0
    lo = (unsigned)v0 / (unsigned)a1; hi = (unsigned)v0 % (unsigned)a1;  // 0x00708934: divu $zero, $v0, $a1
    v0 = lo;                                                    // 0x00708938: mflo $v0
    v0 = v0 + 0x30;                                             // 0x0070893c: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x00708940: sb $v0, 0x10($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00708944: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)a1; hi = (unsigned)v1 % (unsigned)a1;  // 0x00708948: divu $zero, $v1, $a1
    v0 = hi;                                                    // 0x0070894c: mfhi $v0
    lo = (unsigned)v0 / (unsigned)t9; hi = (unsigned)v0 % (unsigned)t9;  // 0x00708950: divu $zero, $v0, $t9
    v0 = lo;                                                    // 0x00708954: mflo $v0
    v0 = v0 + 0x30;                                             // 0x00708958: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x0070895c: sb $v0, 0x11($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00708960: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)t9; hi = (unsigned)v1 % (unsigned)t9;  // 0x00708964: divu $zero, $v1, $t9
    v0 = hi;                                                    // 0x00708968: mfhi $v0
    lo = (unsigned)v0 / (unsigned)s2; hi = (unsigned)v0 % (unsigned)s2;  // 0x0070896c: divu $zero, $v0, $s2
    v0 = lo;                                                    // 0x00708970: mflo $v0
    v0 = v0 + 0x30;                                             // 0x00708974: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x12) = v0;                              // 0x00708978: sb $v0, 0x12($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0070897c: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)s2; hi = (unsigned)v1 % (unsigned)s2;  // 0x00708980: divu $zero, $v1, $s2
    v0 = hi;                                                    // 0x00708984: mfhi $v0
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x00708988: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x0070898c: mflo $v0
    v0 = v0 + 0x30;                                             // 0x00708990: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x13) = v0;                              // 0x00708994: sb $v0, 0x13($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00708998: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x0070899c: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x007089a0: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x007089a4: addiu $v0, $v0, 0x30
    v1 = v0 & 0xff;                                             // 0x007089a8: andi $v1, $v0, 0xff
    if (v1 != t5) goto label_0x7089f0;                          // 0x007089ac: bne $v1, $t5, 0x7089f0
    *(uint8_t*)((s0) + 0x14) = v0;                              // 0x007089b0: sb $v0, 0x14($s0)
    a0 = s0 + 0x15;                                             // 0x007089b4: addiu $a0, $s0, 0x15
    a1 = 0x30;                                                  // 0x007089b8: addiu $a1, $zero, 0x30
    /* nop */                                                   // 0x007089bc: nop 
label_0x7089c0:
    a0 = a0 + -1;                                               // 0x007089c0: addiu $a0, $a0, -1
    v1 = a0;                                                    // 0x007089c4: move $v1, $a0
    v0 = *(uint8_t*)((v1) + -1);                                // 0x007089c8: lbu $v0, -1($v1)
    /* nop */                                                   // 0x007089cc: nop 
    /* nop */                                                   // 0x007089d0: nop 
    if (v0 == a1) goto label_0x7089c0;                          // 0x007089d4: beq $v0, $a1, 0x7089c0
    s3 = s3 + -1;                                               // 0x007089d8: addiu $s3, $s3, -1
    goto label_0x7089f8;                                        // 0x007089dc: b 0x7089f8
    v0 = 0x5a;                                                  // 0x007089e0: addiu $v0, $zero, 0x5a
    /* nop */                                                   // 0x007089e4: nop 
label_0x7089e8:
    goto label_0x7089f4;                                        // 0x007089e8: b 0x7089f4
    v1 = s0 + 0xe;                                              // 0x007089ec: addiu $v1, $s0, 0xe
label_0x7089f0:
    v1 = s0 + 0x15;                                             // 0x007089f0: addiu $v1, $s0, 0x15
label_0x7089f4:
    v0 = 0x5a;                                                  // 0x007089f4: addiu $v0, $zero, 0x5a
label_0x7089f8:
    s3 = s3 + 1;                                                // 0x007089f8: addiu $s3, $s3, 1
    *(uint8_t*)(v1) = v0;                                       // 0x007089fc: sb $v0, 0($v1)
    v0 = 0;                                                     // 0x00708a00: move $v0, $zero
    *(uint32_t*)(s4) = s3;                                      // 0x00708a04: sw $s3, 0($s4)
    s0 = *(int64_t*)(sp);                                       // 0x00708a08: ld $s0, 0($sp)
label_0x708a0c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00708a0c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00708a10: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00708a14: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00708a18: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00708a1c: ld $ra, 0x28($sp)
    return;                                                     // 0x00708a20: jr $ra
    sp = sp + 0x30;                                             // 0x00708a24: addiu $sp, $sp, 0x30
}