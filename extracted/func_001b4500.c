void func_001b4500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x30 << 16;                                            // 0x001b4500: lui $a2, 0x30
    a1 = 0;                                                     // 0x001b4504: move $a1, $zero
    a2 = 0x00306c10;  // a2 + 0x6c10                            // 0x001b4508: addiu $a2, $a2, 0x6c10
label_0x1b450c:
    v1 = *(int16_t*)(a2);                                       // 0x001b450c: lh $v1, 0($a2)
    if (v1 == 0) goto label_0x1b452c;                           // 0x001b4510: beqz $v1, 0x1b452c
    /* nop */                                                   // 0x001b4514: nop 
    v1 = *(uint8_t*)((a2) + 0xb);                               // 0x001b4518: lbu $v1, 0xb($a2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x001b451c: slt $at, $a0, $v1
    if (at == 0) goto label_0x1b452c;                           // 0x001b4520: beqz $at, 0x1b452c
    /* nop */                                                   // 0x001b4524: nop 
    *(uint16_t*)(a2) = 0;                                       // 0x001b4528: sh $zero, 0($a2)
label_0x1b452c:
    a1 = a1 + 1;                                                // 0x001b452c: addiu $a1, $a1, 1
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x001b4530: slti $v1, $a1, 0x20
    if (v1 != 0) goto label_0x1b450c;                           // 0x001b4534: bnez $v1, 0x1b450c
    a2 = a2 + 0x8c;                                             // 0x001b4538: addiu $a2, $a2, 0x8c
    return;                                                     // 0x001b453c: jr $ra
}