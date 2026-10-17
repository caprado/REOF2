void func_005dd6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dd6a0: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005dd6a4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dd6a8: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x005dd6ac: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005dd6b0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005dd6b4: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dd6b8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005dd6bc: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005dd6c0: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd6c4: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x005dd6c8: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005dd6cc: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd6d0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5dd718;                          // 0x005dd6d4: beq $v1, $v0, 0x5dd718
    s0 = a0;                                                    // 0x005dd6d8: move $s0, $a0
    if (v1 == 0) goto label_0x5dd6ec;                           // 0x005dd6dc: beqz $v1, 0x5dd6ec
    v0 = v1 + 1;                                                // 0x005dd6e0: addiu $v0, $v1, 1
    goto label_0x5dd7a8;                                        // 0x005dd6e4: b 0x5dd7a8
    /* nop */                                                   // 0x005dd6e8: nop 
label_0x5dd6ec:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd6ec: sb $v0, 0xa($s0)
    v1 = 0x3c;                                                  // 0x005dd6f0: addiu $v1, $zero, 0x3c
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005dd6f4: sh $zero, 0x540($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dd6f8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005dd6fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005dd700: nop 
    /* nop */                                                   // 0x005dd704: nop 
    v0 = lo;                                                    // 0x005dd708: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005dd70c: sh $v0, 0xc($s0)
    goto label_0x5dd7a8;                                        // 0x005dd710: b 0x5dd7a8
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005dd714: sh $v0, 0xe($s0)
label_0x5dd718:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005dd718: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005dd71c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005dd720: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dd724: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dd728: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5dd778;                            // 0x005dd72c: bgtz $v0, 0x5dd778
    a1 = 5;                                                     // 0x005dd730: addiu $a1, $zero, 5
    func_005de620();  // 5de620                                 // 0x005dd734: jal 0x5de620
    a2 = 4;                                                     // 0x005dd738: addiu $a2, $zero, 4
    a3 = 5;                                                     // 0x005dd73c: addiu $a3, $zero, 5
    v0 = 0x76 << 16;                                            // 0x005dd740: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005dd744: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005dd748: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd74c: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x005dd750: move $a0, $s0
    a1 = 0x32;                                                  // 0x005dd754: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005dd758: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005dd75c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005dd760: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005dd764: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005dd768: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005dd76c: sb $a3, 0($v0)
    goto label_0x5dd7a8;                                        // 0x005dd770: b 0x5dd7a8
    /* nop */                                                   // 0x005dd774: nop 
label_0x5dd778:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005dd778: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005dd77c: lh $v0, 0xc($s0)
    v1 = a0 << 8;                                               // 0x005dd780: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005dd784: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005dd788: div $zero, $v1, $v0
    /* nop */                                                   // 0x005dd78c: nop 
    /* nop */                                                   // 0x005dd790: nop 
    v0 = lo;                                                    // 0x005dd794: mflo $v0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005dd798: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005dd79c: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005dd7a0: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005dd7a4: sb $v0, 0xce7($s0)
label_0x5dd7a8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd7a8: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd7ac: jal 0x55eb00
    a0 = s0;                                                    // 0x005dd7b0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd7b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dd7b8: lq $s0, 0($sp)
    return;                                                     // 0x005dd7bc: jr $ra
    sp = sp + 0x20;                                             // 0x005dd7c0: addiu $sp, $sp, 0x20
}