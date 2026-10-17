void func_007043b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007043b0: addiu $sp, $sp, -0x30
    v0 = 0x201;                                                 // 0x007043b4: addiu $v0, $zero, 0x201
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007043b8: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x007043bc: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007043c0: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x007043c4: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x007043c8: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x007043cc: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x007043d0: sd $ra, 0x28($sp)
    a2 = 4;                                                     // 0x007043d4: addiu $a2, $zero, 4
    a1 = sp;                                                    // 0x007043d8: move $a1, $sp
    v1 = *(int32_t*)(s1);                                       // 0x007043dc: lw $v1, 0($s1)
    v1 = ((unsigned)v1 < (unsigned)0x401) ? 1 : 0;              // 0x007043e0: sltiu $v1, $v1, 0x401
    if (v1 == 0) goto label_0x704418;                           // 0x007043e4: beqz $v1, 0x704418
    a0 = s0;                                                    // 0x007043e8: move $a0, $s0
    func_0070b838();  // 70b838                                 // 0x007043ec: jal 0x70b838
    /* nop */                                                   // 0x007043f0: nop 
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70441c; }  // 0x007043f4: bnezl $v0, 0x70441c
    /* (delay slot executed only when the branch above is taken) */  // 0x007043f8: ld $s0, 0x10($sp)
    v1 = *(int32_t*)(s1);                                       // 0x007043fc: lw $v1, 0($s1)
    a0 = s0;                                                    // 0x00704400: move $a0, $s0
    v0 = *(int32_t*)(sp);                                       // 0x00704404: lw $v0, 0($sp)
    a1 = s2;                                                    // 0x00704408: move $a1, $s2
    *(uint32_t*)(v0) = v1;                                      // 0x0070440c: sw $v1, 0($v0)
    func_0070b470();  // 70b470                                 // 0x00704410: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00704414: lw $a2, 0($sp)
label_0x704418:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704418: ld $s0, 0x10($sp)
label_0x70441c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070441c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704420: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00704424: ld $ra, 0x28($sp)
    return;                                                     // 0x00704428: jr $ra
    sp = sp + 0x30;                                             // 0x0070442c: addiu $sp, $sp, 0x30
}