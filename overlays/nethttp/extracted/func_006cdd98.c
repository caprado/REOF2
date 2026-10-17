void func_006cdd98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdd98: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdd9c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdda0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cdda4: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdda8: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x6cddc4;                           // 0x006cddac: beqz $a0, 0x6cddc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cddb0: ld $ra, 0x10($sp)
    func_006d4170();  // 6d4170                                 // 0x006cddb4: jal 0x6d4170
    /* nop */                                                   // 0x006cddb8: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cddbc: sw $zero, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cddc0: ld $ra, 0x10($sp)
label_0x6cddc4:
    v0 = 0;                                                     // 0x006cddc4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006cddc8: ld $s0, 0($sp)
    return;                                                     // 0x006cddcc: jr $ra
    sp = sp + 0x20;                                             // 0x006cddd0: addiu $sp, $sp, 0x20
}