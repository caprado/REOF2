void func_00588690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00588690: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00588694: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588698: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058869c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005886a0: move $s1, $a0
    goto label_0x58878c;                                        // 0x005886a4: b 0x58878c
    s0 = a1;                                                    // 0x005886a8: move $s0, $a1
label_0x5886ac:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005886ac: lw $a0, -0x5d74($gp)
    v0 = v0 & 0xff;                                             // 0x005886b0: andi $v0, $v0, 0xff
    v1 = v0 << 1;                                               // 0x005886b4: sll $v1, $v0, 1
    at = 1 << 16;                                               // 0x005886b8: lui $at, 1
    v0 = 4;                                                     // 0x005886bc: addiu $v0, $zero, 4
    v1 = a0 + v1;                                               // 0x005886c0: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x005886c4: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2766);                          // 0x005886c8: lhu $v1, -0x2766($at)
    at = 1 << 16;                                               // 0x005886cc: lui $at, 1
    at = a0 + at;                                               // 0x005886d0: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x276c) = v1;                          // 0x005886d4: sh $v1, -0x276c($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005886d8: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005886dc: lui $at, 1
    at = a1 + at;                                               // 0x005886e0: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x005886e4: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x005886e8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005886ec: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005886f0: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x005886f4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005886f8: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005886fc: addu $v1, $a1, $v1
    v1 = *(uint8_t*)((v1) + 0x24fb);                            // 0x00588700: lbu $v1, 0x24fb($v1)
    if (v1 == v0) goto label_0x588768;                          // 0x00588704: beq $v1, $v0, 0x588768
    a0 = s1;                                                    // 0x00588708: move $a0, $s1
    v0 = 3;                                                     // 0x0058870c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x58876c;                          // 0x00588710: beq $v1, $v0, 0x58876c
    a1 = s0;                                                    // 0x00588714: move $a1, $s0
    v0 = 2;                                                     // 0x00588718: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x588750;                          // 0x0058871c: beq $v1, $v0, 0x588750
    a0 = s1;                                                    // 0x00588720: move $a0, $s1
    v0 = 1;                                                     // 0x00588724: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x588738;                          // 0x00588728: beq $v1, $v0, 0x588738
    a0 = s1;                                                    // 0x0058872c: move $a0, $s1
    goto label_0x588784;                                        // 0x00588730: b 0x588784
    v0 = -1;                                                    // 0x00588734: addiu $v0, $zero, -1
label_0x588738:
    func_00582440();  // 582440                                 // 0x00588738: jal 0x582440
    a1 = s0;                                                    // 0x0058873c: move $a1, $s0
    if (v0 >= 0) goto label_0x58878c;                           // 0x00588740: bgez $v0, 0x58878c
    /* nop */                                                   // 0x00588744: nop 
    goto label_0x5887a8;                                        // 0x00588748: b 0x5887a8
    v0 = -1;                                                    // 0x0058874c: addiu $v0, $zero, -1
label_0x588750:
    func_00582ad0();  // 582ad0                                 // 0x00588750: jal 0x582ad0
    a1 = s0;                                                    // 0x00588754: move $a1, $s0
    if (v0 >= 0) goto label_0x58878c;                           // 0x00588758: bgez $v0, 0x58878c
    /* nop */                                                   // 0x0058875c: nop 
    goto label_0x5887a8;                                        // 0x00588760: b 0x5887a8
    v0 = -1;                                                    // 0x00588764: addiu $v0, $zero, -1
label_0x588768:
    a1 = s0;                                                    // 0x00588768: move $a1, $s0
label_0x58876c:
    func_005833b0();  // 5833b0                                 // 0x0058876c: jal 0x5833b0
    /* nop */                                                   // 0x00588770: nop 
    if (v0 >= 0) goto label_0x58878c;                           // 0x00588774: bgez $v0, 0x58878c
    /* nop */                                                   // 0x00588778: nop 
    goto label_0x5887a8;                                        // 0x0058877c: b 0x5887a8
    v0 = -1;                                                    // 0x00588780: addiu $v0, $zero, -1
label_0x588784:
    goto label_0x5887ac;                                        // 0x00588784: b 0x5887ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00588788: ld $ra, 0x20($sp)
label_0x58878c:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058878c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00588790: lui $at, 1
    at = v0 + at;                                               // 0x00588794: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00588798: lbu $v0, -0x276e($at)
    if (v0 != 0) goto label_0x5886ac;                           // 0x0058879c: bnez $v0, 0x5886ac
    /* nop */                                                   // 0x005887a0: nop 
    v0 = 0;                                                     // 0x005887a4: move $v0, $zero
label_0x5887a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005887a8: ld $ra, 0x20($sp)
label_0x5887ac:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005887ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005887b0: lq $s0, 0($sp)
    return;                                                     // 0x005887b4: jr $ra
    sp = sp + 0x30;                                             // 0x005887b8: addiu $sp, $sp, 0x30
}