void func_00596490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00596490: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00596494: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00596498: sq $s0, 0($sp)
    func_0059d080();  // 59d080                                 // 0x0059649c: jal 0x59d080
    s0 = a0;                                                    // 0x005964a0: move $s0, $a0
    if (v0 == 0) goto label_0x5964bc;                           // 0x005964a4: beqz $v0, 0x5964bc
    a1 = s0;                                                    // 0x005964a8: move $a1, $s0
    func_0059d5b0();  // 59d5b0                                 // 0x005964ac: jal 0x59d5b0
    a0 = s0;                                                    // 0x005964b0: move $a0, $s0
    s0 = v0 & 0xffff;                                           // 0x005964b4: andi $s0, $v0, 0xffff
    a1 = s0;                                                    // 0x005964b8: move $a1, $s0
label_0x5964bc:
    func_00596310();  // 596310                                 // 0x005964bc: jal 0x596310
    a0 = sp + 0x2c;                                             // 0x005964c0: addiu $a0, $sp, 0x2c
    v1 = 1;                                                     // 0x005964c4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5964d8;                          // 0x005964c8: beq $v0, $v1, 0x5964d8
    /* nop */                                                   // 0x005964cc: nop 
    goto label_0x5964f8;                                        // 0x005964d0: b 0x5964f8
    v0 = 0;                                                     // 0x005964d4: move $v0, $zero
label_0x5964d8:
    v1 = *(uint8_t*)((sp) + 0x2c);                              // 0x005964d8: lbu $v1, 0x2c($sp)
    v0 = 0x5e << 16;                                            // 0x005964dc: lui $v0, 0x5e
    v0 = 0x005e6d70;  // v0 + 0x6d70                            // 0x005964e0: addiu $v0, $v0, 0x6d70
    v0 = v0 + v1;                                               // 0x005964e4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005964e8: lbu $v0, 0($v0)
    v0 = v0 & 0xf;                                              // 0x005964ec: andi $v0, $v0, 0xf
    v0 = v0 ^ 0xb;                                              // 0x005964f0: xori $v0, $v0, 0xb
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005964f4: sltiu $v0, $v0, 1
label_0x5964f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005964f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005964fc: lq $s0, 0($sp)
    return;                                                     // 0x00596500: jr $ra
    sp = sp + 0x30;                                             // 0x00596504: addiu $sp, $sp, 0x30
}