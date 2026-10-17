void func_00581090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581090: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00581094: sd $ra, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581098: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0x7f0);                             // 0x0058109c: lbu $v1, 0x7f0($v1)
    if (v1 == 0) goto label_0x5810b8;                           // 0x005810a0: beqz $v1, 0x5810b8
    /* nop */                                                   // 0x005810a4: nop 
    func_00585370();  // 585370                                 // 0x005810a8: jal 0x585370
    /* nop */                                                   // 0x005810ac: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005810b0: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x7f0) = 0;                              // 0x005810b4: sb $zero, 0x7f0($v1)
label_0x5810b8:
    ra = *(int64_t*)(sp);                                       // 0x005810b8: ld $ra, 0($sp)
    return;                                                     // 0x005810bc: jr $ra
    sp = sp + 0x10;                                             // 0x005810c0: addiu $sp, $sp, 0x10
}