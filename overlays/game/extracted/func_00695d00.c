void func_00695d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00695d00: addiu $sp, $sp, -0x80
    v1 = a2 & 0xff;                                             // 0x00695d04: andi $v1, $a2, 0xff
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00695d08: sd $ra, 0x70($sp)
    t1 = v1 << 3;                                               // 0x00695d0c: sll $t1, $v1, 3
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00695d10: sq $s6, 0x60($sp)
    v1 = a0 & 0xff;                                             // 0x00695d14: andi $v1, $a0, 0xff
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00695d18: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x00695d1c: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00695d20: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00695d24: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00695d28: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x00695d2c: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00695d30: sq $s2, 0x20($sp)
    s2 = t0;                                                    // 0x00695d34: move $s2, $t0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00695d38: sq $s1, 0x10($sp)
    t0 = 0x36 << 16;                                            // 0x00695d3c: lui $t0, 0x36
    *(vec128_t*)(sp) = s0;                                      // 0x00695d40: sq $s0, 0($sp)
    t0 = 0x003586d0;  // t0 + -0x7930                           // 0x00695d44: addiu $t0, $t0, -0x7930
    s0 = v1 << 4;                                               // 0x00695d48: sll $s0, $v1, 4
    t0 = t0 + t1;                                               // 0x00695d4c: addu $t0, $t0, $t1
    v1 = 0xff;                                                  // 0x00695d50: addiu $v1, $zero, 0xff
    s1 = *(int32_t*)(t0);                                       // 0x00695d54: lw $s1, 0($t0)
    t0 = s0 + s1;                                               // 0x00695d58: addu $t0, $s0, $s1
    t0 = *(uint8_t*)((t0) + 1);                                 // 0x00695d5c: lbu $t0, 1($t0)
    if (t0 == v1) goto label_0x695d70;                          // 0x00695d60: beq $t0, $v1, 0x695d70
    s3 = a3;                                                    // 0x00695d64: move $s3, $a3
    func_001d8d90();  // 1d8d90                                 // 0x00695d68: jal 0x1d8d90
    /* nop */                                                   // 0x00695d6c: nop 
label_0x695d70:
    a0 = s1 + s0;                                               // 0x00695d70: addu $a0, $s1, $s0
    v1 = 0xff;                                                  // 0x00695d74: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)(a0);                                       // 0x00695d78: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x695da0;                          // 0x00695d7c: beq $a0, $v1, 0x695da0
    a0 = s0 + s1;                                               // 0x00695d80: addu $a0, $s0, $s1
    a0 = s6;                                                    // 0x00695d84: move $a0, $s6
    t0 = s2;                                                    // 0x00695d88: move $t0, $s2
    a1 = s5;                                                    // 0x00695d8c: move $a1, $s5
    a2 = s4;                                                    // 0x00695d90: move $a2, $s4
    func_001d76b0();  // 1d76b0                                 // 0x00695d94: jal 0x1d76b0
    a3 = s3;                                                    // 0x00695d98: move $a3, $s3
    a0 = s0 + s1;                                               // 0x00695d9c: addu $a0, $s0, $s1
label_0x695da0:
    v1 = 0xff;                                                  // 0x00695da0: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x00695da4: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x695dbc;                          // 0x00695da8: beq $a0, $v1, 0x695dbc
    a0 = s5;                                                    // 0x00695dac: move $a0, $s5
    a1 = s4;                                                    // 0x00695db0: move $a1, $s4
    func_001da690();  // 1da690                                 // 0x00695db4: jal 0x1da690
    a2 = s3;                                                    // 0x00695db8: move $a2, $s3
label_0x695dbc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00695dbc: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00695dc0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00695dc4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00695dc8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00695dcc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00695dd0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00695dd4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00695dd8: lq $s0, 0($sp)
    return;                                                     // 0x00695ddc: jr $ra
    sp = sp + 0x80;                                             // 0x00695de0: addiu $sp, $sp, 0x80
}