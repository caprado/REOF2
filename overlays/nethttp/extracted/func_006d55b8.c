void func_006d55b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d55b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d55bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d55c0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d55c4: move $s0, $a0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d55c8: lw $a0, 4($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6d55e0; }  // 0x006d55cc: beqzl $a0, 0x6d55e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d55d0: lw $a0, 8($s0)
    func_006d4780();  // 6d4780                                 // 0x006d55d4: jal 0x6d4780
    /* nop */                                                   // 0x006d55d8: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d55dc: lw $a0, 8($s0)
label_0x6d55e0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6d55f4; }  // 0x006d55e0: beqzl $a0, 0x6d55f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d55e4: lw $a0, 0xc($s0)
    func_006d4780();  // 6d4780                                 // 0x006d55e8: jal 0x6d4780
    /* nop */                                                   // 0x006d55ec: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d55f0: lw $a0, 0xc($s0)
label_0x6d55f4:
    if (a0 == 0) { a0 = s0; goto label_0x6d5608; }              // 0x006d55f4: beqzl $a0, 0x6d5608
    /* (delay slot executed only when the branch above is taken) */  // 0x006d55f8: move $a0, $s0
    func_006d4780();  // 6d4780                                 // 0x006d55fc: jal 0x6d4780
    /* nop */                                                   // 0x006d5600: nop 
    a0 = s0;                                                    // 0x006d5604: move $a0, $s0
label_0x6d5608:
    a1 = 0;                                                     // 0x006d5608: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d560c: jal 0x107c70
    a2 = 0x58;                                                  // 0x006d5610: addiu $a2, $zero, 0x58
    a0 = s0;                                                    // 0x006d5614: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d5618: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d561c: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d5620: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006d5624: addiu $sp, $sp, 0x20
}