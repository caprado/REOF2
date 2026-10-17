void func_00545690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545690: addiu $sp, $sp, -0x10
    a0 = 0x3f << 16;                                            // 0x00545694: lui $a0, 0x3f
    *(uint64_t*)(sp) = ra;                                      // 0x00545698: sd $ra, 0($sp)
    a0 = 0x003eaaa0;  // a0 + -0x5560                           // 0x0054569c: addiu $a0, $a0, -0x5560
    a1 = 0;                                                     // 0x005456a0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005456a4: jal 0x107c70
    a2 = 0x1800;                                                // 0x005456a8: addiu $a2, $zero, 0x1800
    v1 = 0x20;                                                  // 0x005456ac: addiu $v1, $zero, 0x20
    g_0024af9c = 0;  // Global at 0x0024af9c (gp-0x6154)        // 0x005456b0: sw $zero, -0x6154($gp)
    g_0024af98 = v1;  // Global at 0x0024af98 (gp-0x6158)       // 0x005456b4: sh $v1, -0x6158($gp)
    t0 = 0;                                                     // 0x005456b8: move $t0, $zero
    g_0024afa0 = 0;  // Global at 0x0024afa0 (gp-0x6150)        // 0x005456bc: sw $zero, -0x6150($gp)
    a3 = 0x3f << 16;                                            // 0x005456c0: lui $a3, 0x3f
    a1 = 0x39 << 16;                                            // 0x005456c4: lui $a1, 0x39
    a3 = 0x003eaaa0;  // a3 + -0x5560                           // 0x005456c8: addiu $a3, $a3, -0x5560
    a1 = 0x003881d0;  // a1 + -0x7e30                           // 0x005456cc: addiu $a1, $a1, -0x7e30
label_0x5456d0:
    a2 = t0 & 0xff;                                             // 0x005456d0: andi $a2, $t0, 0xff
    v1 = t0 + 1;                                                // 0x005456d4: addiu $v1, $t0, 1
    t0 = v1 & 0xff;                                             // 0x005456d8: andi $t0, $v1, 0xff
    v1 = a2 << 1;                                               // 0x005456dc: sll $v1, $a2, 1
    a0 = v1 + a2;                                               // 0x005456e0: addu $a0, $v1, $a2
    v1 = a2 << 2;                                               // 0x005456e4: sll $v1, $a2, 2
    a2 = a0 << 6;                                               // 0x005456e8: sll $a2, $a0, 6
    a0 = a1 + v1;                                               // 0x005456ec: addu $a0, $a1, $v1
    a2 = a3 + a2;                                               // 0x005456f0: addu $a2, $a3, $a2
    v1 = (t0 < 0x20) ? 1 : 0;                                   // 0x005456f4: slti $v1, $t0, 0x20
    if (v1 != 0) goto label_0x5456d0;                           // 0x005456f8: bnez $v1, 0x5456d0
    *(uint32_t*)(a0) = a2;                                      // 0x005456fc: sw $a2, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x00545700: ld $ra, 0($sp)
    return;                                                     // 0x00545704: jr $ra
    sp = sp + 0x10;                                             // 0x00545708: addiu $sp, $sp, 0x10
}