void func_005b5d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b5d90: addiu $sp, $sp, -0x30
    a3 = 0x5f << 16;                                            // 0x005b5d94: lui $a3, 0x5f
    a3 = 0x005e89a0;  // a3 + -0x7660                           // 0x005b5d98: addiu $a3, $a3, -0x7660
    a2 = sp + 0;                                                // 0x005b5d9c: addiu $a2, $sp, 0
    a1 = 2;                                                     // 0x005b5da0: addiu $a1, $zero, 2
label_0x5b5da4:
    v1 = *(vec128_t*)(a3);                                      // 0x005b5da4: lq $v1, 0($a3)
    a1 = a1 + -1;                                               // 0x005b5da8: addiu $a1, $a1, -1
    *(vec128_t*)(a2) = v1;                                      // 0x005b5dac: sq $v1, 0($a2)
    a3 = a3 + 0x10;                                             // 0x005b5db0: addiu $a3, $a3, 0x10
    a2 = a2 + 0x10;                                             // 0x005b5db4: addiu $a2, $a2, 0x10
    if (a1 > 0) goto label_0x5b5da4;                            // 0x005b5db8: bgtz $a1, 0x5b5da4
    /* nop */                                                   // 0x005b5dbc: nop 
    v1 = *(int64_t*)(a3);                                       // 0x005b5dc0: ld $v1, 0($a3)
    a1 = 1;                                                     // 0x005b5dc4: addiu $a1, $zero, 1
    *(uint64_t*)(a2) = v1;                                      // 0x005b5dc8: sd $v1, 0($a2)
    a3 = 0x63 << 16;                                            // 0x005b5dcc: lui $a3, 0x63
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005b5dd0: lb $v1, 4($a0)
    if (v1 == a1) goto label_0x5b5e04;                          // 0x005b5dd4: beq $v1, $a1, 0x5b5e04
    a3 = 0x0062e6e8;  // a3 + -0x1918                           // 0x005b5dd8: addiu $a3, $a3, -0x1918
    if (v1 == 0) goto label_0x5b5dec;                           // 0x005b5ddc: beqz $v1, 0x5b5dec
    /* nop */                                                   // 0x005b5de0: nop 
    goto label_0x5b5e2c;                                        // 0x005b5de4: b 0x5b5e2c
    sp = sp + 0x30;                                             // 0x005b5de8: addiu $sp, $sp, 0x30
label_0x5b5dec:
    v1 = v1 + 1;                                                // 0x005b5dec: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b5df0: sb $v1, 4($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005b5df4: sb $a1, 1($a0)
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x005b5df8: lhu $v1, 0x24($a0)
    v1 = v1 | 0x80;                                             // 0x005b5dfc: ori $v1, $v1, 0x80
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x005b5e00: sh $v1, 0x24($a0)
label_0x5b5e04:
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b5e04: lb $v1, 7($a3)
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x005b5e08: sltiu $at, $v1, 0xb
    if (at != 0) goto label_0x5b5e18;                           // 0x005b5e0c: bnez $at, 0x5b5e18
    /* nop */                                                   // 0x005b5e10: nop 
    v1 = 0xa;                                                   // 0x005b5e14: addiu $v1, $zero, 0xa
label_0x5b5e18:
    v1 = v1 << 2;                                               // 0x005b5e18: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005b5e1c: addu $v1, $v1, $sp
    v1 = *(int32_t*)(v1);                                       // 0x005b5e20: lw $v1, 0($v1)
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005b5e24: sw $v1, 0x2c($a0)
    sp = sp + 0x30;                                             // 0x005b5e28: addiu $sp, $sp, 0x30
label_0x5b5e2c:
    return;                                                     // 0x005b5e2c: jr $ra
}