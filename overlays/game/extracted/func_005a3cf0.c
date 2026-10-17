void func_005a3cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0x549);                             // 0x005a3cf0: lbu $a1, 0x549($a0)
    v1 = 1;                                                     // 0x005a3cf4: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5a3d04;                          // 0x005a3cf8: bne $a1, $v1, 0x5a3d04
    t2 = 0x24;                                                  // 0x005a3cfc: addiu $t2, $zero, 0x24
    t2 = 0x49;                                                  // 0x005a3d00: addiu $t2, $zero, 0x49
label_0x5a3d04:
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005a3d04: lw $v1, 0x34($a0)
    a2 = 0x72 << 16;                                            // 0x005a3d08: lui $a2, 0x72
    t3 = 0;                                                     // 0x005a3d0c: move $t3, $zero
    a2 = 0x007192e0;  // a2 + -0x6d20                           // 0x005a3d10: addiu $a2, $a2, -0x6d20
    goto label_0x5a3d54;                                        // 0x005a3d14: b 0x5a3d54
    t1 = v1 + 0x820;                                            // 0x005a3d18: addiu $t1, $v1, 0x820
label_0x5a3d1c:
    v1 = t1 + v1;                                               // 0x005a3d1c: addu $v1, $t1, $v1
    t0 = *(int32_t*)(v1);                                       // 0x005a3d20: lw $t0, 0($v1)
    if (t0 == 0) goto label_0x5a3d50;                           // 0x005a3d24: beqz $t0, 0x5a3d50
    /* nop */                                                   // 0x005a3d28: nop 
    a3 = *(uint8_t*)((a0) + 0x549);                             // 0x005a3d2c: lbu $a3, 0x549($a0)
    v1 = t3 << 1;                                               // 0x005a3d30: sll $v1, $t3, 1
    a1 = a3 << 2;                                               // 0x005a3d34: sll $a1, $a3, 2
    a1 = a1 + a3;                                               // 0x005a3d38: addu $a1, $a1, $a3
    a1 = a1 << 5;                                               // 0x005a3d3c: sll $a1, $a1, 5
    a1 = a2 + a1;                                               // 0x005a3d40: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x005a3d44: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x005a3d48: lhu $v1, 0($v1)
    *(uint16_t*)((t0) + 0xc6) = v1;                             // 0x005a3d4c: sh $v1, 0xc6($t0)
label_0x5a3d50:
    t3 = t3 + 1;                                                // 0x005a3d50: addiu $t3, $t3, 1
label_0x5a3d54:
    v1 = ((unsigned)t3 < (unsigned)t2) ? 1 : 0;                 // 0x005a3d54: sltu $v1, $t3, $t2
    if (v1 != 0) goto label_0x5a3d1c;                           // 0x005a3d58: bnez $v1, 0x5a3d1c
    v1 = t3 << 2;                                               // 0x005a3d5c: sll $v1, $t3, 2
    return;                                                     // 0x005a3d60: jr $ra
}