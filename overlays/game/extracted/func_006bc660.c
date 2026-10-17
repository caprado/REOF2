void func_006bc660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006bc660: addiu $sp, $sp, -0xa0
    at = 0x49 << 16;                                            // 0x006bc664: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bc668: sd $ra, 0x10($sp)
    a1 = a1 & 0xff;                                             // 0x006bc66c: andi $a1, $a1, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006bc670: sq $s0, 0($sp)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bc674: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x6bc734;                          // 0x006bc678: bne $a1, $v1, 0x6bc734
    at = 0x76 << 16;                                            // 0x006bc67c: lui $at, 0x76
    v1 = 0x10;                                                  // 0x006bc680: addiu $v1, $zero, 0x10
    a1 = g_00767255;  // Global at 0x00767255                   // 0x006bc684: lbu $a1, 0x7255($at)
    if (a1 == v1) goto label_0x6bc734;                          // 0x006bc688: beq $a1, $v1, 0x6bc734
    /* nop */                                                   // 0x006bc68c: nop 
    at = 0x76 << 16;                                            // 0x006bc690: lui $at, 0x76
    func_006bc4b0();  // 6bc4b0                                 // 0x006bc694: jal 0x6bc4b0
    g_00766e00 = 0;  // Global at 0x00766e00                    // 0x006bc698: sb $zero, 0x6e00($at)
    s0 = v0;                                                    // 0x006bc69c: move $s0, $v0
    func_001c1710();  // 1c1710                                 // 0x006bc6a0: jal 0x1c1710
    a0 = 0x1b;                                                  // 0x006bc6a4: addiu $a0, $zero, 0x1b
    a1 = v0;                                                    // 0x006bc6a8: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bc6ac: jal 0x10ac68
    a0 = sp + 0x60;                                             // 0x006bc6b0: addiu $a0, $sp, 0x60
    a2 = 0x75 << 16;                                            // 0x006bc6b4: lui $a2, 0x75
    a0 = sp + 0x60;                                             // 0x006bc6b8: addiu $a0, $sp, 0x60
    a1 = sp + 0x20;                                             // 0x006bc6bc: addiu $a1, $sp, 0x20
    func_006bc7b0();  // 6bc7b0                                 // 0x006bc6c0: jal 0x6bc7b0
    a2 = 0x00755088;  // a2 + 0x5088                            // 0x006bc6c4: addiu $a2, $a2, 0x5088
    a0 = 0x76 << 16;                                            // 0x006bc6c8: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006bc6cc: lui $a1, 0x75
    a3 = s0;                                                    // 0x006bc6d0: move $a3, $s0
    a0 = 0x00766e00;  // a0 + 0x6e00                            // 0x006bc6d4: addiu $a0, $a0, 0x6e00
    a1 = 0x00755090;  // a1 + 0x5090                            // 0x006bc6d8: addiu $a1, $a1, 0x5090
    a2 = sp + 0x60;                                             // 0x006bc6dc: addiu $a2, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x006bc6e0: jal 0x10a4d8
    t0 = sp + 0x20;                                             // 0x006bc6e4: addiu $t0, $sp, 0x20
    a0 = 0x76 << 16;                                            // 0x006bc6e8: lui $a0, 0x76
    func_001b6350();  // 1b6350                                 // 0x006bc6ec: jal 0x1b6350
    a0 = 0x00766e00;  // a0 + 0x6e00                            // 0x006bc6f0: addiu $a0, $a0, 0x6e00
    v1 = v0 << 2;                                               // 0x006bc6f4: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x006bc6f8: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x006bc6fc: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x006bc700: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x006bc704: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x6bc718;                           // 0x006bc708: bgez $v0, 0x6bc718
    a1 = v0 >> 1;                                               // 0x006bc70c: sra $a1, $v0, 1
    v0 = v0 + 1;                                                // 0x006bc710: addiu $v0, $v0, 1
    a1 = v0 >> 1;                                               // 0x006bc714: sra $a1, $v0, 1
label_0x6bc718:
    t1 = 0x76 << 16;                                            // 0x006bc718: lui $t1, 0x76
    a0 = 7;                                                     // 0x006bc71c: addiu $a0, $zero, 7
    a2 = 0x17c;                                                 // 0x006bc720: addiu $a2, $zero, 0x17c
    a3 = 0x5a;                                                  // 0x006bc724: addiu $a3, $zero, 0x5a
    t0 = 0x14;                                                  // 0x006bc728: addiu $t0, $zero, 0x14
    func_001b42c0();  // 1b42c0                                 // 0x006bc72c: jal 0x1b42c0
    t1 = 0x00766e00;  // t1 + 0x6e00                            // 0x006bc730: addiu $t1, $t1, 0x6e00
label_0x6bc734:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bc734: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bc738: lq $s0, 0($sp)
    return;                                                     // 0x006bc73c: jr $ra
    sp = sp + 0xa0;                                             // 0x006bc740: addiu $sp, $sp, 0xa0
}