void func_00695410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00695410: andi $v1, $a0, 0xff
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x00695414: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x695434;                           // 0x00695418: bnez $v0, 0x695434
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x0069541c: slti $v0, $v1, 0xe0
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x00695420: slti $at, $v1, 0xa0
    if (at == 0) goto label_0x695434;                           // 0x00695424: beqz $at, 0x695434
    /* nop */                                                   // 0x00695428: nop 
    goto label_0x695450;                                        // 0x0069542c: b 0x695450
    v0 = 0;                                                     // 0x00695430: move $v0, $zero
label_0x695434:
    if (v0 != 0) goto label_0x69544c;                           // 0x00695434: bnez $v0, 0x69544c
    at = (v1 < 0x100) ? 1 : 0;                                  // 0x00695438: slti $at, $v1, 0x100
    if (at == 0) goto label_0x695450;                           // 0x0069543c: beqz $at, 0x695450
    v0 = 1;                                                     // 0x00695440: addiu $v0, $zero, 1
    goto label_0x695450;                                        // 0x00695444: b 0x695450
    v0 = 0;                                                     // 0x00695448: move $v0, $zero
label_0x69544c:
    v0 = 1;                                                     // 0x0069544c: addiu $v0, $zero, 1
label_0x695450:
    return;                                                     // 0x00695450: jr $ra
}