void func_006ed740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed740: addiu $sp, $sp, -0x20
    a2 = 0;                                                     // 0x006ed744: move $a2, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006ed748: sd $ra, 0($sp)
    a3 = sp + 0x1f;                                             // 0x006ed74c: addiu $a3, $sp, 0x1f
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ed750: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ed754: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ed758: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ed75c: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ed760: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ed764: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ed768: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ed76c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ed770: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ed774: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ed778: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ed77c: cvt.w.s $f0, $f0
    a0 = a0 + 0x38;                                             // 0x006ed780: addiu $a0, $a0, 0x38
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ed784: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ed788: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ed78c: sw $v0, 0x18($a1)
    a1 = 0x76 << 16;                                            // 0x006ed790: lui $a1, 0x76
    *(uint8_t*)((sp) + 0x1f) = 0;                               // 0x006ed794: sb $zero, 0x1f($sp)
    func_006f01d0();  // 6f01d0                                 // 0x006ed798: jal 0x6f01d0
    a1 = 0x00760604;  // a1 + 0x604                             // 0x006ed79c: addiu $a1, $a1, 0x604
    ra = *(int64_t*)(sp);                                       // 0x006ed7a0: ld $ra, 0($sp)
    return;                                                     // 0x006ed7a4: jr $ra
    sp = sp + 0x20;                                             // 0x006ed7a8: addiu $sp, $sp, 0x20
}