void func_005be670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005be670: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005be674: sd $ra, 0($sp)
    func_005c56d0();  // 5c56d0                                 // 0x005be678: jal 0x5c56d0
    a0 = g_0024aa50;  // Global at 0x0024aa50 (gp-0x66a0)       // 0x005be67c: lw $a0, -0x66a0($gp)
    if (v0 >= 0) goto label_0x5be694;                           // 0x005be680: bgez $v0, 0x5be694
    a0 = 0x60 << 16;                                            // 0x005be684: lui $a0, 0x60
    a1 = v0;                                                    // 0x005be688: move $a1, $v0
    func_00116508();  // 116508                                 // 0x005be68c: jal 0x116508
    a0 = 0x005f9c30;  // a0 + -0x63d0                           // 0x005be690: addiu $a0, $a0, -0x63d0
label_0x5be694:
    func_005c6400();  // 5c6400                                 // 0x005be694: jal 0x5c6400
    /* nop */                                                   // 0x005be698: nop 
    a0 = 0x60 << 16;                                            // 0x005be69c: lui $a0, 0x60
    func_0011c0a0();  // 11c0a0                                 // 0x005be6a0: jal 0x11c0a0
    a0 = 0x005f9c60;  // a0 + -0x63a0                           // 0x005be6a4: addiu $a0, $a0, -0x63a0
    at = (v0 < 0) ? 1 : 0;                                      // 0x005be6a8: slt $at, $v0, $zero
    if (at != 0) goto label_0x5be6bc;                           // 0x005be6ac: bnez $at, 0x5be6bc
    /* nop */                                                   // 0x005be6b0: nop 
    func_005bfac0();  // 5bfac0                                 // 0x005be6b4: jal 0x5bfac0
    a0 = v0;                                                    // 0x005be6b8: move $a0, $v0
label_0x5be6bc:
    a0 = 0x60 << 16;                                            // 0x005be6bc: lui $a0, 0x60
    func_0011c0a0();  // 11c0a0                                 // 0x005be6c0: jal 0x11c0a0
    a0 = 0x005f9c80;  // a0 + -0x6380                           // 0x005be6c4: addiu $a0, $a0, -0x6380
    at = (v0 < 0) ? 1 : 0;                                      // 0x005be6c8: slt $at, $v0, $zero
    if (at != 0) goto label_0x5be6dc;                           // 0x005be6cc: bnez $at, 0x5be6dc
    a0 = v0;                                                    // 0x005be6d0: move $a0, $v0
    func_005bfac0();  // 5bfac0                                 // 0x005be6d4: jal 0x5bfac0
    /* nop */                                                   // 0x005be6d8: nop 
label_0x5be6dc:
    ra = *(int64_t*)(sp);                                       // 0x005be6dc: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005be6e0: move $v0, $zero
    return;                                                     // 0x005be6e4: jr $ra
    sp = sp + 0x10;                                             // 0x005be6e8: addiu $sp, $sp, 0x10
}