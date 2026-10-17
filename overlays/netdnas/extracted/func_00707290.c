void func_00707290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00707290: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00707294: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00707298: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070729c: sd $ra, 0x18($sp)
    func_007070f8();  // 7070f8                                 // 0x007072a0: jal 0x7070f8
    a1 = sp;                                                    // 0x007072a4: move $a1, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7072c8; }  // 0x007072a8: bnezl $v0, 0x7072c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007072ac: ld $s0, 0x10($sp)
    v0 = *(uint16_t*)(s0);                                      // 0x007072b0: lhu $v0, 0($s0)
    v1 = *(uint16_t*)(sp);                                      // 0x007072b4: lhu $v1, 0($sp)
    v1 = v1 ^ v0;                                               // 0x007072b8: xor $v1, $v1, $v0
    v0 = 0x801;                                                 // 0x007072bc: addiu $v0, $zero, 0x801
    if (v1 == 0) v0 = 0;                                        // 0x007072c0: movz $v0, $zero, $v1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007072c4: ld $s0, 0x10($sp)
label_0x7072c8:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x007072c8: ld $ra, 0x18($sp)
    return;                                                     // 0x007072cc: jr $ra
    sp = sp + 0x20;                                             // 0x007072d0: addiu $sp, $sp, 0x20
}