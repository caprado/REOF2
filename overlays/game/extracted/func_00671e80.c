void func_00671e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x00671e80: lw $v0, 0($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00671e84: sltiu $at, $v0, 8
    if (at != 0) goto label_0x671e98;                           // 0x00671e88: bnez $at, 0x671e98
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00671e8c: lw $a1, 4($a0)
    goto label_0x671eb8;                                        // 0x00671e90: b 0x671eb8
    v0 = 0;                                                     // 0x00671e94: move $v0, $zero
label_0x671e98:
    v1 = v0 << 2;                                               // 0x00671e98: sll $v1, $v0, 2
    v0 = 0x49 << 16;                                            // 0x00671e9c: lui $v0, 0x49
    v0 = 0x00491268;  // v0 + 0x1268                            // 0x00671ea0: addiu $v0, $v0, 0x1268
    a0 = v0 + v1;                                               // 0x00671ea4: addu $a0, $v0, $v1
    v1 = *(int32_t*)(a0);                                       // 0x00671ea8: lw $v1, 0($a0)
    v0 = 0;                                                     // 0x00671eac: move $v0, $zero
    v1 = v1 + a1;                                               // 0x00671eb0: addu $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x00671eb4: sw $v1, 0($a0)
label_0x671eb8:
    return;                                                     // 0x00671eb8: jr $ra
}