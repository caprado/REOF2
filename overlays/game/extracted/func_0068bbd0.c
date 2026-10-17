void func_0068bbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0068bbd0: andi $v1, $a0, 0xff
    a0 = v1 & 0x1f;                                             // 0x0068bbd4: andi $a0, $v1, 0x1f
    v1 = 0x39 << 16;                                            // 0x0068bbd8: lui $v1, 0x39
    a0 = a0 << 6;                                               // 0x0068bbdc: sll $a0, $a0, 6
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068bbe0: addiu $v1, $v1, 0x6e10
    a0 = v1 + a0;                                               // 0x0068bbe4: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x0068bbe8: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x68bc00;                           // 0x0068bbec: beqz $v1, 0x68bc00
    /* nop */                                                   // 0x0068bbf0: nop 
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0068bbf4: lw $v1, 0x20($a0)
    v1 = v1 | 0x80;                                             // 0x0068bbf8: ori $v1, $v1, 0x80
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x0068bbfc: sw $v1, 0x20($a0)
label_0x68bc00:
    return;                                                     // 0x0068bc00: jr $ra
}