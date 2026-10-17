void func_00596410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00596410: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00596414: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00596418: sq $s0, 0($sp)
    func_0059d080();  // 59d080                                 // 0x0059641c: jal 0x59d080
    s0 = a0;                                                    // 0x00596420: move $s0, $a0
    if (v0 == 0) goto label_0x59643c;                           // 0x00596424: beqz $v0, 0x59643c
    a1 = s0;                                                    // 0x00596428: move $a1, $s0
    func_0059d5b0();  // 59d5b0                                 // 0x0059642c: jal 0x59d5b0
    a0 = s0;                                                    // 0x00596430: move $a0, $s0
    s0 = v0 & 0xffff;                                           // 0x00596434: andi $s0, $v0, 0xffff
    a1 = s0;                                                    // 0x00596438: move $a1, $s0
label_0x59643c:
    func_00596310();  // 596310                                 // 0x0059643c: jal 0x596310
    a0 = sp + 0x2c;                                             // 0x00596440: addiu $a0, $sp, 0x2c
    v1 = 1;                                                     // 0x00596444: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x596458;                          // 0x00596448: beq $v0, $v1, 0x596458
    /* nop */                                                   // 0x0059644c: nop 
    goto label_0x596478;                                        // 0x00596450: b 0x596478
    v0 = 0;                                                     // 0x00596454: move $v0, $zero
label_0x596458:
    v1 = *(uint8_t*)((sp) + 0x2c);                              // 0x00596458: lbu $v1, 0x2c($sp)
    v0 = 0x5e << 16;                                            // 0x0059645c: lui $v0, 0x5e
    v0 = 0x005e6d70;  // v0 + 0x6d70                            // 0x00596460: addiu $v0, $v0, 0x6d70
    v0 = v0 + v1;                                               // 0x00596464: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00596468: lbu $v0, 0($v0)
    v0 = v0 & 0xf;                                              // 0x0059646c: andi $v0, $v0, 0xf
    v0 = v0 ^ 0xa;                                              // 0x00596470: xori $v0, $v0, 0xa
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00596474: sltiu $v0, $v0, 1
label_0x596478:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00596478: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059647c: lq $s0, 0($sp)
    return;                                                     // 0x00596480: jr $ra
    sp = sp + 0x30;                                             // 0x00596484: addiu $sp, $sp, 0x30
}