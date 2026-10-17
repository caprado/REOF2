void func_005973a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005973a0: addiu $sp, $sp, -0x10
    a0 = 0x3b << 16;                                            // 0x005973a4: lui $a0, 0x3b
    *(uint64_t*)(sp) = ra;                                      // 0x005973a8: sd $ra, 0($sp)
    a0 = 0x003b6500;  // a0 + 0x6500                            // 0x005973ac: addiu $a0, $a0, 0x6500
    a1 = 0;                                                     // 0x005973b0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005973b4: jal 0x107c70
    a2 = 0x6000;                                                // 0x005973b8: addiu $a2, $zero, 0x6000
    v1 = 0x80;                                                  // 0x005973bc: addiu $v1, $zero, 0x80
    g_0024af44 = 0;  // Global at 0x0024af44 (gp-0x61ac)        // 0x005973c0: sw $zero, -0x61ac($gp)
    g_0024af40 = v1;  // Global at 0x0024af40 (gp-0x61b0)       // 0x005973c4: sh $v1, -0x61b0($gp)
    t0 = 0;                                                     // 0x005973c8: move $t0, $zero
    g_0024af48 = 0;  // Global at 0x0024af48 (gp-0x61a8)        // 0x005973cc: sw $zero, -0x61a8($gp)
    a3 = 0x3b << 16;                                            // 0x005973d0: lui $a3, 0x3b
    a1 = 0x38 << 16;                                            // 0x005973d4: lui $a1, 0x38
    a3 = 0x003b6500;  // a3 + 0x6500                            // 0x005973d8: addiu $a3, $a3, 0x6500
    a1 = 0x00387b90;  // a1 + 0x7b90                            // 0x005973dc: addiu $a1, $a1, 0x7b90
label_0x5973e0:
    a2 = t0 & 0xff;                                             // 0x005973e0: andi $a2, $t0, 0xff
    v1 = t0 + 1;                                                // 0x005973e4: addiu $v1, $t0, 1
    t0 = v1 & 0xff;                                             // 0x005973e8: andi $t0, $v1, 0xff
    v1 = a2 << 1;                                               // 0x005973ec: sll $v1, $a2, 1
    a0 = v1 + a2;                                               // 0x005973f0: addu $a0, $v1, $a2
    v1 = a2 << 2;                                               // 0x005973f4: sll $v1, $a2, 2
    a2 = a0 << 6;                                               // 0x005973f8: sll $a2, $a0, 6
    a0 = a1 + v1;                                               // 0x005973fc: addu $a0, $a1, $v1
    a2 = a3 + a2;                                               // 0x00597400: addu $a2, $a3, $a2
    v1 = (t0 < 0x80) ? 1 : 0;                                   // 0x00597404: slti $v1, $t0, 0x80
    if (v1 != 0) goto label_0x5973e0;                           // 0x00597408: bnez $v1, 0x5973e0
    *(uint32_t*)(a0) = a2;                                      // 0x0059740c: sw $a2, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x00597410: ld $ra, 0($sp)
    return;                                                     // 0x00597414: jr $ra
    sp = sp + 0x10;                                             // 0x00597418: addiu $sp, $sp, 0x10
}