void func_00543370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543370: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00543374: sd $ra, 0($sp)
    func_001b4750();  // 1b4750                                 // 0x00543378: jal 0x1b4750
    /* nop */                                                   // 0x0054337c: nop 
    func_001b5020();  // 1b5020                                 // 0x00543380: jal 0x1b5020
    a0 = 1;                                                     // 0x00543384: addiu $a0, $zero, 1
    a0 = 0;                                                     // 0x00543388: move $a0, $zero
    a1 = 0;                                                     // 0x0054338c: move $a1, $zero
    func_001dbc10();  // 1dbc10                                 // 0x00543390: jal 0x1dbc10
    a2 = 0;                                                     // 0x00543394: move $a2, $zero
    func_001dbd80();  // 1dbd80                                 // 0x00543398: jal 0x1dbd80
    /* nop */                                                   // 0x0054339c: nop 
    func_00549a80();  // 549a80                                 // 0x005433a0: jal 0x549a80
    /* nop */                                                   // 0x005433a4: nop 
    if (v0 == 0) goto label_0x5433d4;                           // 0x005433a8: beqz $v0, 0x5433d4
    a0 = 0;                                                     // 0x005433ac: move $a0, $zero
    at = 0x31 << 16;                                            // 0x005433b0: lui $at, 0x31
    v1 = 3 << 16;                                               // 0x005433b4: lui $v1, 3
    a0 = g_00313814;  // Global at 0x00313814                   // 0x005433b8: lw $a0, 0x3814($at)
    v1 = 0x00032100;  // v1 | 0x2100                            // 0x005433bc: ori $v1, $v1, 0x2100
    a1 = v0;                                                    // 0x005433c0: move $a1, $v0
    func_00595470();  // 595470                                 // 0x005433c4: jal 0x595470
    a0 = a0 + v1;                                               // 0x005433c8: addu $a0, $a0, $v1
    goto label_0x5433e0;                                        // 0x005433cc: b 0x5433e0
    ra = *(int64_t*)(sp);                                       // 0x005433d0: ld $ra, 0($sp)
label_0x5433d4:
    func_00595470();  // 595470                                 // 0x005433d4: jal 0x595470
    a1 = 0;                                                     // 0x005433d8: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x005433dc: ld $ra, 0($sp)
label_0x5433e0:
    return;                                                     // 0x005433e0: jr $ra
    sp = sp + 0x10;                                             // 0x005433e4: addiu $sp, $sp, 0x10
}