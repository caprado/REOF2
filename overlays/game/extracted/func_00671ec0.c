void func_00671ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x00671ec0: lw $v0, 0($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00671ec4: sltiu $at, $v0, 8
    if (at != 0) goto label_0x671ed8;                           // 0x00671ec8: bnez $at, 0x671ed8
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00671ecc: lw $a1, 4($a0)
    goto label_0x671ef8;                                        // 0x00671ed0: b 0x671ef8
    v0 = 0;                                                     // 0x00671ed4: move $v0, $zero
label_0x671ed8:
    v1 = v0 << 2;                                               // 0x00671ed8: sll $v1, $v0, 2
    v0 = 0x49 << 16;                                            // 0x00671edc: lui $v0, 0x49
    v0 = 0x00491268;  // v0 + 0x1268                            // 0x00671ee0: addiu $v0, $v0, 0x1268
    a0 = v0 + v1;                                               // 0x00671ee4: addu $a0, $v0, $v1
    v1 = *(int32_t*)(a0);                                       // 0x00671ee8: lw $v1, 0($a0)
    v0 = 0;                                                     // 0x00671eec: move $v0, $zero
    v1 = v1 - a1;                                               // 0x00671ef0: subu $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x00671ef4: sw $v1, 0($a0)
label_0x671ef8:
    return;                                                     // 0x00671ef8: jr $ra
}