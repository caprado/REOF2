void func_001769c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001769c8: addiu $sp, $sp, -0x20
    v0 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x001769cc: sltiu $v0, $a1, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001769d0: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x001769d4: move $s0, $a0
    if (v0 != 0) goto label_0x176a18;                           // 0x001769d8: bnez $v0, 0x176a18
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001769dc: sd $ra, 0x18($sp)
    v0 = 2;                                                     // 0x001769e0: addiu $v0, $zero, 2
    if (a1 != v0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x176a1c; }  // 0x001769e4: bnel $a1, $v0, 0x176a1c
    /* (delay slot executed only when the branch above is taken) */  // 0x001769e8: ld $s0, 0x10($sp)
    a1 = sp;                                                    // 0x001769ec: move $a1, $sp
    func_00176aa8();  // 176aa8                                 // 0x001769f0: jal 0x176aa8
    a2 = sp + 4;                                                // 0x001769f4: addiu $a2, $sp, 4
    a0 = s0;                                                    // 0x001769f8: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x001769fc: lw $a1, 0($sp)
    func_00176a28();  // 176a28                                 // 0x00176a00: jal 0x176a28
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00176a04: lw $a2, 4($sp)
    a0 = s0;                                                    // 0x00176a08: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x00176a0c: lw $a1, 0($sp)
    func_00176a70();  // 176a70                                 // 0x00176a10: jal 0x176a70
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00176a14: lw $a2, 4($sp)
label_0x176a18:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00176a18: ld $s0, 0x10($sp)
label_0x176a1c:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00176a1c: ld $ra, 0x18($sp)
    return;                                                     // 0x00176a20: jr $ra
    sp = sp + 0x20;                                             // 0x00176a24: addiu $sp, $sp, 0x20
}