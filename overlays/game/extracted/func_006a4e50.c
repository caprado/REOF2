void func_006a4e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006a4e50: lbu $t0, 0xfd1($a0)
    a2 = 0x36 << 16;                                            // 0x006a4e54: lui $a2, 0x36
    a1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a4e58: lbu $a1, 0xfee($a0)
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x006a4e5c: addiu $a2, $a2, 0x2c70
    v1 = 1;                                                     // 0x006a4e60: addiu $v1, $zero, 1
    a3 = t0 << 4;                                               // 0x006a4e64: sll $a3, $t0, 4
    a3 = a3 - t0;                                               // 0x006a4e68: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x006a4e6c: sll $a3, $a3, 3
    if (a1 == v1) goto label_0x6a4ea4;                          // 0x006a4e70: beq $a1, $v1, 0x6a4ea4
    a2 = a2 + a3;                                               // 0x006a4e74: addu $a2, $a2, $a3
    if (a1 == 0) goto label_0x6a4e88;                           // 0x006a4e78: beqz $a1, 0x6a4e88
    /* nop */                                                   // 0x006a4e7c: nop 
    goto label_0x6a4ea4;                                        // 0x006a4e80: b 0x6a4ea4
    /* nop */                                                   // 0x006a4e84: nop 
label_0x6a4e88:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006a4e88: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a2) + 7);                                 // 0x006a4e8c: lbu $v1, 7($a2)
    v1 = v1 & 0xfe;                                             // 0x006a4e90: andi $v1, $v1, 0xfe
    *(uint8_t*)((a2) + 7) = v1;                                 // 0x006a4e94: sb $v1, 7($a2)
    v1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a4e98: lbu $v1, 0xfee($a0)
    v1 = v1 + 1;                                                // 0x006a4e9c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006a4ea0: sb $v1, 0xfee($a0)
label_0x6a4ea4:
    return;                                                     // 0x006a4ea4: jr $ra
}