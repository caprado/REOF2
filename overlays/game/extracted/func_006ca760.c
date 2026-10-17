void func_006ca760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ca760: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x006ca764: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x006ca768: sd $ra, 0($sp)
    v1 = 0x1a;                                                  // 0x006ca76c: addiu $v1, $zero, 0x1a
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x006ca770: lhu $a1, 0x37ba($at)
    if (a1 == v1) goto label_0x6ca784;                          // 0x006ca774: beq $a1, $v1, 0x6ca784
    /* nop */                                                   // 0x006ca778: nop 
    goto label_0x6ca790;                                        // 0x006ca77c: b 0x6ca790
    ra = *(int64_t*)(sp);                                       // 0x006ca780: ld $ra, 0($sp)
label_0x6ca784:
    func_006ca7a0();  // 6ca7a0                                 // 0x006ca784: jal 0x6ca7a0
    /* nop */                                                   // 0x006ca788: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ca78c: ld $ra, 0($sp)
label_0x6ca790:
    return;                                                     // 0x006ca790: jr $ra
    sp = sp + 0x10;                                             // 0x006ca794: addiu $sp, $sp, 0x10
}