void func_006e85b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006e85b0: move $a1, $a0
    v0 = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006e85b4: sltiu $v0, $a1, 8
    if (v0 == 0) goto label_0x6e85dc;                           // 0x006e85b8: beqz $v0, 0x6e85dc
    v1 = 7;                                                     // 0x006e85bc: addiu $v1, $zero, 7
    a0 = 0x28;                                                  // 0x006e85c0: addiu $a0, $zero, 0x28
    v1 = v1 - a1;                                               // 0x006e85c4: subu $v1, $v1, $a1
    v0 = 0x70 << 16;                                            // 0x006e85c8: lui $v0, 0x70
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006e85cc: mult $v1, $v1, $a0
    v0 = 0x00707a20;  // v0 + 0x7a20                            // 0x006e85d0: addiu $v0, $v0, 0x7a20
    return;                                                     // 0x006e85d4: jr $ra
    v0 = v1 + v0;                                               // 0x006e85d8: addu $v0, $v1, $v0
label_0x6e85dc:
    return;                                                     // 0x006e85dc: jr $ra
    v0 = 0;                                                     // 0x006e85e0: move $v0, $zero
}