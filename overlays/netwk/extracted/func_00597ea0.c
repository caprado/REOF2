void func_00597ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 <= 0) goto label_0x597ed4;                           // 0x00597ea0: blez $a2, 0x597ed4
    /* nop */                                                   // 0x00597ea4: nop 
    goto label_0x597ec0;                                        // 0x00597ea8: b 0x597ec0
    a1 = a1 + -1;                                               // 0x00597eac: addiu $a1, $a1, -1
label_0x597eb0:
    a3 = *(uint8_t*)(a1);                                       // 0x00597eb0: lbu $a3, 0($a1)
    v1 = a2 + a1;                                               // 0x00597eb4: addu $v1, $a2, $a1
    *(uint8_t*)(v1) = a3;                                       // 0x00597eb8: sb $a3, 0($v1)
    a1 = a1 + -1;                                               // 0x00597ebc: addiu $a1, $a1, -1
label_0x597ec0:
    at = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x00597ec0: sltu $at, $a1, $a0
    if (at == 0) goto label_0x597eb0;                           // 0x00597ec4: beqz $at, 0x597eb0
    /* nop */                                                   // 0x00597ec8: nop 
    goto label_0x597f00;                                        // 0x00597ecc: b 0x597f00
    /* nop */                                                   // 0x00597ed0: nop 
label_0x597ed4:
    if (a2 >= 0) goto label_0x597f00;                           // 0x00597ed4: bgez $a2, 0x597f00
    /* nop */                                                   // 0x00597ed8: nop 
    goto label_0x597ef8;                                        // 0x00597edc: b 0x597ef8
    v1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00597ee0: sltu $v1, $a0, $a1
label_0x597ee4:
    a3 = *(uint8_t*)(a0);                                       // 0x00597ee4: lbu $a3, 0($a0)
    v1 = a2 + a0;                                               // 0x00597ee8: addu $v1, $a2, $a0
    *(uint8_t*)(v1) = a3;                                       // 0x00597eec: sb $a3, 0($v1)
    a0 = a0 + 1;                                                // 0x00597ef0: addiu $a0, $a0, 1
    v1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00597ef4: sltu $v1, $a0, $a1
label_0x597ef8:
    if (v1 != 0) goto label_0x597ee4;                           // 0x00597ef8: bnez $v1, 0x597ee4
    /* nop */                                                   // 0x00597efc: nop 
label_0x597f00:
    return;                                                     // 0x00597f00: jr $ra
}