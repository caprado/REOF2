void func_005947c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xffff;                                           // 0x005947c0: andi $a2, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x005947c4: addiu $sp, $sp, -0x10
    v0 = (a2 < 0x2710) ? 1 : 0;                                 // 0x005947c8: slti $v0, $a2, 0x2710
    if (v0 != 0) goto label_0x5947f4;                           // 0x005947cc: bnez $v0, 0x5947f4
    *(uint64_t*)(sp) = ra;                                      // 0x005947d0: sd $ra, 0($sp)
    a0 = 0x67 << 16;                                            // 0x005947d4: lui $a0, 0x67
    a1 = 0x5f << 16;                                            // 0x005947d8: lui $a1, 0x5f
    a0 = 0x006728b0;  // a0 + 0x28b0                            // 0x005947dc: addiu $a0, $a0, 0x28b0
    func_0010ac68();  // 10ac68                                 // 0x005947e0: jal 0x10ac68
    a1 = 0x005f6c70;  // a1 + 0x6c70                            // 0x005947e4: addiu $a1, $a1, 0x6c70
    v0 = 0x67 << 16;                                            // 0x005947e8: lui $v0, 0x67
    goto label_0x5948e8;                                        // 0x005947ec: b 0x5948e8
    v0 = 0x006728b0;  // v0 + 0x28b0                            // 0x005947f0: addiu $v0, $v0, 0x28b0
label_0x5947f4:
    at = 0x31 << 16;                                            // 0x005947f4: lui $at, 0x31
    v0 = g_0031386c;  // Global at 0x0031386c                   // 0x005947f8: lw $v0, 0x386c($at)
    if (v0 != 0) goto label_0x59480c;                           // 0x005947fc: bnez $v0, 0x59480c
    a1 = 0x5e << 16;                                            // 0x00594800: lui $a1, 0x5e
    goto label_0x5948e8;                                        // 0x00594804: b 0x5948e8
    v0 = 0;                                                     // 0x00594808: move $v0, $zero
label_0x59480c:
    t0 = 0;                                                     // 0x0059480c: move $t0, $zero
    goto label_0x594838;                                        // 0x00594810: b 0x594838
    a1 = 0x005e56f0;  // a1 + 0x56f0                            // 0x00594814: addiu $a1, $a1, 0x56f0
label_0x594818:
    v1 = a1 + v1;                                               // 0x00594818: addu $v1, $a1, $v1
    a0 = *(uint16_t*)(v1);                                      // 0x0059481c: lhu $a0, 0($v1)
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00594820: lhu $v1, 2($v1)
    v1 = a0 + v1;                                               // 0x00594824: addu $v1, $a0, $v1
    v1 = (a2 < v1) ? 1 : 0;                                     // 0x00594828: slt $v1, $a2, $v1
    if (v1 != 0) goto label_0x594848;                           // 0x0059482c: bnez $v1, 0x594848
    v1 = (t0 < 9) ? 1 : 0;                                      // 0x00594830: slti $v1, $t0, 9
    t0 = t0 + 1;                                                // 0x00594834: addiu $t0, $t0, 1
label_0x594838:
    v1 = (t0 < 9) ? 1 : 0;                                      // 0x00594838: slti $v1, $t0, 9
    if (v1 != 0) goto label_0x594818;                           // 0x0059483c: bnez $v1, 0x594818
    v1 = t0 << 2;                                               // 0x00594840: sll $v1, $t0, 2
    v1 = (t0 < 9) ? 1 : 0;                                      // 0x00594844: slti $v1, $t0, 9
label_0x594848:
    if (v1 != 0) goto label_0x594854;                           // 0x00594848: bnez $v1, 0x594854
    v1 = 0x5e << 16;                                            // 0x0059484c: lui $v1, 0x5e
    t0 = 8;                                                     // 0x00594850: addiu $t0, $zero, 8
label_0x594854:
    a0 = t0 << 2;                                               // 0x00594854: sll $a0, $t0, 2
    v1 = 0x005e56f0;  // v1 + 0x56f0                            // 0x00594858: addiu $v1, $v1, 0x56f0
    a0 = v1 + a0;                                               // 0x0059485c: addu $a0, $v1, $a0
    v1 = 0x5e << 16;                                            // 0x00594860: lui $v1, 0x5e
    a0 = *(uint16_t*)(a0);                                      // 0x00594864: lhu $a0, 0($a0)
    v1 = 0x005e5718;  // v1 + 0x5718                            // 0x00594868: addiu $v1, $v1, 0x5718
    v1 = v1 + t0;                                               // 0x0059486c: addu $v1, $v1, $t0
    a3 = *(uint8_t*)(v1);                                       // 0x00594870: lbu $a3, 0($v1)
    a0 = a2 - a0;                                               // 0x00594874: subu $a0, $a2, $a0
    v1 = 0x5e << 16;                                            // 0x00594878: lui $v1, 0x5e
    v1 = 0x005e5719;  // v1 + 0x5719                            // 0x0059487c: addiu $v1, $v1, 0x5719
    v1 = v1 + t0;                                               // 0x00594880: addu $v1, $v1, $t0
    a1 = *(uint8_t*)(v1);                                       // 0x00594884: lbu $a1, 0($v1)
    t0 = v0 + 4;                                                // 0x00594888: addiu $t0, $v0, 4
    v1 = a3 << 2;                                               // 0x0059488c: sll $v1, $a3, 2
    goto label_0x5948ac;                                        // 0x00594890: b 0x5948ac
    t0 = t0 + v1;                                               // 0x00594894: addu $t0, $t0, $v1
label_0x594898:
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x00594898: lbu $v1, 3($t0)
    if (a0 == v1) goto label_0x5948bc;                          // 0x0059489c: beq $a0, $v1, 0x5948bc
    at = (a1 < a3) ? 1 : 0;                                     // 0x005948a0: slt $at, $a1, $a3
    a3 = a3 + 1;                                                // 0x005948a4: addiu $a3, $a3, 1
    t0 = t0 + 4;                                                // 0x005948a8: addiu $t0, $t0, 4
label_0x5948ac:
    at = (a1 < a3) ? 1 : 0;                                     // 0x005948ac: slt $at, $a1, $a3
    if (at == 0) goto label_0x594898;                           // 0x005948b0: beqz $at, 0x594898
    /* nop */                                                   // 0x005948b4: nop 
    at = (a1 < a3) ? 1 : 0;                                     // 0x005948b8: slt $at, $a1, $a3
label_0x5948bc:
    if (at == 0) goto label_0x5948cc;                           // 0x005948bc: beqz $at, 0x5948cc
    v1 = a3 << 6;                                               // 0x005948c0: sll $v1, $a3, 6
    goto label_0x5948e8;                                        // 0x005948c4: b 0x5948e8
    v0 = 0;                                                     // 0x005948c8: move $v0, $zero
label_0x5948cc:
    a1 = 0x67 << 16;                                            // 0x005948cc: lui $a1, 0x67
    v0 = v0 + v1;                                               // 0x005948d0: addu $v0, $v0, $v1
    a1 = 0x006728b0;  // a1 + 0x28b0                            // 0x005948d4: addiu $a1, $a1, 0x28b0
    func_005946d0();  // 5946d0                                 // 0x005948d8: jal 0x5946d0
    a0 = v0 + 0x204;                                            // 0x005948dc: addiu $a0, $v0, 0x204
    v0 = 0x67 << 16;                                            // 0x005948e0: lui $v0, 0x67
    v0 = 0x006728b0;  // v0 + 0x28b0                            // 0x005948e4: addiu $v0, $v0, 0x28b0
label_0x5948e8:
    ra = *(int64_t*)(sp);                                       // 0x005948e8: ld $ra, 0($sp)
    return;                                                     // 0x005948ec: jr $ra
    sp = sp + 0x10;                                             // 0x005948f0: addiu $sp, $sp, 0x10
}