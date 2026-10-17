void func_006ce318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ce318: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ce31c: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce320: lw $a0, 0x1c($a0)
    if (a0 == 0) goto label_0x6ce338;                           // 0x006ce324: beqz $a0, 0x6ce338
    ra = *(int64_t*)(sp);                                       // 0x006ce328: ld $ra, 0($sp)
    func_006dc288();  // 6dc288                                 // 0x006ce32c: jal 0x6dc288
    /* nop */                                                   // 0x006ce330: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ce334: ld $ra, 0($sp)
label_0x6ce338:
    v0 = 0;                                                     // 0x006ce338: move $v0, $zero
    return;                                                     // 0x006ce33c: jr $ra
    sp = sp + 0x10;                                             // 0x006ce340: addiu $sp, $sp, 0x10
}