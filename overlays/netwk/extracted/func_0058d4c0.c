void func_0058d4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058d4c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058d4c4: sd $ra, 0($sp)
    func_0058d3b0();  // 58d3b0                                 // 0x0058d4c8: jal 0x58d3b0
    /* nop */                                                   // 0x0058d4cc: nop 
    at = 0x6b << 16;                                            // 0x0058d4d0: lui $at, 0x6b
    a0 = v0 & 0xffff;                                           // 0x0058d4d4: andi $a0, $v0, 0xffff
    a1 = g_006ae249;  // Global at 0x006ae249                   // 0x0058d4d8: lbu $a1, -0x1db7($at)
    func_0058d470();  // 58d470                                 // 0x0058d4dc: jal 0x58d470
    a2 = 1;                                                     // 0x0058d4e0: addiu $a2, $zero, 1
    at = 0x6b << 16;                                            // 0x0058d4e4: lui $at, 0x6b
    g_006ae249 = v0;  // Global at 0x006ae249                   // 0x0058d4e8: sb $v0, -0x1db7($at)
    at = 0x6b << 16;                                            // 0x0058d4ec: lui $at, 0x6b
    v0 = g_006ae249;  // Global at 0x006ae249                   // 0x0058d4f0: lbu $v0, -0x1db7($at)
    if (a1 == v0) goto label_0x58d50c;                          // 0x0058d4f4: beq $a1, $v0, 0x58d50c
    /* nop */                                                   // 0x0058d4f8: nop 
    func_0058d380();  // 58d380                                 // 0x0058d4fc: jal 0x58d380
    /* nop */                                                   // 0x0058d500: nop 
    goto label_0x58d540;                                        // 0x0058d504: b 0x58d540
    v0 = 0;                                                     // 0x0058d508: move $v0, $zero
label_0x58d50c:
    func_0058d450();  // 58d450                                 // 0x0058d50c: jal 0x58d450
    /* nop */                                                   // 0x0058d510: nop 
    if (v0 == 0) goto label_0x58d530;                           // 0x0058d514: beqz $v0, 0x58d530
    at = 0x6b << 16;                                            // 0x0058d518: lui $at, 0x6b
    v0 = -1;                                                    // 0x0058d51c: addiu $v0, $zero, -1
    a0 = g_006ae249;  // Global at 0x006ae249                   // 0x0058d520: lbu $a0, -0x1db7($at)
    v1 = 1;                                                     // 0x0058d524: addiu $v1, $zero, 1
    goto label_0x58d540;                                        // 0x0058d528: b 0x58d540
    if (a0 == 0) v0 = v1;                                       // 0x0058d52c: movz $v0, $v1, $a0
label_0x58d530:
    func_0058d460();  // 58d460                                 // 0x0058d530: jal 0x58d460
    /* nop */                                                   // 0x0058d534: nop 
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0058d538: sltu $v0, $zero, $v0
    v0 = -v0;                                                   // 0x0058d53c: negu $v0, $v0
label_0x58d540:
    ra = *(int64_t*)(sp);                                       // 0x0058d540: ld $ra, 0($sp)
    return;                                                     // 0x0058d544: jr $ra
    sp = sp + 0x10;                                             // 0x0058d548: addiu $sp, $sp, 0x10
}