void func_005befa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5befc4;                                        // 0x005befa0: b 0x5befc4
    v1 = 0;                                                     // 0x005befa4: move $v1, $zero
label_0x5befa8:
    v0 = *(uint8_t*)(a0);                                       // 0x005befa8: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x5befbc;                           // 0x005befac: beqz $v0, 0x5befbc
    v0 = 1;                                                     // 0x005befb0: addiu $v0, $zero, 1
    goto label_0x5befd0;                                        // 0x005befb4: b 0x5befd0
    /* nop */                                                   // 0x005befb8: nop 
label_0x5befbc:
    a0 = a0 + 1;                                                // 0x005befbc: addiu $a0, $a0, 1
    v1 = v1 + 1;                                                // 0x005befc0: addiu $v1, $v1, 1
label_0x5befc4:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x005befc4: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x5befa8;                           // 0x005befc8: bnez $v0, 0x5befa8
    v0 = 0;                                                     // 0x005befcc: move $v0, $zero
label_0x5befd0:
    return;                                                     // 0x005befd0: jr $ra
}