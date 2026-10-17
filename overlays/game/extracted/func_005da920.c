void func_005da920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x005da920: andi $v0, $a0, 0xff
    if (v0 < 0) goto label_0x5da948;                            // 0x005da924: bltz $v0, 0x5da948
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x005da928: slti $at, $v0, 0xc
    if (at == 0) goto label_0x5da948;                           // 0x005da92c: beqz $at, 0x5da948
    v1 = v0 << 4;                                               // 0x005da930: sll $v1, $v0, 4
    v0 = 0x75 << 16;                                            // 0x005da934: lui $v0, 0x75
    v0 = 0x007530b2;  // v0 + 0x30b2                            // 0x005da938: addiu $v0, $v0, 0x30b2
    v0 = v0 + v1;                                               // 0x005da93c: addu $v0, $v0, $v1
    goto label_0x5da94c;                                        // 0x005da940: b 0x5da94c
    v0 = *(int16_t*)(v0);                                       // 0x005da944: lh $v0, 0($v0)
label_0x5da948:
    v0 = 0;                                                     // 0x005da948: move $v0, $zero
label_0x5da94c:
    return;                                                     // 0x005da94c: jr $ra
}