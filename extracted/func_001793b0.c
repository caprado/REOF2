void func_001793b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001793b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x001793b4: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x001793b8: move $s1, $a1
    a1 = sp;                                                    // 0x001793bc: move $a1, $sp
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x001793c0: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001793c4: sd $ra, 0x40($sp)
    func_00179320();  // 179320                                 // 0x001793c8: jal 0x179320
    s0 = a2;                                                    // 0x001793cc: move $s0, $a2
    a1 = s1;                                                    // 0x001793d0: move $a1, $s1
    a2 = s0;                                                    // 0x001793d4: move $a2, $s0
    if (v0 == 0) goto label_0x1793ec;                           // 0x001793d8: beqz $v0, 0x1793ec
    a0 = sp;                                                    // 0x001793dc: move $a0, $sp
    func_001795f0();  // 1795f0                                 // 0x001793e0: jal 0x1795f0
    /* nop */                                                   // 0x001793e4: nop 
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x001793e8: sltu $v0, $zero, $v0
label_0x1793ec:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x001793ec: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x001793f0: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001793f4: ld $ra, 0x40($sp)
    return;                                                     // 0x001793f8: jr $ra
    sp = sp + 0x50;                                             // 0x001793fc: addiu $sp, $sp, 0x50
}