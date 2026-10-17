void func_006c4510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006c4510: lui $at, 0x76
    v1 = 1;                                                     // 0x006c4514: addiu $v1, $zero, 1
    v0 = g_00767251;  // Global at 0x00767251                   // 0x006c4518: lbu $v0, 0x7251($at)
    if (v0 == v1) goto label_0x6c452c;                          // 0x006c451c: beq $v0, $v1, 0x6c452c
    at = 0x76 << 16;                                            // 0x006c4520: lui $at, 0x76
    goto label_0x6c4564;                                        // 0x006c4524: b 0x6c4564
    v0 = 0;                                                     // 0x006c4528: move $v0, $zero
label_0x6c452c:
    v0 = g_00767252;  // Global at 0x00767252                   // 0x006c452c: lbu $v0, 0x7252($at)
    if (v0 == v1) goto label_0x6c4540;                          // 0x006c4530: beq $v0, $v1, 0x6c4540
    v0 = 0;                                                     // 0x006c4534: move $v0, $zero
    goto label_0x6c4564;                                        // 0x006c4538: b 0x6c4564
    /* nop */                                                   // 0x006c453c: nop 
label_0x6c4540:
    at = 0x39 << 16;                                            // 0x006c4540: lui $at, 0x39
    v0 = g_0038ae34;  // Global at 0x0038ae34                   // 0x006c4544: lbu $v0, -0x51cc($at)
    if (v0 == v1) goto label_0x6c4558;                          // 0x006c4548: beq $v0, $v1, 0x6c4558
    at = 0x76 << 16;                                            // 0x006c454c: lui $at, 0x76
    goto label_0x6c4564;                                        // 0x006c4550: b 0x6c4564
    v0 = 0;                                                     // 0x006c4554: move $v0, $zero
label_0x6c4558:
    v0 = g_00767255;  // Global at 0x00767255                   // 0x006c4558: lbu $v0, 0x7255($at)
    v0 = v0 ^ 0x10;                                             // 0x006c455c: xori $v0, $v0, 0x10
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c4560: sltiu $v0, $v0, 1
label_0x6c4564:
    return;                                                     // 0x006c4564: jr $ra
}