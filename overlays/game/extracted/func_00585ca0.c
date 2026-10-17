void func_00585ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x39 << 16;                                            // 0x00585ca0: lui $a0, 0x39
    a1 = 0;                                                     // 0x00585ca4: move $a1, $zero
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x00585ca8: addiu $a0, $a0, 0x7b40
label_0x585cac:
    v1 = *(int8_t*)(a0);                                        // 0x00585cac: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x585cbc;                           // 0x00585cb0: beqz $v1, 0x585cbc
    /* nop */                                                   // 0x00585cb4: nop 
    *(uint8_t*)((a0) + 0x2a) = 0;                               // 0x00585cb8: sb $zero, 0x2a($a0)
label_0x585cbc:
    a1 = a1 + 1;                                                // 0x00585cbc: addiu $a1, $a1, 1
    v1 = (a1 < 0x100) ? 1 : 0;                                  // 0x00585cc0: slti $v1, $a1, 0x100
    if (v1 != 0) goto label_0x585cac;                           // 0x00585cc4: bnez $v1, 0x585cac
    a0 = a0 + 0x3c;                                             // 0x00585cc8: addiu $a0, $a0, 0x3c
    return;                                                     // 0x00585ccc: jr $ra
}