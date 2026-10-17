void func_00551760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00551760: addiu $sp, $sp, -0x10
    a0 = 0x3c << 16;                                            // 0x00551764: lui $a0, 0x3c
    *(uint64_t*)(sp) = ra;                                      // 0x00551768: sd $ra, 0($sp)
    a0 = 0x003c1620;  // a0 + 0x1620                            // 0x0055176c: addiu $a0, $a0, 0x1620
    a1 = 0;                                                     // 0x00551770: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00551774: jal 0x107c70
    a2 = 0x7c00;                                                // 0x00551778: addiu $a2, $zero, 0x7c00
    v1 = 0x40;                                                  // 0x0055177c: addiu $v1, $zero, 0x40
    g_0024af60 = 0;  // Global at 0x0024af60 (gp-0x6190)        // 0x00551780: sw $zero, -0x6190($gp)
    g_0024af5c = v1;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551784: sh $v1, -0x6194($gp)
    t0 = 0;                                                     // 0x00551788: move $t0, $zero
    g_0024af64 = 0;  // Global at 0x0024af64 (gp-0x618c)        // 0x0055178c: sw $zero, -0x618c($gp)
    a3 = 0x3c << 16;                                            // 0x00551790: lui $a3, 0x3c
    a1 = 0x38 << 16;                                            // 0x00551794: lui $a1, 0x38
    a3 = 0x003c1620;  // a3 + 0x1620                            // 0x00551798: addiu $a3, $a3, 0x1620
    a1 = 0x00387fd0;  // a1 + 0x7fd0                            // 0x0055179c: addiu $a1, $a1, 0x7fd0
label_0x5517a0:
    a2 = t0 & 0xff;                                             // 0x005517a0: andi $a2, $t0, 0xff
    v1 = t0 + 1;                                                // 0x005517a4: addiu $v1, $t0, 1
    t0 = v1 & 0xff;                                             // 0x005517a8: andi $t0, $v1, 0xff
    v1 = a2 << 5;                                               // 0x005517ac: sll $v1, $a2, 5
    a0 = v1 - a2;                                               // 0x005517b0: subu $a0, $v1, $a2
    v1 = a2 << 2;                                               // 0x005517b4: sll $v1, $a2, 2
    a2 = a0 << 4;                                               // 0x005517b8: sll $a2, $a0, 4
    a0 = a1 + v1;                                               // 0x005517bc: addu $a0, $a1, $v1
    a2 = a3 + a2;                                               // 0x005517c0: addu $a2, $a3, $a2
    v1 = (t0 < 0x40) ? 1 : 0;                                   // 0x005517c4: slti $v1, $t0, 0x40
    if (v1 != 0) goto label_0x5517a0;                           // 0x005517c8: bnez $v1, 0x5517a0
    *(uint32_t*)(a0) = a2;                                      // 0x005517cc: sw $a2, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x005517d0: ld $ra, 0($sp)
    return;                                                     // 0x005517d4: jr $ra
    sp = sp + 0x10;                                             // 0x005517d8: addiu $sp, $sp, 0x10
}