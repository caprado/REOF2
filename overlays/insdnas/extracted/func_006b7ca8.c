void func_006b7ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 + -0x800;                                           // 0x006b7ca8: addiu $v1, $a0, -0x800
    v0 = ((unsigned)v1 < (unsigned)5) ? 1 : 0;                  // 0x006b7cac: sltiu $v0, $v1, 5
    if (v0 == 0) goto label_0x6b7cf8;                           // 0x006b7cb0: beqz $v0, 0x6b7cf8
    /* nop */                                                   // 0x006b7cb4: nop 
    v0 = v1 << 2;                                               // 0x006b7cb8: sll $v0, $v1, 2
    v1 = 0x6e << 16;                                            // 0x006b7cbc: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006b7cc0: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x320);                             // 0x006b7cc4: lw $v1, 0x320($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006b7cc8: jr $v1
    /* nop */                                                   // 0x006b7ccc: nop 
label_0x6b7cd0:
    return;                                                     // 0x006b7cd0: jr $ra
    v0 = 6;                                                     // 0x006b7cd4: addiu $v0, $zero, 6
label_0x6b7cd8:
    return;                                                     // 0x006b7cd8: jr $ra
    v0 = 5;                                                     // 0x006b7cdc: addiu $v0, $zero, 5
label_0x6b7ce0:
    return;                                                     // 0x006b7ce0: jr $ra
    v0 = 0xa;                                                   // 0x006b7ce4: addiu $v0, $zero, 0xa
label_0x6b7ce8:
    return;                                                     // 0x006b7ce8: jr $ra
    v0 = 0x10;                                                  // 0x006b7cec: addiu $v0, $zero, 0x10
label_0x6b7cf0:
    return;                                                     // 0x006b7cf0: jr $ra
    v0 = 2;                                                     // 0x006b7cf4: addiu $v0, $zero, 2
label_0x6b7cf8:
    return;                                                     // 0x006b7cf8: jr $ra
    v0 = a0;                                                    // 0x006b7cfc: move $v0, $a0
}