void func_005977d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x597818;                                        // 0x005977d0: b 0x597818
    v1 = a0 + a3;                                               // 0x005977d4: addu $v1, $a0, $a3
label_0x5977d8:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005977d8: lhu $v0, 2($a0)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x005977dc: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x597828;                           // 0x005977e0: bnez $v0, 0x597828
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x005977e4: sltu $at, $a0, $v1
    a0 = a0 + 5;                                                // 0x005977e8: addiu $a0, $a0, 5
label_0x5977ec:
    v0 = a0;                                                    // 0x005977ec: move $v0, $a0
    a0 = v0 + 1;                                                // 0x005977f0: addiu $a0, $v0, 1
    v0 = *(uint8_t*)(v0);                                       // 0x005977f4: lbu $v0, 0($v0)
    /* nop */                                                   // 0x005977f8: nop 
    /* nop */                                                   // 0x005977fc: nop 
    if (v0 != 0) goto label_0x5977ec;                           // 0x00597800: bnez $v0, 0x5977ec
    /* nop */                                                   // 0x00597804: nop 
    v0 = a0 & 1;                                                // 0x00597808: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x597818;                           // 0x0059780c: beqz $v0, 0x597818
    /* nop */                                                   // 0x00597810: nop 
    a0 = a0 + 1;                                                // 0x00597814: addiu $a0, $a0, 1
label_0x597818:
    v0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00597818: sltu $v0, $a0, $v1
    if (v0 != 0) goto label_0x5977d8;                           // 0x0059781c: bnez $v0, 0x5977d8
    /* nop */                                                   // 0x00597820: nop 
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00597824: sltu $at, $a0, $v1
label_0x597828:
    if (at == 0) goto label_0x597858;                           // 0x00597828: beqz $at, 0x597858
    v0 = a0;                                                    // 0x0059782c: move $v0, $a0
    goto label_0x597848;                                        // 0x00597830: b 0x597848
    a1 = v1 + -1;                                               // 0x00597834: addiu $a1, $v1, -1
label_0x597838:
    v1 = *(uint8_t*)(a1);                                       // 0x00597838: lbu $v1, 0($a1)
    v0 = a2 + a1;                                               // 0x0059783c: addu $v0, $a2, $a1
    *(uint8_t*)(v0) = v1;                                       // 0x00597840: sb $v1, 0($v0)
    a1 = a1 + -1;                                               // 0x00597844: addiu $a1, $a1, -1
label_0x597848:
    at = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x00597848: sltu $at, $a1, $a0
    if (at == 0) goto label_0x597838;                           // 0x0059784c: beqz $at, 0x597838
    /* nop */                                                   // 0x00597850: nop 
    v0 = a0;                                                    // 0x00597854: move $v0, $a0
label_0x597858:
    return;                                                     // 0x00597858: jr $ra
}