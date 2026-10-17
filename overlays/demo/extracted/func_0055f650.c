void func_0055f650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f650: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055f654: sd $ra, 0($sp)
    func_001adbe0();  // 1adbe0                                 // 0x0055f658: jal 0x1adbe0
    /* nop */                                                   // 0x0055f65c: nop 
    func_001a88b0();  // 1a88b0                                 // 0x0055f660: jal 0x1a88b0
    /* nop */                                                   // 0x0055f664: nop 
    func_0018d4c0();  // 18d4c0                                 // 0x0055f668: jal 0x18d4c0
    /* nop */                                                   // 0x0055f66c: nop 
    a0 = 0;                                                     // 0x0055f670: move $a0, $zero
    func_00113130();  // 113130                                 // 0x0055f674: jal 0x113130
    a1 = 0;                                                     // 0x0055f678: move $a1, $zero
    func_001c0e50();  // 1c0e50                                 // 0x0055f67c: jal 0x1c0e50
    /* nop */                                                   // 0x0055f680: nop 
    func_001a1580();  // 1a1580                                 // 0x0055f684: jal 0x1a1580
    /* nop */                                                   // 0x0055f688: nop 
    func_001bd0e0();  // 1bd0e0                                 // 0x0055f68c: jal 0x1bd0e0
    /* nop */                                                   // 0x0055f690: nop 
    func_0011d320();  // 11d320                                 // 0x0055f694: jal 0x11d320
    /* nop */                                                   // 0x0055f698: nop 
    at = 0x29 << 16;                                            // 0x0055f69c: lui $at, 0x29
    func_00114e90();  // 114e90                                 // 0x0055f6a0: jal 0x114e90
    a0 = g_0028fcb0;  // Global at 0x0028fcb0                   // 0x0055f6a4: lw $a0, -0x350($at)
    at = 0x29 << 16;                                            // 0x0055f6a8: lui $at, 0x29
    a0 = g_0028fcb0;  // Global at 0x0028fcb0                   // 0x0055f6ac: lw $a0, -0x350($at)
    at = 0x29 << 16;                                            // 0x0055f6b0: lui $at, 0x29
    func_00114010();  // 114010                                 // 0x0055f6b4: jal 0x114010
    a1 = g_0028fcb8;  // Global at 0x0028fcb8                   // 0x0055f6b8: lw $a1, -0x348($at)
    func_00114dc0();  // 114dc0                                 // 0x0055f6bc: jal 0x114dc0
    a0 = 0;                                                     // 0x0055f6c0: move $a0, $zero
    a1 = g_0024ac78;  // Global at 0x0024ac78 (gp-0x6478)       // 0x0055f6c4: lw $a1, -0x6478($gp)
    func_00113fe0();  // 113fe0                                 // 0x0055f6c8: jal 0x113fe0
    a0 = 0;                                                     // 0x0055f6cc: move $a0, $zero
    func_0011d378();  // 11d378                                 // 0x0055f6d0: jal 0x11d378
    /* nop */                                                   // 0x0055f6d4: nop 
    func_001a88f0();  // 1a88f0                                 // 0x0055f6d8: jal 0x1a88f0
    /* nop */                                                   // 0x0055f6dc: nop 
    func_001137b0();  // 1137b0                                 // 0x0055f6e0: jal 0x1137b0
    a0 = 0;                                                     // 0x0055f6e4: move $a0, $zero
    func_001010c8();  // 1010c8                                 // 0x0055f6e8: jal 0x1010c8
    a0 = 5;                                                     // 0x0055f6ec: addiu $a0, $zero, 5
    func_00116860();  // 116860                                 // 0x0055f6f0: jal 0x116860
    /* nop */                                                   // 0x0055f6f4: nop 
    a0 = 0x57 << 16;                                            // 0x0055f6f8: lui $a0, 0x57
    a1 = 2;                                                     // 0x0055f6fc: addiu $a1, $zero, 2
    a0 = 0x0056c6f0;  // a0 + -0x3910                           // 0x0055f700: addiu $a0, $a0, -0x3910
    func_0011d980();  // 11d980                                 // 0x0055f704: jal 0x11d980
    a2 = 0x002496d0;  // gp-0x7a20                              // 0x0055f708: addiu $a2, $gp, -0x7a20
    ra = *(int64_t*)(sp);                                       // 0x0055f70c: ld $ra, 0($sp)
    return;                                                     // 0x0055f710: jr $ra
    sp = sp + 0x10;                                             // 0x0055f714: addiu $sp, $sp, 0x10
}