void func_00596fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x597000;                                        // 0x00596fb0: b 0x597000
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00596fb4: sltu $v0, $a0, $a1
label_0x596fb8:
    v1 = *(uint8_t*)(a0);                                       // 0x00596fb8: lbu $v1, 0($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x00596fbc: lbu $v0, 0($a1)
    if (v1 != v0) goto label_0x596ff8;                          // 0x00596fc0: bne $v1, $v0, 0x596ff8
    /* nop */                                                   // 0x00596fc4: nop 
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00596fc8: lbu $v1, 1($a0)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00596fcc: lbu $v0, 1($a1)
    if (v1 != v0) goto label_0x596ff8;                          // 0x00596fd0: bne $v1, $v0, 0x596ff8
    /* nop */                                                   // 0x00596fd4: nop 
    v1 = *(uint16_t*)((a1) + 4);                                // 0x00596fd8: lhu $v1, 4($a1)
    v0 = *(uint16_t*)((a0) + 4);                                // 0x00596fdc: lhu $v0, 4($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00596fe0: slt $at, $v0, $v1
    if (at == 0) goto label_0x596ff0;                           // 0x00596fe4: beqz $at, 0x596ff0
    v0 = 1;                                                     // 0x00596fe8: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 4) = v1;                                // 0x00596fec: sh $v1, 4($a0)
label_0x596ff0:
    goto label_0x597008;                                        // 0x00596ff0: b 0x597008
    /* nop */                                                   // 0x00596ff4: nop 
label_0x596ff8:
    a0 = a0 + 6;                                                // 0x00596ff8: addiu $a0, $a0, 6
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00596ffc: sltu $v0, $a0, $a1
label_0x597000:
    if (v0 != 0) goto label_0x596fb8;                           // 0x00597000: bnez $v0, 0x596fb8
    v0 = 0;                                                     // 0x00597004: move $v0, $zero
label_0x597008:
    return;                                                     // 0x00597008: jr $ra
}