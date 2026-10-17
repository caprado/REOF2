void func_005e1650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1650: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e1654: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1658: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e165c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1660: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e169c;                          // 0x005e1664: beq $a1, $v1, 0x5e169c
    s0 = a0;                                                    // 0x005e1668: move $s0, $a0
    if (a1 == 0) goto label_0x5e167c;                           // 0x005e166c: beqz $a1, 0x5e167c
    /* nop */                                                   // 0x005e1670: nop 
    goto label_0x5e1708;                                        // 0x005e1674: b 0x5e1708
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1678: ld $ra, 0x10($sp)
label_0x5e167c:
    v0 = a1 + 1;                                                // 0x005e167c: addiu $v0, $a1, 1
    a1 = 0;                                                     // 0x005e1680: move $a1, $zero
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1684: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1688: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e168c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1690: move $a0, $s0
    goto label_0x5e1704;                                        // 0x005e1694: b 0x5e1704
    /* nop */                                                   // 0x005e1698: nop 
label_0x5e169c:
    v0 = 0x3f80 << 16;                                          // 0x005e169c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e16a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e16a4: jal 0x55eb00
    /* nop */                                                   // 0x005e16a8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005e16ac: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005e16b0: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005e16b4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5e16ec;                          // 0x005e16b8: bne $a0, $v1, 0x5e16ec
    a0 = s0;                                                    // 0x005e16bc: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e16c0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e16c4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e16c8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e16cc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e16d0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5e1704;                           // 0x005e16d4: bgez $v1, 0x5e1704
    a0 = s0;                                                    // 0x005e16d8: move $a0, $s0
    func_005e37b0();  // 5e37b0                                 // 0x005e16dc: jal 0x5e37b0
    /* nop */                                                   // 0x005e16e0: nop 
    goto label_0x5e1704;                                        // 0x005e16e4: b 0x5e1704
    /* nop */                                                   // 0x005e16e8: nop 
label_0x5e16ec:
    func_00612150();  // 612150                                 // 0x005e16ec: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e16f0: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5e1704;                           // 0x005e16f4: beqz $v0, 0x5e1704
    a0 = s0;                                                    // 0x005e16f8: move $a0, $s0
    func_005e3870();  // 5e3870                                 // 0x005e16fc: jal 0x5e3870
    /* nop */                                                   // 0x005e1700: nop 
label_0x5e1704:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1704: ld $ra, 0x10($sp)
label_0x5e1708:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1708: lq $s0, 0($sp)
    return;                                                     // 0x005e170c: jr $ra
    sp = sp + 0x20;                                             // 0x005e1710: addiu $sp, $sp, 0x20
}