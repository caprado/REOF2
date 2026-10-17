void func_0058ba30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x0058ba30: lw $v1, -0x6430($gp)
    v1 = *(int32_t*)((v1) + 8);                                 // 0x0058ba34: lw $v1, 8($v1)
    v1 = v1 & 0x8000;                                           // 0x0058ba38: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x58ba68;                           // 0x0058ba3c: beqz $v1, 0x58ba68
    v0 = 0;                                                     // 0x0058ba40: move $v0, $zero
    v1 = *(int16_t*)(a0);                                       // 0x0058ba44: lh $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x0058ba48: addiu $v1, $v1, 1
    *(uint16_t*)(a0) = v1;                                      // 0x0058ba4c: sh $v1, 0($a0)
    v1 = *(int16_t*)(a0);                                       // 0x0058ba50: lh $v1, 0($a0)
    v1 = (v1 < 0x1e) ? 1 : 0;                                   // 0x0058ba54: slti $v1, $v1, 0x1e
    if (v1 != 0) goto label_0x58ba6c;                           // 0x0058ba58: bnez $v1, 0x58ba6c
    /* nop */                                                   // 0x0058ba5c: nop 
    goto label_0x58ba6c;                                        // 0x0058ba60: b 0x58ba6c
    v0 = 1;                                                     // 0x0058ba64: addiu $v0, $zero, 1
label_0x58ba68:
    *(uint16_t*)(a0) = 0;                                       // 0x0058ba68: sh $zero, 0($a0)
label_0x58ba6c:
    return;                                                     // 0x0058ba6c: jr $ra
}