void func_0055d3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d3c0: addiu $sp, $sp, -0x20
    v1 = a0 & 0xffff;                                           // 0x0055d3c4: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d3c8: sd $ra, 0x10($sp)
    v0 = v1 & 1;                                                // 0x0055d3cc: andi $v0, $v1, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0055d3d0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0055d3d4: move $s0, $a1
    if (v0 == 0) goto label_0x55d3f0;                           // 0x0055d3d8: beqz $v0, 0x55d3f0
    a0 = s0;                                                    // 0x0055d3dc: move $a0, $s0
    v0 = s0 - a3;                                               // 0x0055d3e0: subu $v0, $s0, $a3
    if (v0 < 0) goto label_0x55d3f4;                            // 0x0055d3e4: bltz $v0, 0x55d3f4
    v0 = v1 & 2;                                                // 0x0055d3e8: andi $v0, $v1, 2
    s0 = s0 - a3;                                               // 0x0055d3ec: subu $s0, $s0, $a3
label_0x55d3f0:
    v0 = v1 & 2;                                                // 0x0055d3f0: andi $v0, $v1, 2
label_0x55d3f4:
    if (v0 == 0) goto label_0x55d40c;                           // 0x0055d3f4: beqz $v0, 0x55d40c
    v0 = s0 + a3;                                               // 0x0055d3f8: addu $v0, $s0, $a3
    at = (v0 < a2) ? 1 : 0;                                     // 0x0055d3fc: slt $at, $v0, $a2
    if (at == 0) goto label_0x55d40c;                           // 0x0055d400: beqz $at, 0x55d40c
    /* nop */                                                   // 0x0055d404: nop 
    s0 = s0 + a3;                                               // 0x0055d408: addu $s0, $s0, $a3
label_0x55d40c:
    if (s0 == a0) goto label_0x55d420;                          // 0x0055d40c: beq $s0, $a0, 0x55d420
    v0 = s0;                                                    // 0x0055d410: move $v0, $s0
    func_001b8000();  // 1b8000                                 // 0x0055d414: jal 0x1b8000
    a0 = 2;                                                     // 0x0055d418: addiu $a0, $zero, 2
    v0 = s0;                                                    // 0x0055d41c: move $v0, $s0
label_0x55d420:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d420: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055d424: lq $s0, 0($sp)
    return;                                                     // 0x0055d428: jr $ra
    sp = sp + 0x20;                                             // 0x0055d42c: addiu $sp, $sp, 0x20
}