void func_00597e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00597e60: lbu $v1, 1($a0)
    v0 = *(uint8_t*)(a0);                                       // 0x00597e64: lbu $v0, 0($a0)
    v1 = v1 << 8;                                               // 0x00597e68: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00597e6c: addu $v0, $v0, $v1
    goto label_0x597e90;                                        // 0x00597e70: b 0x597e90
    v0 = v0 & 0xffff;                                           // 0x00597e74: andi $v0, $v0, 0xffff
label_0x597e78:
    a0 = a0 + v0;                                               // 0x00597e78: addu $a0, $a0, $v0
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00597e7c: lbu $v1, 1($a0)
    v0 = *(uint8_t*)(a0);                                       // 0x00597e80: lbu $v0, 0($a0)
    v1 = v1 << 8;                                               // 0x00597e84: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00597e88: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00597e8c: andi $v0, $v0, 0xffff
label_0x597e90:
    if (v0 != 0) goto label_0x597e78;                           // 0x00597e90: bnez $v0, 0x597e78
    /* nop */                                                   // 0x00597e94: nop 
    return;                                                     // 0x00597e98: jr $ra
    v0 = a0;                                                    // 0x00597e9c: move $v0, $a0
}