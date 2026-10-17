void func_005c5340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c5340: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c5344: sd $ra, 0($sp)
    func_001adbe0();  // 1adbe0                                 // 0x005c5348: jal 0x1adbe0
    /* nop */                                                   // 0x005c534c: nop 
    func_001a88b0();  // 1a88b0                                 // 0x005c5350: jal 0x1a88b0
    /* nop */                                                   // 0x005c5354: nop 
    func_0018d4c0();  // 18d4c0                                 // 0x005c5358: jal 0x18d4c0
    /* nop */                                                   // 0x005c535c: nop 
    a0 = 0;                                                     // 0x005c5360: move $a0, $zero
    func_00113130();  // 113130                                 // 0x005c5364: jal 0x113130
    a1 = 0;                                                     // 0x005c5368: move $a1, $zero
    func_001c0e50();  // 1c0e50                                 // 0x005c536c: jal 0x1c0e50
    /* nop */                                                   // 0x005c5370: nop 
    func_001a1580();  // 1a1580                                 // 0x005c5374: jal 0x1a1580
    /* nop */                                                   // 0x005c5378: nop 
    func_001bd0e0();  // 1bd0e0                                 // 0x005c537c: jal 0x1bd0e0
    /* nop */                                                   // 0x005c5380: nop 
    func_0011d320();  // 11d320                                 // 0x005c5384: jal 0x11d320
    /* nop */                                                   // 0x005c5388: nop 
    at = 0x29 << 16;                                            // 0x005c538c: lui $at, 0x29
    func_00114e90();  // 114e90                                 // 0x005c5390: jal 0x114e90
    a0 = g_0028fcb0;  // Global at 0x0028fcb0                   // 0x005c5394: lw $a0, -0x350($at)
    at = 0x29 << 16;                                            // 0x005c5398: lui $at, 0x29
    a0 = g_0028fcb0;  // Global at 0x0028fcb0                   // 0x005c539c: lw $a0, -0x350($at)
    at = 0x29 << 16;                                            // 0x005c53a0: lui $at, 0x29
    func_00114010();  // 114010                                 // 0x005c53a4: jal 0x114010
    a1 = g_0028fcb8;  // Global at 0x0028fcb8                   // 0x005c53a8: lw $a1, -0x348($at)
    func_00114dc0();  // 114dc0                                 // 0x005c53ac: jal 0x114dc0
    a0 = 0;                                                     // 0x005c53b0: move $a0, $zero
    a1 = g_0024ac78;  // Global at 0x0024ac78 (gp-0x6478)       // 0x005c53b4: lw $a1, -0x6478($gp)
    func_00113fe0();  // 113fe0                                 // 0x005c53b8: jal 0x113fe0
    a0 = 0;                                                     // 0x005c53bc: move $a0, $zero
    func_0011d378();  // 11d378                                 // 0x005c53c0: jal 0x11d378
    /* nop */                                                   // 0x005c53c4: nop 
    func_001a88f0();  // 1a88f0                                 // 0x005c53c8: jal 0x1a88f0
    /* nop */                                                   // 0x005c53cc: nop 
    func_001137b0();  // 1137b0                                 // 0x005c53d0: jal 0x1137b0
    a0 = 0;                                                     // 0x005c53d4: move $a0, $zero
    func_001010c8();  // 1010c8                                 // 0x005c53d8: jal 0x1010c8
    a0 = 5;                                                     // 0x005c53dc: addiu $a0, $zero, 5
    func_00116860();  // 116860                                 // 0x005c53e0: jal 0x116860
    /* nop */                                                   // 0x005c53e4: nop 
    a0 = 0x60 << 16;                                            // 0x005c53e8: lui $a0, 0x60
    a1 = 2;                                                     // 0x005c53ec: addiu $a1, $zero, 2
    a0 = 0x005fca10;  // a0 + -0x35f0                           // 0x005c53f0: addiu $a0, $a0, -0x35f0
    func_0011d980();  // 11d980                                 // 0x005c53f4: jal 0x11d980
    a2 = 0x0024aaf8;  // gp-0x65f8                              // 0x005c53f8: addiu $a2, $gp, -0x65f8
    ra = *(int64_t*)(sp);                                       // 0x005c53fc: ld $ra, 0($sp)
    return;                                                     // 0x005c5400: jr $ra
    sp = sp + 0x10;                                             // 0x005c5404: addiu $sp, $sp, 0x10
}