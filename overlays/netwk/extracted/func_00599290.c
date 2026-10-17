void func_00599290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x68 << 16;                                            // 0x00599290: lui $a2, 0x68
    v0 = 0;                                                     // 0x00599294: move $v0, $zero
    t0 = 0;                                                     // 0x00599298: move $t0, $zero
    goto label_0x5992e8;                                        // 0x0059929c: b 0x5992e8
    a2 = 0x0067ac60;  // a2 + -0x53a0                           // 0x005992a0: addiu $a2, $a2, -0x53a0
label_0x5992a4:
    v1 = a0 + v1;                                               // 0x005992a4: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005992a8: lw $v1, 0($v1)
    if (v1 < 0) goto label_0x5992e4;                            // 0x005992ac: bltz $v1, 0x5992e4
    at = (v1 < 0x80) ? 1 : 0;                                   // 0x005992b0: slti $at, $v1, 0x80
    if (at == 0) goto label_0x5992e4;                           // 0x005992b4: beqz $at, 0x5992e4
    /* nop */                                                   // 0x005992b8: nop 
    v1 = v1 << 3;                                               // 0x005992bc: sll $v1, $v1, 3
    a3 = a2 + v1;                                               // 0x005992c0: addu $a3, $a2, $v1
    v1 = *(uint8_t*)(a3);                                       // 0x005992c4: lbu $v1, 0($a3)
    if (v1 <= 0) goto label_0x5992e4;                           // 0x005992c8: blez $v1, 0x5992e4
    /* nop */                                                   // 0x005992cc: nop 
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x005992d0: lbu $v1, 1($a3)
    at = (v0 < v1) ? 1 : 0;                                     // 0x005992d4: slt $at, $v0, $v1
    if (at == 0) goto label_0x5992e4;                           // 0x005992d8: beqz $at, 0x5992e4
    /* nop */                                                   // 0x005992dc: nop 
    v0 = v1;                                                    // 0x005992e0: move $v0, $v1
label_0x5992e4:
    t0 = t0 + 1;                                                // 0x005992e4: addiu $t0, $t0, 1
label_0x5992e8:
    v1 = (t0 < a1) ? 1 : 0;                                     // 0x005992e8: slt $v1, $t0, $a1
    if (v1 != 0) goto label_0x5992a4;                           // 0x005992ec: bnez $v1, 0x5992a4
    v1 = t0 << 3;                                               // 0x005992f0: sll $v1, $t0, 3
    return;                                                     // 0x005992f4: jr $ra
}