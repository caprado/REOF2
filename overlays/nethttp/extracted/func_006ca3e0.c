void func_006ca3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ca3e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ca3e4: sd $ra, 0($sp)
    func_006def58();  // 6def58                                 // 0x006ca3e8: jal 0x6def58
    a0 = 0xc;                                                   // 0x006ca3ec: addiu $a0, $zero, 0xc
    v1 = v0;                                                    // 0x006ca3f0: move $v1, $v0
    if (v1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6ca41c; } // 0x006ca3f4: bnezl $v1, 0x6ca41c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca3f8: sw $zero, 0($v1)
    a0 = 7;                                                     // 0x006ca3fc: addiu $a0, $zero, 7
    a1 = 0x65;                                                  // 0x006ca400: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006ca404: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca408: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ca40c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ca410: move $t0, $zero
    goto label_0x6ca428;                                        // 0x006ca414: b 0x6ca428
    v0 = 0;                                                     // 0x006ca418: move $v0, $zero
label_0x6ca41c:
    v0 = v1;                                                    // 0x006ca41c: move $v0, $v1
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006ca420: sw $zero, 8($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006ca424: sw $zero, 4($v1)
label_0x6ca428:
    ra = *(int64_t*)(sp);                                       // 0x006ca428: ld $ra, 0($sp)
    return;                                                     // 0x006ca42c: jr $ra
    sp = sp + 0x10;                                             // 0x006ca430: addiu $sp, $sp, 0x10
}