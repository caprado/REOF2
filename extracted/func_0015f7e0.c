void func_0015f7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f7e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015f7e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015f7e8: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f7ec: jal 0x15fc80
    s0 = a0;                                                    // 0x0015f7f0: move $s0, $a0
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x40); goto label_0x15f80c; }  // 0x0015f7f4: bnezl $v0, 0x15f80c
    /* (delay slot executed only when the branch above is taken) */  // 0x0015f7f8: lw $v0, 0x40($s0)
    a0 = 0x22 << 16;                                            // 0x0015f7fc: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015f800: jal 0x163410
    a0 = 0x00227b58;  // a0 + 0x7b58                            // 0x0015f804: addiu $a0, $a0, 0x7b58
    v0 = 0;                                                     // 0x0015f808: move $v0, $zero
label_0x15f80c:
    s0 = *(int64_t*)(sp);                                       // 0x0015f80c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f810: ld $ra, 8($sp)
    return;                                                     // 0x0015f814: jr $ra
    sp = sp + 0x10;                                             // 0x0015f818: addiu $sp, $sp, 0x10
}