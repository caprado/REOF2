void func_0062a6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a6d0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062a6d4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a6d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a6dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062a6e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62a7dc;                          // 0x0062a6e4: beq $a1, $v1, 0x62a7dc
    s0 = a0;                                                    // 0x0062a6e8: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062a6ec: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62a7dc;                          // 0x0062a6f0: beq $a1, $v1, 0x62a7dc
    v1 = 1;                                                     // 0x0062a6f4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62a770;                          // 0x0062a6f8: beq $a1, $v1, 0x62a770
    /* nop */                                                   // 0x0062a6fc: nop 
    if (a1 == 0) goto label_0x62a710;                           // 0x0062a700: beqz $a1, 0x62a710
    /* nop */                                                   // 0x0062a704: nop 
    goto label_0x62a7e8;                                        // 0x0062a708: b 0x62a7e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a70c: ld $ra, 0x10($sp)
label_0x62a710:
    v0 = a1 + 1;                                                // 0x0062a710: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a714: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a718: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x62a744;                           // 0x0062a71c: beqz $v0, 0x62a744
    /* nop */                                                   // 0x0062a720: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062a724: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x0062a728: addiu $v0, $zero, 0xb6
    a1 = 0x11;                                                  // 0x0062a72c: addiu $a1, $zero, 0x11
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0062a730: mult $v0, $v1, $v0
    func_00630a40();  // 630a40                                 // 0x0062a734: jal 0x630a40
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0062a738: sh $v0, 0x9a($s0)
    goto label_0x62a760;                                        // 0x0062a73c: b 0x62a760
    a0 = s0;                                                    // 0x0062a740: move $a0, $s0
label_0x62a744:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062a744: lbu $v1, -0x5f20($gp)
    v0 = -0xb6;                                                 // 0x0062a748: addiu $v0, $zero, -0xb6
    a1 = 0x10;                                                  // 0x0062a74c: addiu $a1, $zero, 0x10
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0062a750: mult $v0, $v1, $v0
    func_00630a40();  // 630a40                                 // 0x0062a754: jal 0x630a40
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0062a758: sh $v0, 0x9a($s0)
    a0 = s0;                                                    // 0x0062a75c: move $a0, $s0
label_0x62a760:
    func_0055efb0();  // 55efb0                                 // 0x0062a760: jal 0x55efb0
    /* nop */                                                   // 0x0062a764: nop 
    goto label_0x62a7e4;                                        // 0x0062a768: b 0x62a7e4
    /* nop */                                                   // 0x0062a76c: nop 
label_0x62a770:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062a770: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0062a774: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x0062a778: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062a77c: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062a780: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062a784: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062a788: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062a78c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062a790: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62a7ac;                           // 0x0062a794: bgez $v0, 0x62a7ac
    /* nop */                                                   // 0x0062a798: nop 
    func_0062dae0();  // 62dae0                                 // 0x0062a79c: jal 0x62dae0
    /* nop */                                                   // 0x0062a7a0: nop 
    goto label_0x62a7c8;                                        // 0x0062a7a4: b 0x62a7c8
    v0 = 0x3f80 << 16;                                          // 0x0062a7a8: lui $v0, 0x3f80
label_0x62a7ac:
    func_00630940();  // 630940                                 // 0x0062a7ac: jal 0x630940
    /* nop */                                                   // 0x0062a7b0: nop 
    if (v0 == 0) goto label_0x62a7c4;                           // 0x0062a7b4: beqz $v0, 0x62a7c4
    a0 = s0;                                                    // 0x0062a7b8: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062a7bc: jal 0x62dbe0
    /* nop */                                                   // 0x0062a7c0: nop 
label_0x62a7c4:
    v0 = 0x3f80 << 16;                                          // 0x0062a7c4: lui $v0, 0x3f80
label_0x62a7c8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062a7c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062a7cc: jal 0x55eb00
    a0 = s0;                                                    // 0x0062a7d0: move $a0, $s0
    goto label_0x62a7e4;                                        // 0x0062a7d4: b 0x62a7e4
    /* nop */                                                   // 0x0062a7d8: nop 
label_0x62a7dc:
    func_00630cf0();  // 630cf0                                 // 0x0062a7dc: jal 0x630cf0
    a0 = s0;                                                    // 0x0062a7e0: move $a0, $s0
label_0x62a7e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a7e4: ld $ra, 0x10($sp)
label_0x62a7e8:
    s0 = *(vec128_t*)(sp);                                      // 0x0062a7e8: lq $s0, 0($sp)
    return;                                                     // 0x0062a7ec: jr $ra
    sp = sp + 0x20;                                             // 0x0062a7f0: addiu $sp, $sp, 0x20
}