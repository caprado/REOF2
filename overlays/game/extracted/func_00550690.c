void func_00550690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00550690: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x00550694: addiu $sp, $sp, -0x10
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00550698: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5506f0;                           // 0x0055069c: beqz $at, 0x5506f0
    *(uint64_t*)(sp) = ra;                                      // 0x005506a0: sd $ra, 0($sp)
    a3 = 0x75 << 16;                                            // 0x005506a4: lui $a3, 0x75
    v1 = v1 << 2;                                               // 0x005506a8: sll $v1, $v1, 2
    a3 = 0x007512a0;  // a3 + 0x12a0                            // 0x005506ac: addiu $a3, $a3, 0x12a0
    v1 = v1 + a3;                                               // 0x005506b0: addu $v1, $v1, $a3
    v1 = *(int32_t*)(v1);                                       // 0x005506b4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005506b8: jr $v1
    /* nop */                                                   // 0x005506bc: nop 
    func_0054f210();  // 54f210                                 // 0x005506c0: jal 0x54f210
    /* nop */                                                   // 0x005506c4: nop 
    goto label_0x5506f4;                                        // 0x005506c8: b 0x5506f4
    ra = *(int64_t*)(sp);                                       // 0x005506cc: ld $ra, 0($sp)
    a0 = a1;                                                    // 0x005506d0: move $a0, $a1
    func_0054f8f0();  // 54f8f0                                 // 0x005506d4: jal 0x54f8f0
    a1 = a2;                                                    // 0x005506d8: move $a1, $a2
    goto label_0x5506f0;                                        // 0x005506dc: b 0x5506f0
    /* nop */                                                   // 0x005506e0: nop 
    a0 = a1;                                                    // 0x005506e4: move $a0, $a1
    func_0054fd40();  // 54fd40                                 // 0x005506e8: jal 0x54fd40
    a1 = a2;                                                    // 0x005506ec: move $a1, $a2
label_0x5506f0:
    ra = *(int64_t*)(sp);                                       // 0x005506f0: ld $ra, 0($sp)
label_0x5506f4:
    return;                                                     // 0x005506f4: jr $ra
    sp = sp + 0x10;                                             // 0x005506f8: addiu $sp, $sp, 0x10
}