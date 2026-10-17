void func_005c46a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x36 << 16;                                            // 0x005c46a0: lui $a1, 0x36
    a2 = a0 << 5;                                               // 0x005c46a4: sll $a2, $a0, 5
    a1 = 0x0036269c;  // a1 + 0x269c                            // 0x005c46a8: addiu $a1, $a1, 0x269c
    v1 = a0 << 3;                                               // 0x005c46ac: sll $v1, $a0, 3
    a1 = a1 + a2;                                               // 0x005c46b0: addu $a1, $a1, $a2
    a0 = v1 - a0;                                               // 0x005c46b4: subu $a0, $v1, $a0
    t2 = *(int32_t*)(a1);                                       // 0x005c46b8: lw $t2, 0($a1)
    v1 = a0 << 2;                                               // 0x005c46bc: sll $v1, $a0, 2
    a0 = a0 + v1;                                               // 0x005c46c0: addu $a0, $a0, $v1
    v1 = 0x36 << 16;                                            // 0x005c46c4: lui $v1, 0x36
    a0 = a0 << 2;                                               // 0x005c46c8: sll $a0, $a0, 2
    v1 = 0x00361920;  // v1 + 0x1920                            // 0x005c46cc: addiu $v1, $v1, 0x1920
    v1 = v1 + a0;                                               // 0x005c46d0: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = 0;                                       // 0x005c46d4: sw $zero, 0($v1)
    a1 = 0 | 0xffff;                                            // 0x005c46d8: ori $a1, $zero, 0xffff
    v1 = *(uint16_t*)((t2) + 2);                                // 0x005c46dc: lhu $v1, 2($t2)
    if (v1 == a1) goto label_0x5c4740;                          // 0x005c46e0: beq $v1, $a1, 0x5c4740
    v1 = 0x36 << 16;                                            // 0x005c46e4: lui $v1, 0x36
    t1 = 0;                                                     // 0x005c46e8: move $t1, $zero
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c46ec: addiu $v1, $v1, 0x17e0
    a3 = v1 + a0;                                               // 0x005c46f0: addu $a3, $v1, $a0
    goto label_0x5c4734;                                        // 0x005c46f4: b 0x5c4734
    t0 = a3 + 0x140;                                            // 0x005c46f8: addiu $t0, $a3, 0x140
label_0x5c46fc:
    v1 = *(uint16_t*)((t2) + 2);                                // 0x005c46fc: lhu $v1, 2($t2)
    if (v1 == a1) goto label_0x5c4740;                          // 0x005c4700: beq $v1, $a1, 0x5c4740
    /* nop */                                                   // 0x005c4704: nop 
    a0 = *(int32_t*)(t0);                                       // 0x005c4708: lw $a0, 0($t0)
    v1 = t1 << 2;                                               // 0x005c470c: sll $v1, $t1, 2
    a2 = a3 + v1;                                               // 0x005c4710: addu $a2, $a3, $v1
    t1 = t1 + 1;                                                // 0x005c4714: addiu $t1, $t1, 1
    v1 = a0 + 1;                                                // 0x005c4718: addiu $v1, $a0, 1
    *(uint32_t*)(t0) = v1;                                      // 0x005c471c: sw $v1, 0($t0)
    v1 = *(int16_t*)((t2) + 6);                                 // 0x005c4720: lh $v1, 6($t2)
    *(uint32_t*)((a2) + 0x144) = v1;                            // 0x005c4724: sw $v1, 0x144($a2)
    v1 = *(int32_t*)((t2) + 8);                                 // 0x005c4728: lw $v1, 8($t2)
    *(uint32_t*)((a2) + 0x184) = v1;                            // 0x005c472c: sw $v1, 0x184($a2)
    t2 = t2 + 0x24;                                             // 0x005c4730: addiu $t2, $t2, 0x24
label_0x5c4734:
    v1 = (t1 < 0xf) ? 1 : 0;                                    // 0x005c4734: slti $v1, $t1, 0xf
    if (v1 != 0) goto label_0x5c46fc;                           // 0x005c4738: bnez $v1, 0x5c46fc
    /* nop */                                                   // 0x005c473c: nop 
label_0x5c4740:
    return;                                                     // 0x005c4740: jr $ra
}