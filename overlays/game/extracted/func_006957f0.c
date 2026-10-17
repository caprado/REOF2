void func_006957f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006957f0: addiu $sp, $sp, -0x10
    if (a1 == 0) goto label_0x69580c;                           // 0x006957f4: beqz $a1, 0x69580c
    *(uint64_t*)(sp) = ra;                                      // 0x006957f8: sd $ra, 0($sp)
    func_006928f0();  // 6928f0                                 // 0x006957fc: jal 0x6928f0
    /* nop */                                                   // 0x00695800: nop 
    goto label_0x695818;                                        // 0x00695804: b 0x695818
    ra = *(int64_t*)(sp);                                       // 0x00695808: ld $ra, 0($sp)
label_0x69580c:
    func_00692940();  // 692940                                 // 0x0069580c: jal 0x692940
    /* nop */                                                   // 0x00695810: nop 
    ra = *(int64_t*)(sp);                                       // 0x00695814: ld $ra, 0($sp)
label_0x695818:
    return;                                                     // 0x00695818: jr $ra
    sp = sp + 0x10;                                             // 0x0069581c: addiu $sp, $sp, 0x10
}