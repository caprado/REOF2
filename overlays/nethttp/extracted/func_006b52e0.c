void func_006b52e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b52e0: addiu $sp, $sp, -0x10
    v0 = -1;                                                    // 0x006b52e4: addiu $v0, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x006b52e8: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x13c);                             // 0x006b52ec: lw $a0, 0x13c($a0)
    if (a0 == v0) goto label_0x6b5304;                          // 0x006b52f0: beq $a0, $v0, 0x6b5304
    ra = *(int64_t*)(sp);                                       // 0x006b52f4: ld $ra, 0($sp)
    func_001ca510();  // 1ca510                                 // 0x006b52f8: jal 0x1ca510
    /* nop */                                                   // 0x006b52fc: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b5300: ld $ra, 0($sp)
label_0x6b5304:
    v0 = 0;                                                     // 0x006b5304: move $v0, $zero
    return;                                                     // 0x006b5308: jr $ra
    sp = sp + 0x10;                                             // 0x006b530c: addiu $sp, $sp, 0x10
}