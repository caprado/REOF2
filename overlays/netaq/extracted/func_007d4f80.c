void func_007d4f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x7d << 16;                                            // 0x007d4f80: lui $a1, 0x7d
    v0 = 0;                                                     // 0x007d4f84: move $v0, $zero
    t0 = 0;                                                     // 0x007d4f88: move $t0, $zero
    a3 = 2;                                                     // 0x007d4f8c: addiu $a3, $zero, 2
    a2 = 1;                                                     // 0x007d4f90: addiu $a2, $zero, 1
    goto label_0x7d4fd8;                                        // 0x007d4f94: b 0x7d4fd8
    a1 = 0x007d6fc0;  // a1 + 0x6fc0                            // 0x007d4f98: addiu $a1, $a1, 0x6fc0
label_0x7d4f9c:
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x007d4f9c: lbu $v1, 6($a0)
    if (v1 == a3) goto label_0x7d4fc0;                          // 0x007d4fa0: beq $v1, $a3, 0x7d4fc0
    /* nop */                                                   // 0x007d4fa4: nop 
    if (v1 == a2) goto label_0x7d4fb8;                          // 0x007d4fa8: beq $v1, $a2, 0x7d4fb8
    /* nop */                                                   // 0x007d4fac: nop 
    goto label_0x7d4fd0;                                        // 0x007d4fb0: b 0x7d4fd0
    t0 = 0x80;                                                  // 0x007d4fb4: addiu $t0, $zero, 0x80
label_0x7d4fb8:
    goto label_0x7d4fd0;                                        // 0x007d4fb8: b 0x7d4fd0
    v0 = v0 + 1;                                                // 0x007d4fbc: addiu $v0, $v0, 1
label_0x7d4fc0:
    v1 = *(uint16_t*)((a0) + 4);                                // 0x007d4fc0: lhu $v1, 4($a0)
    v1 = a1 + v1;                                               // 0x007d4fc4: addu $v1, $a1, $v1
    v1 = *(int8_t*)(v1);                                        // 0x007d4fc8: lb $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x007d4fcc: addu $v0, $v0, $v1
label_0x7d4fd0:
    t0 = t0 + 1;                                                // 0x007d4fd0: addiu $t0, $t0, 1
    a0 = a0 + 0x10;                                             // 0x007d4fd4: addiu $a0, $a0, 0x10
label_0x7d4fd8:
    v1 = (t0 < 0x80) ? 1 : 0;                                   // 0x007d4fd8: slti $v1, $t0, 0x80
    if (v1 != 0) goto label_0x7d4f9c;                           // 0x007d4fdc: bnez $v1, 0x7d4f9c
    /* nop */                                                   // 0x007d4fe0: nop 
    return;                                                     // 0x007d4fe4: jr $ra
}