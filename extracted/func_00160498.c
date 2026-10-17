void func_00160498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00160498: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016049c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001604a0: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x001604a4: jal 0x15fc80
    s0 = a0;                                                    // 0x001604a8: move $s0, $a0
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x12c); goto label_0x1604c4; }  // 0x001604ac: bnezl $v0, 0x1604c4
    /* (delay slot executed only when the branch above is taken) */  // 0x001604b0: lw $v0, 0x12c($s0)
    a0 = 0x23 << 16;                                            // 0x001604b4: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x001604b8: jal 0x163410
    a0 = 0x00228068;  // a0 + -0x7f98                           // 0x001604bc: addiu $a0, $a0, -0x7f98
    v0 = 0;                                                     // 0x001604c0: move $v0, $zero
label_0x1604c4:
    s0 = *(int64_t*)(sp);                                       // 0x001604c4: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001604c8: ld $ra, 8($sp)
    return;                                                     // 0x001604cc: jr $ra
    sp = sp + 0x10;                                             // 0x001604d0: addiu $sp, $sp, 0x10
}