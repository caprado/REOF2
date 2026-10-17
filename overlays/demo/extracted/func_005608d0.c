void func_005608d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xd0;                                            // 0x005608d0: addiu $sp, $sp, -0xd0
    a0 = 0x57 << 16;                                            // 0x005608d4: lui $a0, 0x57
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005608d8: sd $ra, 0x90($sp)
    a0 = 0x0056af70;  // a0 + -0x5090                           // 0x005608dc: addiu $a0, $a0, -0x5090
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005608e0: sq $fp, 0x80($sp)
    a1 = 0xd;                                                   // 0x005608e4: addiu $a1, $zero, 0xd
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005608e8: sq $s7, 0x70($sp)
    a2 = -1;                                                    // 0x005608ec: addiu $a2, $zero, -1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005608f0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005608f4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005608f8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005608fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00560900: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560904: sq $s1, 0x10($sp)
    func_0055f750();  // 55f750                                 // 0x00560908: jal 0x55f750
    *(vec128_t*)(sp) = s0;                                      // 0x0056090c: sq $s0, 0($sp)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560910: lw $v1, -0x6064($gp)
    v1 = *(int32_t*)((v1) + 0x28);                              // 0x00560914: lw $v1, 0x28($v1)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x00560918: sw $v1, 0xcc($sp)
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x0056091c: lw $v1, 0xcc($sp)
    if (v1 == 0) goto label_0x560ae4;                           // 0x00560920: beqz $v1, 0x560ae4
    a0 = 4;                                                     // 0x00560924: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00560928: jal 0x1aea70
    a1 = 5;                                                     // 0x0056092c: addiu $a1, $zero, 5
    a0 = 0x63;                                                  // 0x00560930: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00560934: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x00560938: lui $a1, 1
    a0 = 0x6c;                                                  // 0x0056093c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00560940: jal 0x1aefd0
    a1 = 0;                                                     // 0x00560944: move $a1, $zero
    a0 = 1;                                                     // 0x00560948: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0056094c: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x00560950: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x00560954: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00560958: jal 0x1aefd0
    a0 = 4;                                                     // 0x0056095c: addiu $a0, $zero, 4
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560960: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x70);                              // 0x00560964: lw $v1, 0x70($a0)
    if (v1 != 0) goto label_0x560974;                           // 0x00560968: bnez $v1, 0x560974
    s1 = 0x20;                                                  // 0x0056096c: addiu $s1, $zero, 0x20
    s1 = 0x28;                                                  // 0x00560970: addiu $s1, $zero, 0x28
label_0x560974:
    v1 = -1;                                                    // 0x00560974: addiu $v1, $zero, -1
    s0 = (int64_t)s1 << 0x30;                                   // 0x00560978: dsll32 $s0, $s1, 0x10
    *(uint32_t*)((sp) + 0xb8) = v1;                             // 0x0056097c: sw $v1, 0xb8($sp)
    s4 = sp + 0xb0;                                             // 0x00560980: addiu $s4, $sp, 0xb0
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560984: lw $v1, -0x6064($gp)
    s6 = 0xf0;                                                  // 0x00560988: addiu $s6, $zero, 0xf0
    *(uint16_t*)((sp) + 0xb4) = s1;                             // 0x0056098c: sh $s1, 0xb4($sp)
    s3 = 0;                                                     // 0x00560990: move $s3, $zero
    *(uint16_t*)((sp) + 0xb6) = s1;                             // 0x00560994: sh $s1, 0xb6($sp)
    s7 = *(int16_t*)((v1) + 0x140);                             // 0x00560998: lh $s7, 0x140($v1)
    fp = *(int16_t*)((v1) + 0x142);                             // 0x0056099c: lh $fp, 0x142($v1)
    goto label_0x560a80;                                        // 0x005609a0: b 0x560a80
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005609a4: dsra32 $s0, $s0, 0x10
label_0x5609a8:
    s5 = 0xf0;                                                  // 0x005609a8: addiu $s5, $zero, 0xf0
    v1 = v1 + s3;                                               // 0x005609ac: addu $v1, $v1, $s3
    s2 = 0;                                                     // 0x005609b0: move $s2, $zero
    v1 = v1 << 2;                                               // 0x005609b4: sll $v1, $v1, 2
    goto label_0x560a60;                                        // 0x005609b8: b 0x560a60
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x005609bc: sw $v1, 0xa0($sp)
label_0x5609c0:
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x005609c0: lw $v1, 0xa0($sp)
    a0 = v1 + a0;                                               // 0x005609c4: addu $a0, $v1, $a0
    v1 = s2 << 2;                                               // 0x005609c8: sll $v1, $s2, 2
    a0 = a0 + v1;                                               // 0x005609cc: addu $a0, $a0, $v1
    a1 = *(int32_t*)((a0) + 0xdc);                              // 0x005609d0: lw $a1, 0xdc($a0)
    v1 = -1;                                                    // 0x005609d4: addiu $v1, $zero, -1
    if (a1 == v1) goto label_0x560a54;                          // 0x005609d8: beq $a1, $v1, 0x560a54
    v1 = s5 + s1;                                               // 0x005609dc: addu $v1, $s5, $s1
    *(uint16_t*)(s4) = s5;                                      // 0x005609e0: sh $s5, 0($s4)
    a0 = s4;                                                    // 0x005609e4: move $a0, $s4
    *(uint16_t*)((s4) + 2) = s6;                                // 0x005609e8: sh $s6, 2($s4)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005609ec: lw $v0, -0x6064($gp)
    v0 = *(int32_t*)((v0) + 0x74);                              // 0x005609f0: lw $v0, 0x74($v0)
    lo = a1 / v0; hi = a1 % v0;                                 // 0x005609f4: div $zero, $a1, $v0
    /* nop */                                                   // 0x005609f8: nop 
    /* nop */                                                   // 0x005609fc: nop 
    v0 = hi;                                                    // 0x00560a00: mfhi $v0
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x00560a04: mult $v0, $s0, $v0
    v0 = s7 + v0;                                               // 0x00560a08: addu $v0, $s7, $v0
    *(uint16_t*)((s4) + 0xc) = v0;                              // 0x00560a0c: sh $v0, 0xc($s4)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560a10: lw $v0, -0x6064($gp)
    v0 = *(int32_t*)((v0) + 0x74);                              // 0x00560a14: lw $v0, 0x74($v0)
    lo1 = a1 / v0; hi1 = a1 % v0;                               // 0x00560a18: div1 $zero, $a1, $v0
    /* nop */                                                   // 0x00560a1c: nop 
    /* nop */                                                   // 0x00560a20: nop 
    v0 = lo1;                                                   // 0x00560a24: mflo1 $v0
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x00560a28: mult $v0, $s0, $v0
    v0 = fp + v0;                                               // 0x00560a2c: addu $v0, $fp, $v0
    *(uint16_t*)((s4) + 0xe) = v0;                              // 0x00560a30: sh $v0, 0xe($s4)
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x00560a34: lh $v0, 0xc($s4)
    v0 = v0 + s0;                                               // 0x00560a38: addu $v0, $v0, $s0
    *(uint16_t*)((s4) + 0x10) = v0;                             // 0x00560a3c: sh $v0, 0x10($s4)
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x00560a40: lh $v0, 0xe($s4)
    v0 = v0 + s0;                                               // 0x00560a44: addu $v0, $v0, $s0
    func_001ab230();  // 1ab230                                 // 0x00560a48: jal 0x1ab230
    *(uint16_t*)((s4) + 0x12) = v0;                             // 0x00560a4c: sh $v0, 0x12($s4)
    v1 = s5 + s1;                                               // 0x00560a50: addu $v1, $s5, $s1
label_0x560a54:
    s2 = s2 + 1;                                                // 0x00560a54: addiu $s2, $s2, 1
    s5 = (int64_t)v1 << 0x30;                                   // 0x00560a58: dsll32 $s5, $v1, 0x10
    s5 = (int64_t)s5 >> 0x30;                                   // 0x00560a5c: dsra32 $s5, $s5, 0x10
label_0x560a60:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560a60: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x74);                              // 0x00560a64: lw $v1, 0x74($a0)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x00560a68: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x5609c0;                           // 0x00560a6c: bnez $v1, 0x5609c0
    v1 = s6 + s1;                                               // 0x00560a70: addu $v1, $s6, $s1
    s3 = s3 + 1;                                                // 0x00560a74: addiu $s3, $s3, 1
    s6 = (int64_t)v1 << 0x30;                                   // 0x00560a78: dsll32 $s6, $v1, 0x10
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00560a7c: dsra32 $s6, $s6, 0x10
label_0x560a80:
    v1 = *(int32_t*)((a0) + 0x74);                              // 0x00560a80: lw $v1, 0x74($a0)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x00560a84: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x5609a8;                           // 0x00560a88: bnez $v1, 0x5609a8
    v1 = s3 << 2;                                               // 0x00560a8c: sll $v1, $s3, 2
    v1 = *(int32_t*)((a0) + 0x68);                              // 0x00560a90: lw $v1, 0x68($a0)
    if (v1 == 0) goto label_0x560ae4;                           // 0x00560a94: beqz $v1, 0x560ae4
    /* nop */                                                   // 0x00560a98: nop 
    v0 = g_002496c0;  // Global at 0x002496c0 (gp-0x7a30)       // 0x00560a9c: lh $v0, -0x7a30($gp)
    a0 = s4;                                                    // 0x00560aa0: move $a0, $s4
    *(uint16_t*)(s4) = v0;                                      // 0x00560aa4: sh $v0, 0($s4)
    v0 = g_002496c2;  // Global at 0x002496c2 (gp-0x7a2e)       // 0x00560aa8: lh $v0, -0x7a2e($gp)
    *(uint16_t*)((s4) + 2) = v0;                                // 0x00560aac: sh $v0, 2($s4)
    v0 = g_002496c4;  // Global at 0x002496c4 (gp-0x7a2c)       // 0x00560ab0: lh $v0, -0x7a2c($gp)
    *(uint16_t*)((s4) + 4) = v0;                                // 0x00560ab4: sh $v0, 4($s4)
    v0 = g_002496c6;  // Global at 0x002496c6 (gp-0x7a2a)       // 0x00560ab8: lh $v0, -0x7a2a($gp)
    *(uint16_t*)((s4) + 6) = v0;                                // 0x00560abc: sh $v0, 6($s4)
    *(uint16_t*)((s4) + 0xc) = s7;                              // 0x00560ac0: sh $s7, 0xc($s4)
    *(uint16_t*)((s4) + 0xe) = fp;                              // 0x00560ac4: sh $fp, 0xe($s4)
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x00560ac8: lh $v0, 0xc($s4)
    v0 = v0 + 0xa0;                                             // 0x00560acc: addiu $v0, $v0, 0xa0
    *(uint16_t*)((s4) + 0x10) = v0;                             // 0x00560ad0: sh $v0, 0x10($s4)
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x00560ad4: lh $v0, 0xe($s4)
    v0 = v0 + 0xa0;                                             // 0x00560ad8: addiu $v0, $v0, 0xa0
    func_001ab230();  // 1ab230                                 // 0x00560adc: jal 0x1ab230
    *(uint16_t*)((s4) + 0x12) = v0;                             // 0x00560ae0: sh $v0, 0x12($s4)
label_0x560ae4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00560ae4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00560ae8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00560aec: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00560af0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00560af4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00560af8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00560afc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00560b00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560b04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560b08: lq $s0, 0($sp)
    return;                                                     // 0x00560b0c: jr $ra
    sp = sp + 0xd0;                                             // 0x00560b10: addiu $sp, $sp, 0xd0
}