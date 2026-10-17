void func_00546ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00546ca0: addiu $sp, $sp, -0x30
    a3 = 0x5d << 16;                                            // 0x00546ca4: lui $a3, 0x5d
    a3 = 0x005d4100;  // a3 + 0x4100                            // 0x00546ca8: addiu $a3, $a3, 0x4100
    a2 = sp + 0;                                                // 0x00546cac: addiu $a2, $sp, 0
    a1 = 2;                                                     // 0x00546cb0: addiu $a1, $zero, 2
label_0x546cb4:
    v1 = *(vec128_t*)(a3);                                      // 0x00546cb4: lq $v1, 0($a3)
    a1 = a1 + -1;                                               // 0x00546cb8: addiu $a1, $a1, -1
    *(vec128_t*)(a2) = v1;                                      // 0x00546cbc: sq $v1, 0($a2)
    a3 = a3 + 0x10;                                             // 0x00546cc0: addiu $a3, $a3, 0x10
    a2 = a2 + 0x10;                                             // 0x00546cc4: addiu $a2, $a2, 0x10
    if (a1 > 0) goto label_0x546cb4;                            // 0x00546cc8: bgtz $a1, 0x546cb4
    /* nop */                                                   // 0x00546ccc: nop 
    a1 = *(int64_t*)(a3);                                       // 0x00546cd0: ld $a1, 0($a3)
    v1 = 1;                                                     // 0x00546cd4: addiu $v1, $zero, 1
    *(uint64_t*)(a2) = a1;                                      // 0x00546cd8: sd $a1, 0($a2)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00546cdc: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x546d38;                          // 0x00546ce0: beq $a1, $v1, 0x546d38
    /* nop */                                                   // 0x00546ce4: nop 
    if (a1 == 0) goto label_0x546cf8;                           // 0x00546ce8: beqz $a1, 0x546cf8
    /* nop */                                                   // 0x00546cec: nop 
    goto label_0x546dc8;                                        // 0x00546cf0: b 0x546dc8
    sp = sp + 0x30;                                             // 0x00546cf4: addiu $sp, $sp, 0x30
label_0x546cf8:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00546cf8: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x546d2c;                           // 0x00546cfc: bnez $v1, 0x546d2c
    /* nop */                                                   // 0x00546d00: nop 
    a3 = *(uint16_t*)((a0) + 0x24);                             // 0x00546d04: lhu $a3, 0x24($a0)
    a1 = 0x1ec8 << 16;                                          // 0x00546d08: lui $a1, 0x1ec8
    a2 = 2;                                                     // 0x00546d0c: addiu $a2, $zero, 2
    a1 = 0x1ec86400;  // a1 | 0x6400                            // 0x00546d10: ori $a1, $a1, 0x6400
    v1 = 0x137;                                                 // 0x00546d14: addiu $v1, $zero, 0x137
    a3 = a3 | 0x400;                                            // 0x00546d18: ori $a3, $a3, 0x400
    *(uint16_t*)((a0) + 0x24) = a3;                             // 0x00546d1c: sh $a3, 0x24($a0)
    *(uint16_t*)((a0) + 0x3a) = a2;                             // 0x00546d20: sh $a2, 0x3a($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x00546d24: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x00546d28: sh $v1, 0x22($a0)
label_0x546d2c:
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00546d2c: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00546d30: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00546d34: sb $v1, 4($a0)
label_0x546d38:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00546d38: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x546d74;                           // 0x00546d3c: bnez $v1, 0x546d74
    at = 0x63 << 16;                                            // 0x00546d40: lui $at, 0x63
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x00546d44: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x00546d48: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x00546d4c: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x00546d50: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x00546d54: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x00546d58: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x00546d5c: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x00546d60: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x00546d64: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x00546d68: andi $v1, $v1, 0x3f
    goto label_0x546d94;                                        // 0x00546d6c: b 0x546d94
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x00546d70: sh $v1, 0x40($a0)
label_0x546d74:
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546d74: lb $v1, -0x1911($at)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00546d78: slti $at, $v1, 5
    if (at == 0) goto label_0x546d90;                           // 0x00546d7c: beqz $at, 0x546d90
    v1 = 0x134;                                                 // 0x00546d80: addiu $v1, $zero, 0x134
    v1 = 0x133;                                                 // 0x00546d84: addiu $v1, $zero, 0x133
    goto label_0x546d94;                                        // 0x00546d88: b 0x546d94
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x00546d8c: sh $v1, 0x22($a0)
label_0x546d90:
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x00546d90: sh $v1, 0x22($a0)
label_0x546d94:
    at = 0x63 << 16;                                            // 0x00546d94: lui $at, 0x63
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546d98: lb $v1, -0x1911($at)
    v1 = v1 << 2;                                               // 0x00546d9c: sll $v1, $v1, 2
    at = 0x63 << 16;                                            // 0x00546da0: lui $at, 0x63
    v1 = v1 + sp;                                               // 0x00546da4: addu $v1, $v1, $sp
    v1 = *(uint16_t*)(v1);                                      // 0x00546da8: lhu $v1, 0($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x00546dac: sh $v1, 0x26($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546db0: lb $v1, -0x1911($at)
    v1 = v1 << 2;                                               // 0x00546db4: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00546db8: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00546dbc: lhu $v1, 2($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00546dc0: sh $v1, 0x28($a0)
    sp = sp + 0x30;                                             // 0x00546dc4: addiu $sp, $sp, 0x30
label_0x546dc8:
    return;                                                     // 0x00546dc8: jr $ra
}