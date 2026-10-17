void func_00597530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)(a0) = a3;                                      // 0x00597530: sh $a3, 0($a0)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00597534: lbu $v0, 1($a1)
    *(uint16_t*)((a0) + 2) = v0;                                // 0x00597538: sh $v0, 2($a0)
    a1 = a1 + 2;                                                // 0x0059753c: addiu $a1, $a1, 2
    *(uint8_t*)((a0) + 4) = 0;                                  // 0x00597540: sb $zero, 4($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x00597544: lbu $v0, 0($a1)
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00597548: slti $at, $v0, 0xc
    if (at == 0) goto label_0x597558;                           // 0x0059754c: beqz $at, 0x597558
    /* nop */                                                   // 0x00597550: nop 
    a1 = a1 + 1;                                                // 0x00597554: addiu $a1, $a1, 1
label_0x597558:
    return func_0059a2e0();  // Tail call                       // 0x00597558: j 0x59a2e0
    a0 = a0 + 5;                                                // 0x0059755c: addiu $a0, $a0, 5
}