void func_006f93d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f93d8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f93dc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f93e0: sd $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006f93e4: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f93e8: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f93ec: move $s0, $a0
    func_006d47c8();  // 6d47c8                                 // 0x006f93f0: jal 0x6d47c8
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006f93f4: lw $a0, 0x128($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x128); goto label_0x6f9408; }  // 0x006f93f8: bnezl $v0, 0x6f9408
    /* (delay slot executed only when the branch above is taken) */  // 0x006f93fc: lw $a0, 0x128($s0)
    goto label_0x6f9418;                                        // 0x006f9400: b 0x6f9418
    v0 = 0;                                                     // 0x006f9404: move $v0, $zero
label_0x6f9408:
    a1 = s1;                                                    // 0x006f9408: move $a1, $s1
    func_006d1e30();  // 6d1e30                                 // 0x006f940c: jal 0x6d1e30
    a2 = sp;                                                    // 0x006f9410: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x006f9414: lw $v0, 0($sp)
label_0x6f9418:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f9418: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f941c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f9420: ld $s0, 0x10($sp)
    return;                                                     // 0x006f9424: jr $ra
    sp = sp + 0x40;                                             // 0x006f9428: addiu $sp, $sp, 0x40
}