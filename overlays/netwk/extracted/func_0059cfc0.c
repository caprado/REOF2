void func_0059cfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x0059cfc0: andi $v0, $a0, 0xffff
    a2 = a0 & 0xff;                                             // 0x0059cfc4: andi $a2, $a0, 0xff
    v0 = v0 >> 8;                                               // 0x0059cfc8: sra $v0, $v0, 8
    a1 = 0;                                                     // 0x0059cfcc: move $a1, $zero
    a0 = v0 & 0xff;                                             // 0x0059cfd0: andi $a0, $v0, 0xff
    v1 = (a0 < 0x21) ? 1 : 0;                                   // 0x0059cfd4: slti $v1, $a0, 0x21
    if (v1 != 0) goto label_0x59cff0;                           // 0x0059cfd8: bnez $v1, 0x59cff0
    v0 = 0;                                                     // 0x0059cfdc: move $v0, $zero
    at = (a0 < 0x7f) ? 1 : 0;                                   // 0x0059cfe0: slti $at, $a0, 0x7f
    if (at == 0) goto label_0x59cff0;                           // 0x0059cfe4: beqz $at, 0x59cff0
    /* nop */                                                   // 0x0059cfe8: nop 
    a1 = 1;                                                     // 0x0059cfec: addiu $a1, $zero, 1
label_0x59cff0:
    if (a1 == 0) goto label_0x59d020;                           // 0x0059cff0: beqz $a1, 0x59d020
    a0 = a2 & 0xff;                                             // 0x0059cff4: andi $a0, $a2, 0xff
    v1 = (a0 < 0x21) ? 1 : 0;                                   // 0x0059cff8: slti $v1, $a0, 0x21
    if (v1 != 0) goto label_0x59d014;                           // 0x0059cffc: bnez $v1, 0x59d014
    a1 = 0;                                                     // 0x0059d000: move $a1, $zero
    at = (a0 < 0x7f) ? 1 : 0;                                   // 0x0059d004: slti $at, $a0, 0x7f
    if (at == 0) goto label_0x59d014;                           // 0x0059d008: beqz $at, 0x59d014
    /* nop */                                                   // 0x0059d00c: nop 
    a1 = 1;                                                     // 0x0059d010: addiu $a1, $zero, 1
label_0x59d014:
    if (a1 == 0) goto label_0x59d020;                           // 0x0059d014: beqz $a1, 0x59d020
    /* nop */                                                   // 0x0059d018: nop 
    v0 = 1;                                                     // 0x0059d01c: addiu $v0, $zero, 1
label_0x59d020:
    return;                                                     // 0x0059d020: jr $ra
}