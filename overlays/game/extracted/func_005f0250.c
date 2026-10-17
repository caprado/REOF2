void func_005f0250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005f0250: lbu $v1, 8($a0)
    v0 = 3;                                                     // 0x005f0254: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5f0268;                          // 0x005f0258: beq $v1, $v0, 0x5f0268
    v0 = 0;                                                     // 0x005f025c: move $v0, $zero
    goto label_0x5f02c0;                                        // 0x005f0260: b 0x5f02c0
    /* nop */                                                   // 0x005f0264: nop 
label_0x5f0268:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005f0268: lbu $v1, 9($a0)
    v0 = 1;                                                     // 0x005f026c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5f0290;                          // 0x005f0270: beq $v1, $v0, 0x5f0290
    /* nop */                                                   // 0x005f0274: nop 
    if (v1 == 0) goto label_0x5f0288;                           // 0x005f0278: beqz $v1, 0x5f0288
    v0 = 0;                                                     // 0x005f027c: move $v0, $zero
    goto label_0x5f0298;                                        // 0x005f0280: b 0x5f0298
    v0 = 0;                                                     // 0x005f0284: move $v0, $zero
label_0x5f0288:
    goto label_0x5f02a4;                                        // 0x005f0288: b 0x5f02a4
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x005f028c: lbu $v1, 0x140($a0)
label_0x5f0290:
    goto label_0x5f02a0;                                        // 0x005f0290: b 0x5f02a0
    v0 = v0 & 0xff;                                             // 0x005f0294: andi $v0, $v0, 0xff
label_0x5f0298:
    goto label_0x5f02c0;                                        // 0x005f0298: b 0x5f02c0
    /* nop */                                                   // 0x005f029c: nop 
label_0x5f02a0:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x005f02a0: lbu $v1, 0x140($a0)
label_0x5f02a4:
    v0 = v0 & 0xff;                                             // 0x005f02a4: andi $v0, $v0, 0xff
    at = (v0 < v1) ? 1 : 0;                                     // 0x005f02a8: slt $at, $v0, $v1
    if (at == 0) goto label_0x5f02bc;                           // 0x005f02ac: beqz $at, 0x5f02bc
    /* nop */                                                   // 0x005f02b0: nop 
    goto label_0x5f02c0;                                        // 0x005f02b4: b 0x5f02c0
    v0 = 1;                                                     // 0x005f02b8: addiu $v0, $zero, 1
label_0x5f02bc:
    v0 = 0;                                                     // 0x005f02bc: move $v0, $zero
label_0x5f02c0:
    return;                                                     // 0x005f02c0: jr $ra
}