void func_007eb9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007eb9a0: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x007eb9a4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007eb9a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007eb9ac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1018);                            // 0x007eb9b0: lbu $v1, 0x1018($a0)
    if (v1 == v0) goto label_0x7ebaf4;                          // 0x007eb9b4: beq $v1, $v0, 0x7ebaf4
    s0 = a0;                                                    // 0x007eb9b8: move $s0, $a0
    v0 = 2;                                                     // 0x007eb9bc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7eba60;                          // 0x007eb9c0: beq $v1, $v0, 0x7eba60
    a1 = 1;                                                     // 0x007eb9c4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x7eba20;                          // 0x007eb9c8: beq $v1, $a1, 0x7eba20
    /* nop */                                                   // 0x007eb9cc: nop 
    if (v1 == 0) goto label_0x7eb9e0;                           // 0x007eb9d0: beqz $v1, 0x7eb9e0
    /* nop */                                                   // 0x007eb9d4: nop 
    goto label_0x7ebb9c;                                        // 0x007eb9d8: b 0x7ebb9c
    v0 = *(uint16_t*)((s0) + 0x101e);                           // 0x007eb9dc: lhu $v0, 0x101e($s0)
label_0x7eb9e0:
    v1 = v1 + 1;                                                // 0x007eb9e0: addiu $v1, $v1, 1
    v0 = 0x1c2;                                                 // 0x007eb9e4: addiu $v0, $zero, 0x1c2
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007eb9e8: sb $v1, 0x1018($s0)
    *(uint16_t*)((s0) + 0x101c) = v0;                           // 0x007eb9ec: sh $v0, 0x101c($s0)
    v1 = 0x7f << 16;                                            // 0x007eb9f0: lui $v1, 0x7f
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007eb9f4: lbu $a2, 0xbb0($s0)
    v1 = 0x007f15d0;  // v1 + 0x15d0                            // 0x007eb9f8: addiu $v1, $v1, 0x15d0
    v0 = 0x96;                                                  // 0x007eb9fc: addiu $v0, $zero, 0x96
    a2 = a2 << 1;                                               // 0x007eba00: sll $a2, $a2, 1
    v1 = v1 + a2;                                               // 0x007eba04: addu $v1, $v1, $a2
    v1 = *(uint16_t*)(v1);                                      // 0x007eba08: lhu $v1, 0($v1)
    *(uint16_t*)((s0) + 0x101e) = v1;                           // 0x007eba0c: sh $v1, 0x101e($s0)
    func_007da650();  // 7da650                                 // 0x007eba10: jal 0x7da650
    *(uint16_t*)((s0) + 0x108c) = v0;                           // 0x007eba14: sh $v0, 0x108c($s0)
    goto label_0x7ebb98;                                        // 0x007eba18: b 0x7ebb98
    /* nop */                                                   // 0x007eba1c: nop 
label_0x7eba20:
    v0 = *(uint16_t*)((s0) + 0x101c);                           // 0x007eba20: lhu $v0, 0x101c($s0)
    if (v0 == 0) goto label_0x7eba38;                           // 0x007eba24: beqz $v0, 0x7eba38
    /* nop */                                                   // 0x007eba28: nop 
    v0 = v0 + -1;                                               // 0x007eba2c: addiu $v0, $v0, -1
    goto label_0x7ebb98;                                        // 0x007eba30: b 0x7ebb98
    *(uint16_t*)((s0) + 0x101c) = v0;                           // 0x007eba34: sh $v0, 0x101c($s0)
label_0x7eba38:
    v0 = v1 + 1;                                                // 0x007eba38: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007eba3c: sb $v0, 0x1018($s0)
    v0 = *(uint8_t*)((s0) + 0x10f8);                            // 0x007eba40: lbu $v0, 0x10f8($s0)
    v0 = (v0 < 0xfa) ? 1 : 0;                                   // 0x007eba44: slti $v0, $v0, 0xfa
    if (v0 != 0) goto label_0x7eba60;                           // 0x007eba48: bnez $v0, 0x7eba60
    a1 = 0;                                                     // 0x007eba4c: move $a1, $zero
    func_007ea9e0();  // 7ea9e0                                 // 0x007eba50: jal 0x7ea9e0
    /* nop */                                                   // 0x007eba54: nop 
    goto label_0x7ebbe8;                                        // 0x007eba58: b 0x7ebbe8
    v0 = 0;                                                     // 0x007eba5c: move $v0, $zero
label_0x7eba60:
    a1 = *(int8_t*)((s0) + 0x1028);                             // 0x007eba60: lb $a1, 0x1028($s0)
    a0 = s0;                                                    // 0x007eba64: move $a0, $s0
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007eba68: lhu $a2, 0x1e2($s0)
    func_007d6410();  // 7d6410                                 // 0x007eba6c: jal 0x7d6410
    a3 = 1;                                                     // 0x007eba70: addiu $a3, $zero, 1
    a2 = (int64_t)v0 << 0x38;                                   // 0x007eba74: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007eba78: dsra32 $a2, $a2, 0x18
    v0 = -1;                                                    // 0x007eba7c: addiu $v0, $zero, -1
    if (a2 != v0) goto label_0x7eba98;                          // 0x007eba80: bne $a2, $v0, 0x7eba98
    a0 = s0;                                                    // 0x007eba84: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007eba88: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007eba8c: move $a1, $zero
    goto label_0x7ebbe8;                                        // 0x007eba90: b 0x7ebbe8
    v0 = 0;                                                     // 0x007eba94: move $v0, $zero
label_0x7eba98:
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007eba98: lhu $a1, 0x1e2($s0)
    func_007d7050();  // 7d7050                                 // 0x007eba9c: jal 0x7d7050
    a0 = sp + 0x20;                                             // 0x007ebaa0: addiu $a0, $sp, 0x20
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007ebaa4: lhu $a2, 0x1e2($s0)
    a0 = s0;                                                    // 0x007ebaa8: move $a0, $s0
    func_007d6770();  // 7d6770                                 // 0x007ebaac: jal 0x7d6770
    a1 = sp + 0x20;                                             // 0x007ebab0: addiu $a1, $sp, 0x20
    v1 = -1;                                                    // 0x007ebab4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ebad4;                          // 0x007ebab8: bne $v0, $v1, 0x7ebad4
    a0 = s0;                                                    // 0x007ebabc: move $a0, $s0
    a0 = s0;                                                    // 0x007ebac0: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebac4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebac8: move $a1, $zero
    goto label_0x7ebbe8;                                        // 0x007ebacc: b 0x7ebbe8
    v0 = 0;                                                     // 0x007ebad0: move $v0, $zero
label_0x7ebad4:
    func_007da650();  // 7da650                                 // 0x007ebad4: jal 0x7da650
    a1 = 2;                                                     // 0x007ebad8: addiu $a1, $zero, 2
    v0 = 0x5a;                                                  // 0x007ebadc: addiu $v0, $zero, 0x5a
    *(uint16_t*)((s0) + 0x108c) = v0;                           // 0x007ebae0: sh $v0, 0x108c($s0)
    v0 = *(uint8_t*)((s0) + 0x1018);                            // 0x007ebae4: lbu $v0, 0x1018($s0)
    v0 = v0 + 1;                                                // 0x007ebae8: addiu $v0, $v0, 1
    goto label_0x7ebb98;                                        // 0x007ebaec: b 0x7ebb98
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007ebaf0: sb $v0, 0x1018($s0)
label_0x7ebaf4:
    func_007d6af0();  // 7d6af0                                 // 0x007ebaf4: jal 0x7d6af0
    /* nop */                                                   // 0x007ebaf8: nop 
    *(uint8_t*)((s0) + 0x1076) = v0;                            // 0x007ebafc: sb $v0, 0x1076($s0)
    v1 = *(int8_t*)((s0) + 0x1076);                             // 0x007ebb00: lb $v1, 0x1076($s0)
    if (v1 >= 0) goto label_0x7ebb28;                           // 0x007ebb04: bgez $v1, 0x7ebb28
    a0 = s0;                                                    // 0x007ebb08: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007ebb0c: jal 0x7da650
    a1 = 0;                                                     // 0x007ebb10: move $a1, $zero
    a0 = s0;                                                    // 0x007ebb14: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebb18: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebb1c: move $a1, $zero
    goto label_0x7ebbe8;                                        // 0x007ebb20: b 0x7ebbe8
    v0 = 0;                                                     // 0x007ebb24: move $v0, $zero
label_0x7ebb28:
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007ebb28: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7ebb98;                           // 0x007ebb2c: bnez $v0, 0x7ebb98
    a0 = 1;                                                     // 0x007ebb30: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x7ebb80;                          // 0x007ebb34: bne $v1, $a0, 0x7ebb80
    a1 = 4;                                                     // 0x007ebb38: addiu $a1, $zero, 4
    v0 = *(uint16_t*)((s0) + 0x101e);                           // 0x007ebb3c: lhu $v0, 0x101e($s0)
    if (v0 == 0) goto label_0x7ebb6c;                           // 0x007ebb40: beqz $v0, 0x7ebb6c
    /* nop */                                                   // 0x007ebb44: nop 
    *(uint8_t*)((s0) + 0x1018) = a0;                            // 0x007ebb48: sb $a0, 0x1018($s0)
    func_007edd80();  // 7edd80                                 // 0x007ebb4c: jal 0x7edd80
    a1 = 4;                                                     // 0x007ebb50: addiu $a1, $zero, 4
    *(uint16_t*)((s0) + 0x101c) = v0;                           // 0x007ebb54: sh $v0, 0x101c($s0)
    a0 = s0;                                                    // 0x007ebb58: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007ebb5c: jal 0x7da650
    a1 = 1;                                                     // 0x007ebb60: addiu $a1, $zero, 1
    goto label_0x7ebb98;                                        // 0x007ebb64: b 0x7ebb98
    /* nop */                                                   // 0x007ebb68: nop 
label_0x7ebb6c:
    a0 = s0;                                                    // 0x007ebb6c: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebb70: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebb74: move $a1, $zero
    goto label_0x7ebb98;                                        // 0x007ebb78: b 0x7ebb98
    /* nop */                                                   // 0x007ebb7c: nop 
label_0x7ebb80:
    func_007edd80();  // 7edd80                                 // 0x007ebb80: jal 0x7edd80
    /* nop */                                                   // 0x007ebb84: nop 
    *(uint16_t*)((s0) + 0x101c) = v0;                           // 0x007ebb88: sh $v0, 0x101c($s0)
    a0 = s0;                                                    // 0x007ebb8c: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007ebb90: jal 0x7da650
    a1 = 1;                                                     // 0x007ebb94: addiu $a1, $zero, 1
label_0x7ebb98:
    v0 = *(uint16_t*)((s0) + 0x101e);                           // 0x007ebb98: lhu $v0, 0x101e($s0)
label_0x7ebb9c:
    if (v0 == 0) goto label_0x7ebbac;                           // 0x007ebb9c: beqz $v0, 0x7ebbac
    /* nop */                                                   // 0x007ebba0: nop 
    v0 = v0 + -1;                                               // 0x007ebba4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x101e) = v0;                           // 0x007ebba8: sh $v0, 0x101e($s0)
label_0x7ebbac:
    v0 = *(int32_t*)((s0) + 0x1050);                            // 0x007ebbac: lw $v0, 0x1050($s0)
    v0 = v0 & 1;                                                // 0x007ebbb0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x7ebbc0;                           // 0x007ebbb4: bnez $v0, 0x7ebbc0
    a0 = s0;                                                    // 0x007ebbb8: move $a0, $s0
    *(uint8_t*)((s0) + 0x100e) = 0;                             // 0x007ebbbc: sb $zero, 0x100e($s0)
label_0x7ebbc0:
    func_007eb530();  // 7eb530                                 // 0x007ebbc0: jal 0x7eb530
    a1 = 0xfff;                                                 // 0x007ebbc4: addiu $a1, $zero, 0xfff
    if (v0 == 0) goto label_0x7ebbe4;                           // 0x007ebbc8: beqz $v0, 0x7ebbe4
    a0 = s0;                                                    // 0x007ebbcc: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007ebbd0: jal 0x7da650
    a1 = 0;                                                     // 0x007ebbd4: move $a1, $zero
    a0 = s0;                                                    // 0x007ebbd8: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebbdc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebbe0: move $a1, $zero
label_0x7ebbe4:
    v0 = 0;                                                     // 0x007ebbe4: move $v0, $zero
label_0x7ebbe8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ebbe8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ebbec: lq $s0, 0($sp)
    return;                                                     // 0x007ebbf0: jr $ra
    sp = sp + 0x30;                                             // 0x007ebbf4: addiu $sp, $sp, 0x30
}