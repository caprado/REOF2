void func_00130408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00130408: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013040c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00130410: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00130414: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00130418: sd $ra, 0x10($sp)
    func_001303a0();  // 1303a0                                 // 0x0013041c: jal 0x1303a0
    s1 = 1;                                                     // 0x00130420: addiu $s1, $zero, 1
    /* nop */                                                   // 0x00130424: nop 
label_0x130428:
    func_00129ce0();  // 129ce0                                 // 0x00130428: jal 0x129ce0
    /* nop */                                                   // 0x0013042c: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x00130430: lb $v0, 1($s0)
    if (v0 != s1) goto label_0x130428;                          // 0x00130434: bne $v0, $s1, 0x130428
    /* nop */                                                   // 0x00130438: nop 
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0013043c: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x130428;                           // 0x00130440: bnez $v0, 0x130428
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00130444: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00130448: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013044c: ld $s1, 8($sp)
    return;                                                     // 0x00130450: jr $ra
    sp = sp + 0x20;                                             // 0x00130454: addiu $sp, $sp, 0x20
}