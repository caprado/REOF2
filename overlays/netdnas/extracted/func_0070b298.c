void func_0070b298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b298: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070b29c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070b2a0: sd $ra, 8($sp)
    func_0070b270();  // 70b270                                 // 0x0070b2a4: jal 0x70b270
    s0 = a0;                                                    // 0x0070b2a8: move $s0, $a0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70b2c8; } // 0x0070b2ac: bnezl $v0, 0x70b2c8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b2b0: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x0070b2b4: lw $v1, 0x2c($s0)
    v0 = 0x202;                                                 // 0x0070b2b8: addiu $v0, $zero, 0x202
    v1 = v1 & 1;                                                // 0x0070b2bc: andi $v1, $v1, 1
    if (v1 != 0) v0 = 0;                                        // 0x0070b2c0: movn $v0, $zero, $v1
    s0 = *(int64_t*)(sp);                                       // 0x0070b2c4: ld $s0, 0($sp)
label_0x70b2c8:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070b2c8: ld $ra, 8($sp)
    return;                                                     // 0x0070b2cc: jr $ra
    sp = sp + 0x10;                                             // 0x0070b2d0: addiu $sp, $sp, 0x10
}