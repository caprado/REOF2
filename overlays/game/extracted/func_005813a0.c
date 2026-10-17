void func_005813a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005813a0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5813b0;                            // 0x005813a4: bgtz $v0, 0x5813b0
    v0 = 0xff;                                                  // 0x005813a8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005813ac: sb $v0, 0x32($a0)
label_0x5813b0:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005813b0: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005813b4: lui $v0, 0x72
    v0 = 0x007184b0;  // v0 + -0x7b50                           // 0x005813b8: addiu $v0, $v0, -0x7b50
    v1 = v1 << 2;                                               // 0x005813bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005813c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005813c4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005813c8: jr $v0
}