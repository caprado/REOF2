void func_00640760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00640760: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00640764: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00640768: sq $s0, 0($sp)
    func_0063a290();  // 63a290                                 // 0x0064076c: jal 0x63a290
    s0 = a0;                                                    // 0x00640770: move $s0, $a0
    func_006244f0();  // 6244f0                                 // 0x00640774: jal 0x6244f0
    a0 = s0;                                                    // 0x00640778: move $a0, $s0
    func_00592710();  // 592710                                 // 0x0064077c: jal 0x592710
    a0 = s0;                                                    // 0x00640780: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x00640784: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00640788: mtc1 $v0, $f12
    func_005a6860();  // 5a6860                                 // 0x0064078c: jal 0x5a6860
    a0 = s0;                                                    // 0x00640790: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00640794: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00640798: lq $s0, 0($sp)
    return;                                                     // 0x0064079c: jr $ra
    sp = sp + 0x20;                                             // 0x006407a0: addiu $sp, $sp, 0x20
}