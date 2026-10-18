/** @category game/entity @status complete @author caprado */
void func_005a46c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a46c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a46c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a46c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a46cc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a46d0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a46d4: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005a46d8: move $s0, $a1
    func_005a4320();  // 5a4320                                 // 0x005a46dc: jal 0x5a4320
    a1 = a1 & 0xff;                                             // 0x005a46e0: andi $a1, $a1, 0xff
    s0 = (int64_t)s0 << 0x38;                                   // 0x005a46e4: dsll32 $s0, $s0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005a46e8: dsra32 $s0, $s0, 0x18
    at = ((unsigned)s0 < (unsigned)0xf) ? 1 : 0;                // 0x005a46ec: sltiu $at, $s0, 0xf
    if (at == 0) goto label_0x5a47c4;                           // 0x005a46f0: beqz $at, 0x5a47c4
    v0 = s1;                                                    // 0x005a46f4: move $v0, $s1
    v0 = 0x75 << 16;                                            // 0x005a46f8: lui $v0, 0x75
    v1 = s0 << 2;                                               // 0x005a46fc: sll $v1, $s0, 2
    v0 = 0x00751c90;  // v0 + 0x1c90                            // 0x005a4700: addiu $v0, $v0, 0x1c90
    v0 = v1 + v0;                                               // 0x005a4704: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005a4708: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005a470c: jr $v0
    /* nop */                                                   // 0x005a4710: nop 
label_0x5a4714:
    v0 = v1 + s2;                                               // 0x005a4714: addu $v0, $v1, $s2
    s1 = *(int32_t*)((v0) + 0x514);                             // 0x005a4718: lw $s1, 0x514($v0)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x005a471c: lbu $v1, 2($s2)
    v0 = 1;                                                     // 0x005a4720: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5a47c0;                          // 0x005a4724: bne $v1, $v0, 0x5a47c0
    /* nop */                                                   // 0x005a4728: nop 
    goto label_0x5a47c0;                                        // 0x005a472c: b 0x5a47c0
    s1 = *(int32_t*)((s2) + 0x518);                             // 0x005a4730: lw $s1, 0x518($s2)
label_0x5a4734:
    v0 = s0 + -3;                                               // 0x005a4734: addiu $v0, $s0, -3
    v0 = v0 << 2;                                               // 0x005a4738: sll $v0, $v0, 2
    v0 = v0 + s2;                                               // 0x005a473c: addu $v0, $v0, $s2
    goto label_0x5a47c0;                                        // 0x005a4740: b 0x5a47c0
    s1 = *(int32_t*)((v0) + 0x514);                             // 0x005a4744: lw $s1, 0x514($v0)
label_0x5a4748:
    v1 = *(int32_t*)((s2) + 0xb3c);                             // 0x005a4748: lw $v1, 0xb3c($s2)
    if (v1 != 0) goto label_0x5a475c;                           // 0x005a474c: bnez $v1, 0x5a475c
    v0 = s0 + -6;                                               // 0x005a4750: addiu $v0, $s0, -6
    goto label_0x5a47c4;                                        // 0x005a4754: b 0x5a47c4
    v0 = 0;                                                     // 0x005a4758: move $v0, $zero
label_0x5a475c:
    v0 = v0 << 2;                                               // 0x005a475c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005a4760: addu $v0, $v0, $v1
    goto label_0x5a47c0;                                        // 0x005a4764: b 0x5a47c0
    s1 = *(int32_t*)((v0) + 0x514);                             // 0x005a4768: lw $s1, 0x514($v0)
label_0x5a476c:
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x005a476c: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x005a4770: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x005a4774: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x5a4788;                           // 0x005a4778: bnez $v0, 0x5a4788
    v1 = s0 + -9;                                               // 0x005a477c: addiu $v1, $s0, -9
    goto label_0x5a47c4;                                        // 0x005a4780: b 0x5a47c4
    v0 = 0;                                                     // 0x005a4784: move $v0, $zero
label_0x5a4788:
    v1 = v1 << 2;                                               // 0x005a4788: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x005a478c: addu $v0, $v1, $v0
    goto label_0x5a47c0;                                        // 0x005a4790: b 0x5a47c0
    s1 = *(int32_t*)((v0) + 0x514);                             // 0x005a4794: lw $s1, 0x514($v0)
label_0x5a4798:
    a1 = *(uint8_t*)((s2) + 0x14b);                             // 0x005a4798: lbu $a1, 0x14b($s2)
    func_006372c0();  // 6372c0                                 // 0x005a479c: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x14a);                             // 0x005a47a0: lbu $a0, 0x14a($s2)
    if (v0 != 0) goto label_0x5a47b4;                           // 0x005a47a4: bnez $v0, 0x5a47b4
    v1 = s0 + -0xc;                                             // 0x005a47a8: addiu $v1, $s0, -0xc
    goto label_0x5a47c4;                                        // 0x005a47ac: b 0x5a47c4
    v0 = 0;                                                     // 0x005a47b0: move $v0, $zero
label_0x5a47b4:
    v1 = v1 << 2;                                               // 0x005a47b4: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x005a47b8: addu $v0, $v1, $v0
    s1 = *(int32_t*)((v0) + 0x514);                             // 0x005a47bc: lw $s1, 0x514($v0)
label_0x5a47c0:
    v0 = s1;                                                    // 0x005a47c0: move $v0, $s1
label_0x5a47c4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a47c4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a47c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a47cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a47d0: lq $s0, 0($sp)
    return;                                                     // 0x005a47d4: jr $ra
    sp = sp + 0x40;                                             // 0x005a47d8: addiu $sp, $sp, 0x40
}