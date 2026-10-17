void func_007dc3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007dc3d0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x007dc3d4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x007dc3d8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007dc3dc: lbu $a1, 0x1024($a0)
    if (a1 == v1) goto label_0x7dc410;                          // 0x007dc3e0: beq $a1, $v1, 0x7dc410
    /* nop */                                                   // 0x007dc3e4: nop 
    if (a1 == 0) goto label_0x7dc3f8;                           // 0x007dc3e8: beqz $a1, 0x7dc3f8
    /* nop */                                                   // 0x007dc3ec: nop 
    goto label_0x7dc41c;                                        // 0x007dc3f0: b 0x7dc41c
    ra = *(int64_t*)(sp);                                       // 0x007dc3f4: ld $ra, 0($sp)
label_0x7dc3f8:
    v0 = a1 + 1;                                                // 0x007dc3f8: addiu $v0, $a1, 1
    *(uint8_t*)((a0) + 0x1024) = v0;                            // 0x007dc3fc: sb $v0, 0x1024($a0)
    func_007e65c0();  // 7e65c0                                 // 0x007dc400: jal 0x7e65c0
    a1 = *(uint8_t*)((a0) + 0x10ad);                            // 0x007dc404: lbu $a1, 0x10ad($a0)
    goto label_0x7dc418;                                        // 0x007dc408: b 0x7dc418
    /* nop */                                                   // 0x007dc40c: nop 
label_0x7dc410:
    func_007da650();  // 7da650                                 // 0x007dc410: jal 0x7da650
    a1 = 0;                                                     // 0x007dc414: move $a1, $zero
label_0x7dc418:
    ra = *(int64_t*)(sp);                                       // 0x007dc418: ld $ra, 0($sp)
label_0x7dc41c:
    return;                                                     // 0x007dc41c: jr $ra
    sp = sp + 0x10;                                             // 0x007dc420: addiu $sp, $sp, 0x10
}