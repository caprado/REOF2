void func_006eb630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb630: addiu $sp, $sp, -0x20
    at = 0x76 << 16;                                            // 0x006eb634: lui $at, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006eb638: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x006eb63c: move $a2, $zero
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006eb640: lwc1 $f0, 0xc60($a0)
    a3 = sp + 0x1f;                                             // 0x006eb644: addiu $a3, $sp, 0x1f
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb648: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb64c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eb650: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006eb654: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x006eb658: lwc1 $f0, 0xc64($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb65c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb660: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eb664: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006eb668: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006eb66c: lwc1 $f0, 0xc68($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb670: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb674: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eb678: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006eb67c: sw $v0, 0x18($a1)
    v0 = *(uint8_t*)((a0) + 0xc48);                             // 0x006eb680: lbu $v0, 0xc48($a0)
    *(uint8_t*)((a1) + 0x2a) = v0;                              // 0x006eb684: sb $v0, 0x2a($a1)
    v0 = *(uint8_t*)((a0) + 0xc48);                             // 0x006eb688: lbu $v0, 0xc48($a0)
    a1 = 0x76 << 16;                                            // 0x006eb68c: lui $a1, 0x76
    a1 = 0x00760604;  // a1 + 0x604                             // 0x006eb690: addiu $a1, $a1, 0x604
    g_0076060b = v0;  // Global at 0x0076060b                   // 0x006eb694: sb $v0, 0x60b($at)
    a0 = a0 + 0xc60;                                            // 0x006eb698: addiu $a0, $a0, 0xc60
    func_006f01d0();  // 6f01d0                                 // 0x006eb69c: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x1f) = 0;                               // 0x006eb6a0: sb $zero, 0x1f($sp)
    ra = *(int64_t*)(sp);                                       // 0x006eb6a4: ld $ra, 0($sp)
    return;                                                     // 0x006eb6a8: jr $ra
    sp = sp + 0x20;                                             // 0x006eb6ac: addiu $sp, $sp, 0x20
}