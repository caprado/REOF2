void func_00627980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00627980: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00627984: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627988: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062798c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00627990: move $s1, $a0
    s0 = a1;                                                    // 0x00627994: move $s0, $a1
    func_0018fba0();  // 18fba0                                 // 0x00627998: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x0062799c: addiu $a0, $sp, 0x30
    func_00191d30();  // 191d30                                 // 0x006279a0: jal 0x191d30
    a0 = s0 & 0xffff;                                           // 0x006279a4: andi $a0, $s0, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x006279a8: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x006279ac: jal 0x18ff50
    a0 = sp + 0x30;                                             // 0x006279b0: addiu $a0, $sp, 0x30
    a0 = s1;                                                    // 0x006279b4: move $a0, $s1
    func_001917f0();  // 1917f0                                 // 0x006279b8: jal 0x1917f0
    a1 = sp + 0x30;                                             // 0x006279bc: addiu $a1, $sp, 0x30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006279c0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006279c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006279c8: lq $s0, 0($sp)
    return;                                                     // 0x006279cc: jr $ra
    sp = sp + 0x70;                                             // 0x006279d0: addiu $sp, $sp, 0x70
}